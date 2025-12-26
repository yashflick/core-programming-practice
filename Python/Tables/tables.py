def tables(t):
        for i in range(2,t+1):
            with open(f"TableOF{i}.txt", "a") as file:
                file.write(f"Table of {i}:\n\n")
                for j in range(1,11):
                    file.write(f"{i} X {j} = {i*j}\n")
            
n = int(input("Enter n: "))
tables(t= n)