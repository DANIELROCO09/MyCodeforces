"""Check if the source code contains at least one of the characters 'H', 'Q', or '9', as these are the only commands that generate text output. The '+' command only modifies an internal value without displaying anything, so it is ignored in the result."""
def solve(word):
    n=word
    band=False
    if 'H' in n or 'Q' in n or '9' in n:
        band=True
    else:
        band=False
    return band

word=input().strip()

if(solve(word)==True):
    print("YES")
else:
    print("NO")

