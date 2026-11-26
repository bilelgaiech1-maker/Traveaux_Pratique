ch=input("donner la chaine")
test = True
if len(ch) % 2 == 0:
    j=len(ch)//2
    i=j-1
    while test==True and j!=len(ch):
        if ch[i] != ch[j]:
            test=False
        else:
            i=i-1
            j=j+1
else:
    j=(len(ch)//2)+1
    i=(len(ch)//2)-1
    while test==True and j!=len(ch):
        if ch[i] != ch[j]:
            test=False
        else:
            i=i-1
            j=j+1
if test==True:
        print("la chaine est polindrome")
else:
        print("la chaine n'est pas polindrome")