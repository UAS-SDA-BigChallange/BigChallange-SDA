#ifndef FILEHANDLER_H
#define FILEHANDLER_H

#include "sorting.h"

/*
    Membaca file vocabulary
    Mengembalikan jumlah kata yang berhasil dibaca
*/
int loadVocabulary(const char *filename, WordFreq **words);

/*
    Membaca file docword dan menghitung
    total frekuensi setiap kata
*/
void loadDocword(
    const char *filename,
    WordFreq *words,
    int totalWords
);

/*
    Menyimpan hasil sorting ke file
*/
void saveResult(
    const char *filename,
    WordFreq *words,
    int totalWords,
    double timeTaken
);

/*
    Menampilkan Top-K kata ke layar
*/
void displayTopK(
    WordFreq *words,
    int totalWords,
    int k,
    double timeTaken
);

/*
    Menyalin array WordFreq
    agar sorting tidak mengubah data asli
*/
WordFreq *copyWordFreq(
    WordFreq *source,
    int totalWords
);

/*
    Membebaskan memori
*/
void freeWords(
    WordFreq *words,
    int totalWords
);

#endif