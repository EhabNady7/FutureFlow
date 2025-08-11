#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main()
{
    int height ;
do {
    height = get_int("Height : ");
}
    while (height>8 ||height<1 );
    {
for(int row=1; row<=height ;row++){
for(int space=0 ;space < height-row ; space++ )
{
    printf(" ");
}
for(int hash=0 ; hash < row ; hash++ )
{
    printf("#");
}
printf("\n");
}
    }
return 0;
}
