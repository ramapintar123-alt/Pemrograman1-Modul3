a = int(input(""))
if a == 0:
    print("Nol")
elif a < 10:
    print("Satuan")
elif a < 20:
    print("Belasan")
elif a < 99:
    print("Puluhan")
elif a >= 100:
    print("Anda Menginput Melebihi Limit Bilangan")