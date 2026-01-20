"""order the numbers of a given sum in non-decreasing order."""
s=input()
s_mod=s.split('+')
s_mod.sort()
final='+'.join(s_mod)
print(final)

 
