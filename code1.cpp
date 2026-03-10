START
ulang = 'y'

WHILE ulang == 'y'
    INPUT angka

    IF angka < 0 THEN
        TAMPILKAN "Angka negatif dilewati"
        CONTINUE
    ENDIF

    IF angka % 2 == 0 THEN
        TAMPILKAN "Angka Genap"
    ELSE
        TAMPILKAN "Angka Ganjil"
    ENDIF

    INPUT ulang
ENDWHILE

END