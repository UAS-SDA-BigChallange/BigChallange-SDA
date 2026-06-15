#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "filehandler.h"

/* =========================
   Membaca Vocabulary
========================= */
int loadVocabulary(const char *filename, WordFreq **words)
{
    FILE *fp;
    char buffer[256];

    int count = 0;
    int i;

    fp = fopen(filename, "r");

    if(fp == NULL)
    {
        printf("Gagal membuka file vocabulary: %s\n", filename);
        return 0;
    }

    /* Hitung jumlah kata */
    while(fgets(buffer, sizeof(buffer), fp))
    {
        count++;
    }

    rewind(fp);

    *words = (WordFreq *)malloc(count * sizeof(WordFreq));

    if(*words == NULL)
    {
        printf("Gagal alokasi memori.\n");
        fclose(fp);
        return 0;
    }

    for(i = 0; i < count; i++)
    {
        fgets(buffer, sizeof(buffer), fp);

        buffer[strcspn(buffer, "\r\n")] = '\0';

        (*words)[i].word =
            (char *)malloc(strlen(buffer) + 1);

        strcpy((*words)[i].word, buffer);

        (*words)[i].frequency = 0;
    }

    fclose(fp);

    return count;
}

/* =========================
   Membaca docword
========================= */
void loadDocword(
    const char *filename,
    WordFreq *words,
    int totalWords)
{
    FILE *fp;

    long D;
    long W;
    long N;

    long docID;
    long wordID;
    long count;

    fp = fopen(filename, "r");

    if(fp == NULL)
    {
        printf("Gagal membuka file docword: %s\n", filename);
        return;
    }

    fscanf(fp, "%ld", &D);
    fscanf(fp, "%ld", &W);
    fscanf(fp, "%ld", &N);

    while(fscanf(fp,
                 "%ld %ld %ld",
                 &docID,
                 &wordID,
                 &count) == 3)
    {
        if(wordID >= 1 &&
           wordID <= totalWords)
        {
            words[wordID - 1].frequency += count;
        }
    }

    fclose(fp);
}

/* =========================
   Simpan Hasil
========================= */
void saveResult(
    const char *filename,
    WordFreq *words,
    int totalWords,
    double timeTaken)
{
    FILE *fp;
    int i;

    fp = fopen(filename, "w");

    if(fp == NULL)
    {
        printf("Gagal membuat file output.\n");
        return;
    }

    for(i = 0; i < totalWords; i++)
    {
        fprintf(fp,
                "%s (%ld)\n",
                words[i].word,
                words[i].frequency);
    }

    fprintf(fp,
            "\nWaktu sorting: %.3f ms\n",
            timeTaken);

    fclose(fp);
}

/* =========================
   Tampilkan Top K
========================= */
void displayTopK(
    WordFreq *words,
    int totalWords,
    int k,
    double timeTaken)
{
    int i;

    if(k > totalWords)
    {
        k = totalWords;
    }

    printf("\n===== TOP %d KATA =====\n\n", k);

    for(i = 0; i < k; i++)
    {
        printf("%d. %s (%ld)\n",
               i + 1,
               words[i].word,
               words[i].frequency);
    }

    printf("\nWaktu sorting: %.3f ms\n",
           timeTaken);
}

/* =========================
   Copy Array
========================= */
WordFreq *copyWordFreq(
    WordFreq *source,
    int totalWords)
{
    int i;

    WordFreq *copy =
        (WordFreq *)malloc(
            totalWords * sizeof(WordFreq));

    if(copy == NULL)
    {
        return NULL;
    }

    for(i = 0; i < totalWords; i++)
    {
        copy[i].word = source[i].word;
        copy[i].frequency = source[i].frequency;
    }

    return copy;
}

/* =========================
   Free Memory
========================= */
void freeWords(
    WordFreq *words,
    int totalWords)
{
    int i;

    for(i = 0; i < totalWords; i++)
    {
        free(words[i].word);
    }

    free(words);
}