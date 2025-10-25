Detik = int(input(""))
Jam = Detik // 3600
Sisa = Detik % 3600
Menit = Sisa // 60
Detik = Sisa % 60
Hari = Jam // 24
Jam = Jam % 24
if Hari > 0:
    print(f"{Hari} hari {Jam:02}:{Menit:02}:{Detik:02}")
else:
    print(f"{Jam:02}:{Menit:02}:{Detik:02}")