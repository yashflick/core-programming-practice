dict = {
    "name" : "Yash Sharma" ,
    "subject" : "CSE" ,
    "topics" : "Python , C++" ,
    "CGPA" : 9.99 ,
    "age" : 18 ,
    "hecker" : True ,

    "academics" : {
        "phy" : 99 ,
        "chem" : 100 , 
        "maths" : 95 ,
    }
}

print(dict)
dict["academics"]["maths"] = 100
print(dict["academics"]["maths"])

print(list(dict["academics"].keys()))

print(dict.items())
