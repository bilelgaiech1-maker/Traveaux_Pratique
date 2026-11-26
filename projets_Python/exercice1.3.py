RMA=[]
n=-1
while True:
    x=int(input("donner un entier"))
    if x==0:
        break
    RMA.append(x)
    n=n+1
temp=0
for i in range(0,n):
    for j in range(i+1,n):
        if RMA[i]>RMA[j]:
            temp=RMA[j]
            RMA[j]=RMA[i]
            RMA[i]=temp
for RMA in RMA:
    print(RMA)
