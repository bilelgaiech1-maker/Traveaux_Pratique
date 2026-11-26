n=0
st=" "
pro=" "
while not(n>2):
    n=int(input("donner un entier superieur a 2"))
for i in range(2,n-1,-1):
    pr=True
    j=2
    while pr==True and j!=i:
        if i%j==0:
            pr=False
            j=j+1
        else:
            j=j+1
            if n % i == 0:
                st=str(i)+","+st                    
for k in range(len(st)):
    if (int(st[k])*int(st[k+1]))==n:
        pro=str(st[k])+","+str(st[k+1])+","+pro
print(pro)


