#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>

typedef uint8_t BYTE;

#define BLOCK_SIZE 512

// helper to check jpeg header
bool is_jpeg_header(const BYTE buffer[BLOCK_SIZE])
{
    return buffer[0] == 0xFF &&
           buffer[1] == 0xD8 &&
           buffer[2] == 0xFF &&
           (buffer[3] & 0xF0) == 0xE0;
}

int main(int argc, char *argv[])
{
    // 1) check usage
    if (argc != 2)
    {
        printf("Usage: ./recover card.raw\n");
        return 1;
    }

    // 2) open input
    FILE *in = fopen(argv[1], "rb");
    if (in == NULL)
    {
        printf("Could not open %s.\n", argv[1]);
        return 1;
    }

    BYTE buffer[BLOCK_SIZE];
    FILE *out = NULL;       // current jpeg file pointer
    int img_count = 0;      // 000, 001, ...
    char filename[8];       // "000.jpg" + '\0'

    // 3) read 512-byte blocks until EOF
    while (fread(buffer, 1, BLOCK_SIZE, in) == BLOCK_SIZE)
    {
        // if new jpeg header found
        if (is_jpeg_header(buffer))
        {
            // close previous jpeg if any
            if (out != NULL)
            {
                fclose(out);
                out = NULL;
            }

            // open new jpeg
            snprintf(filename, sizeof filename, "%03d.jpg", img_count++);
            out = fopen(filename, "wb");
            if (out == NULL)
            {
                fclose(in);
                printf("Could not create %s.\n", filename);
                return 1;
            }
        }

        // if we are currently writing a jpeg, write the block
        if (out != NULL)
        {
            fwrite(buffer, 1, BLOCK_SIZE, out);
        }
    }

    // 4) close anything left open
    if (out != NULL)
    {
        fclose(out);
    }
    fclose(in);
    return 0;
}
