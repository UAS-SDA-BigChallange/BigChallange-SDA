#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#include "sorting.h"
#include "filehandler.h"

#define MAX_FILENAME 256

int main()
{
    char vocabFile[MAX_FILENAME];
    char docwordFile[MAX_FILENAME];

    WordFreq *words = NULL;
    WordFreq *temp = NULL;

    int totalWords;
    int choice;
    int k;

    clock_t start, end;
    double timeTaken;

    printf("=====================================\n");
    printf("      BIG CHALLENGE SDA 2025\n");
    printf("=====================================\n");

    printf("\nMasukkan file vocabulary : ");
    scanf("%255s", vocabFile);

    printf("Masukkan file docword    : ");
    scanf("%255s", docwordFile);

    printf("\nMembaca vocabulary...\n");

    totalWords = loadVocabulary(
        vocabFile,
        &words
    );

    if(totalWords <= 0)
    {
        printf("Vocabulary gagal dibaca.\n");
        return 1;
    }

    printf("Jumlah kata: %d\n", totalWords);

    printf("\nMenghitung frekuensi kata...\n");

    loadDocword(
        docwordFile,
        words,
        totalWords
    );

    printf("Data berhasil dimuat.\n");

    do
    {
        printf("\n=====================================\n");
        printf("MENU\n");
        printf("=====================================\n");
        printf("1. Insertion Sort\n");
        printf("2. Quick Sort\n");
        printf("3. Heap Sort\n");
        printf("4. Tampilkan Top-K\n");
        printf("5. Keluar\n");
        printf("Pilihan : ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:

                temp = copyWordFreq(
                    words,
                    totalWords
                );

                start = clock();

                insertionSort(
                    temp,
                    totalWords
                );

                end = clock();

                timeTaken =
                    ((double)(end - start))
                    / CLOCKS_PER_SEC
                    * 1000.0;

                saveResult(
                    "hasil_insertion.txt",
                    temp,
                    totalWords,
                    timeTaken
                );

                printf(
                    "\nHasil disimpan ke hasil_insertion.txt\n"
                );

                printf(
                    "Waktu sorting: %.3f ms\n",
                    timeTaken
                );

                free(temp);

                break;

            case 2:

                temp = copyWordFreq(
                    words,
                    totalWords
                );

                start = clock();

                quickSort(
                    temp,
                    0,
                    totalWords - 1
                );

                end = clock();

                timeTaken =
                    ((double)(end - start))
                    / CLOCKS_PER_SEC
                    * 1000.0;

                saveResult(
                    "hasil_quicksort.txt",
                    temp,
                    totalWords,
                    timeTaken
                );

                printf(
                    "\nHasil disimpan ke hasil_quicksort.txt\n"
                );

                printf(
                    "Waktu sorting: %.3f ms\n",
                    timeTaken
                );

                free(temp);

                break;

            case 3:

                temp = copyWordFreq(
                    words,
                    totalWords
                );

                start = clock();

                heapSort(
                    temp,
                    totalWords
                );

                end = clock();

                timeTaken =
                    ((double)(end - start))
                    / CLOCKS_PER_SEC
                    * 1000.0;

                saveResult(
                    "hasil_heapsort.txt",
                    temp,
                    totalWords,
                    timeTaken
                );

                printf(
                    "\nHasil disimpan ke hasil_heapsort.txt\n"
                );

                printf(
                    "Waktu sorting: %.3f ms\n",
                    timeTaken
                );

                free(temp);

                break;

            case 4:

                printf(
                    "\nMasukkan nilai k (10 - 150): "
                );

                scanf("%d", &k);

                if(k < 10 || k > 150)
                {
                    printf(
                        "Nilai k harus antara 10 dan 150.\n"
                    );
                    break;
                }

                temp = copyWordFreq(
                    words,
                    totalWords
                );

                start = clock();

                quickSort(
                    temp,
                    0,
                    totalWords - 1
                );

                end = clock();

                timeTaken =
                    ((double)(end - start))
                    / CLOCKS_PER_SEC
                    * 1000.0;

                displayTopK(
                    temp,
                    totalWords,
                    k,
                    timeTaken
                );

                free(temp);

                break;

            case 5:

                printf(
                    "\nProgram selesai.\n"
                );

                break;

            default:

                printf(
                    "\nPilihan tidak valid.\n"
                );
        }

    } while(choice != 5);

    freeWords(
        words,
        totalWords
    );

    return 0;
}