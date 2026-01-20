"""Count how many times a color is the same as its immediate neighbor to the right. The result is the minimum number of stones to remove so that there are no two consecutive identical colors in the row."""
n=int(input())
s=input()
r=set(s)
l=list(s)
count=0
#print(len(r))
if len(r)==1:
    print(n-1)
else:
    for c in range(len(l)-1):
        if l[c]==l[c+1]:
            count+=1
    print(count)

 
