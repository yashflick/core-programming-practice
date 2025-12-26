# def check_for_line():
#     word = "learning"
#     data = True
#     line = 1

#     with open("practice.txt", "r") as f:
#         while data:
#             data = f.readline()
#             if word in data:
#                 print("Found at line", line)
#                 return
#             else:
#                 line += 1
        
#         print(-1)

# check_for_line()

with open("practice.txt", "r") as f:
    data = f.read()
    print(data)

    num = ""
    a = []
    for i in range(len(data)):
        if(data[i] == ","):
            a.append(int(num))
            num = ""
        else:
            num += data[i]
    print(a)
    
    cnt = 0
    for val in a:
        if val % 2 == 0:
            cnt += 1
    print(cnt)

