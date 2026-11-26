negative = []
zero = []
positive = []
one = []
n = 0

while True:
    x = input("Saisir un entier (ou appuyez sur Entrée pour terminer): ")
    if x == '':
        break
    if x.isdigit():
        one.append(int(x))
        n += 1
    else:
        print("Veuillez saisir un entier valide.")

for i in range(n):
    e = one[i]
    if e < 0:
        negative.append(e)
    elif e == 0:
        zero.append(e)
    elif e > 0:
        positive.append(e)

print("Les nombres négatifs sont:")
for neg in negative:
    print(neg)

print("Les nombres nuls sont:")
for z in zero:
    print(z)

print("Les nombres positifs sont:")
for pos in positive:
    print(pos)
