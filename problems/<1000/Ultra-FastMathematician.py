"""A bitwise XOR operation between two strings of zeros and ones of the same length. The result will be a 1 where the digits are different and a 0 where they are the same."""
l1 = input().strip()
l2 = input().strip()
r = []

for n in range(len(l1)):
    if l1[n] != l2[n]:
        r.append(1)
    else:  
        r.append(0)

res=list(map(str,r))
print("".join(res))
