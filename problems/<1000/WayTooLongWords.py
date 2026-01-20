"""Idea: 
Abbreviate words longer than 10 characters by keeping the first and last letters, replacing the intervening content with the number of letters omitted. Short words remain the same.
Time Complexity: O(n)
"""

t=int(input())
     
for _ in range(t):
    word=input()
    tam=len(word)#string size
    #print(tam)
    if(tam<=10):#size verification
        print(word)
    else:
        print(word[0]+str(tam-2)+word[-1])#string modification
