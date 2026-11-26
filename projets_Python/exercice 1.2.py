i=0
s=0
n=float(input("donner une valeur"))
if n==0 and i==0:
    print("la valeur nulle ne peut pas saisi la premiere")
else :
    i==i+1
    s=s+n
    while n!=0 :
        n=float(input("donner une valeur"))
        i=i+1
        s=s+n
    m=s/i
    print("la moyenne est",m)