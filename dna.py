import csv
import sys

def main():
    # Check command line usage
    if len(sys.argv) != 3:
        print("Usage: python dna.py DATABASE.csv SEQUENCE.txt")
        sys.exit(1)

    database_file = sys.argv[1]
    sequence_file = sys.argv[2]

    # Read database
    people = []
    with open(database_file, newline="") as csvfile:
        reader = csv.DictReader(csvfile)
        strs = reader.fieldnames[1:]  # skip the "name" column
        for row in reader:
            for s in strs:
                row[s] = int(row[s])
            people.append(row)

    # Read DNA sequence
    with open(sequence_file, "r") as f:
        sequence = f.read().strip()

    # Find longest matches
    profile = {}
    for s in strs:
        profile[s] = longest_match(sequence, s)

    # Check database for matching profiles
    for person in people:
        if all(person[s] == profile[s] for s in strs):
            print(person["name"])
            return

    print("No match")


def longest_match(sequence, subsequence):
    """Returns length of longest run of subsequence in sequence."""
    longest_run = 0
    subsequence_length = len(subsequence)
    sequence_length = len(sequence)

    for i in range(sequence_length):
        count = 0
        while True:
            start = i + count * subsequence_length
            end = start + subsequence_length
            if sequence[start:end] == subsequence:
                count += 1
            else:
                break
        longest_run = max(longest_run, count)

    return longest_run

main()
