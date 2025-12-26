n = int(input("n: "))

count = 0
fact = 1
for el in range(1 , n+1):
    while count < el:
        count += 1
        fact *= count

    print("Factorial is", fact)

