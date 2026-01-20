"""Determine how many horseshoes Valera needs to have four different colors."""


horseshoe=list(map(int,input().split()))
different=set(horseshoe)

print(len(horseshoe)-len(different))
