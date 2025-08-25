text = input("Text: ")

letters = sum(ch.isalpha() for ch in text)
words = len(text.strip().split())
sentences = sum(ch in ".!?" for ch in text)

if word ==0:
    print("Before Grade 1")
else:
    L = letters * 100.0 / words
    S = sentences * 100.0 / words
    index = 0.0588 * L - 0.296 * S -15.8
    grade = round(index)

    if grade < 1:
        print("Before grade 1")
              elif grade >= 16:
        print("Grade 16+")
    else:
         print(f"Grade (grade)")
