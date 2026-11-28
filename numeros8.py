n1 = int(input("Digite o valor de n1: "))
n2 = int(input("Digite o valor de n2: "))

if (n1 < n2):
 for i in range(n1+1, n2):
    print(i)

elif (n1 > n2):
 for i in range(n2+1, n1):
    print(i)

else:
  print("Não há termos entre eles")