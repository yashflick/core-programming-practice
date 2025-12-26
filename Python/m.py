# n = int(input("Enter number: "))

# for i in range(1, 11):
#     print(i*n)

# l = ["Harry", "Sunil", "Sachin", "Harsh"]

# for el in l:
#     if el[0] == "S":
#         print(f"Hello {el}")

# n = int(input("n: "))

# cnt = 0

# while cnt < 10:
#     cnt += 1
#     print(cnt*n)

n = int(input("n: "))
s = "*"
c = " "

# for i in range(1, n+1):
#     print(c*(n - i),s*(2*i - 1)) 

#     *
#    ***
#   *****             Use end = "", print doesnt add new line by default
#  *******


for i in range(1,n +1):
    print(s*i)

# *
# **
# ***
# ****
# *****
# ******
# *******

    
