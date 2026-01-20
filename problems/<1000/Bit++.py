"""Calculate the final value of a variable $x$ (starting at 0) after executing $n$ statements. If the statement contains "++", add 1, and if it contains "--", subtract 1."""
def solve(n):
    count=0
    for _ in range(n):
        word=input().strip()
        if "++" in word:
            count+=1
        elif "--" in word:
            count-=1
    return count

n=int(input())
print(solve(n))
