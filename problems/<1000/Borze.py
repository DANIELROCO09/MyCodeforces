"""Decode a string of symbols into numbers following these rules: a dot (.) is 0, a dash followed by a dot (-.) is 1, and two dashes (--) are 2"""

n=input()
result=""
i=0

while i < len(n):
    if n[i]=='.':
        result+='0'
        i+=1
    elif i+1<len(n) and n[i]=='-' and n[i+1]=='.':
        result+='1'
        i+=2
    elif i+1<len(n) and n[i]=='-' and n[i+1]=='-':
        result+='2'
        i+=2
print(result)
