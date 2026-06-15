BIG CHALLENGE
STRUKTUR DATA DAN ALGORITMA

Nama dan NPM: Irvan Almidar
              250810701100085
              Muhammad Rafie Al Ghifari
              250810701100013
Kelas : B

## Deskripsi Program

Program ini dibuat untuk memenuhi tugas Big Challenge pada mata kuliah Struktur Data dan Algoritma. Program bertujuan untuk mengolah dataset Bag of Words yang berasal dari UCI Machine Learning Repository dengan cara menghitung total frekuensi kemunculan setiap kata yang terdapat pada kumpulan dokumen.

Data yang digunakan terdiri dari dua jenis file, yaitu file vocabulary yang berisi daftar kata dan file docword yang berisi informasi frekuensi kemunculan setiap kata pada berbagai dokumen. Program akan membaca kedua file tersebut, kemudian menjumlahkan seluruh frekuensi kemunculan kata berdasarkan wordID yang sama sehingga diperoleh total frekuensi setiap kata pada keseluruhan koleksi dokumen.

Setelah proses perhitungan frekuensi selesai dilakukan, data akan diurutkan berdasarkan frekuensi kemunculan kata dari yang terbesar hingga yang terkecil. Untuk proses pengurutan, program mengimplementasikan tiga metode pengurutan yang berbeda, yaitu Insertion Sort sebagai metode pengurutan sederhana, Quick Sort, dan Heap Sort. Setiap metode akan diukur waktu eksekusinya sehingga dapat digunakan untuk membandingkan kinerja masing-masing algoritma dalam mengolah data berukuran besar.

Program juga menyediakan fitur untuk menampilkan sejumlah kata dengan frekuensi terbesar sesuai nilai k yang dimasukkan oleh pengguna. Selain ditampilkan ke layar, hasil pengurutan juga disimpan ke dalam file teks sehingga dapat digunakan sebagai dokumentasi maupun bahan analisis lebih lanjut.

Dengan adanya program ini, pengguna dapat mengetahui kata-kata yang paling sering muncul dalam suatu koleksi dokumen sekaligus memahami perbedaan performa beberapa algoritma pengurutan yang telah dipelajari pada mata kuliah Struktur Data dan Algoritma.

## Fitur Program

1. Menghitung total frekuensi setiap kata.
2. Mengurutkan data menggunakan Insertion Sort.
3. Mengurutkan data menggunakan Quick Sort.
4. Mengurutkan data menggunakan Heap Sort.
5. Menampilkan Top-K kata dengan frekuensi terbesar.
6. Menyimpan hasil pengurutan ke file teks.
7. Mengukur waktu yang dibutuhkan setiap metode pengurutan.

## File Program

1. main.c
2. sorting.c
3. sorting.h
4. filehandler.c
5. filehandler.h

## Cara Kompilasi

gcc main.c sorting.c filehandler.c -o bigchallenge

## Cara Menjalankan

Windows:
bigchallenge.exe

Linux:
./bigchallenge

## File Output

1. hasil_insertion.txt
2. hasil_quicksort.txt
3. hasil_heapsort.txt

## Dataset yang Digunakan

Program dapat digunakan untuk dataset Bag of Words dari UCI Machine Learning Repository:

* Enron
* KOS
* NIPS
* NYTimes
* PubMed

## Catatan

File output akan dibuat secara otomatis setelah proses pengurutan selesai dijalankan.
