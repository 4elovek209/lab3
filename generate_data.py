from random import randint
f = open("data_250000.txt","w",encoding="utf-8")
for i in range(250_000):
    f.write(str(randint(-1_000_000,1_000_000)))
    f.write(" ")
