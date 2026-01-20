"""Convert only the first letter of the word to uppercase, leaving all other characters exactly as they were in the original input."""

word=input()
nstring=word[0].capitalize()+word[1:]
print(nstring)
