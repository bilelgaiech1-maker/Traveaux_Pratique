a=0
b=0
while not(a>0 and b>0):
    a=int(input("donner  un entier"))
    b=int(input("donner un autre entier"))
pgcd=0
if a<b:
    a,b=b,a
for i in range(1,a):
    if a % i == 0:
        if b % i == 0:
            pgcd=i
print("le pgcd de",a,"et",b,"est",pgcd)
