
#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>

void CallByNumberOfElements(int n);
void CopyNiz(int* A, int* B, int n);
void GenerateNiz(int* A, int n);

void ExchangeSort(int* niz, int length);
void SelectionSort(int* niz, int length);
void InsertionSort(int* niz, int length);
void BubbleSort(int* niz, int length);

int main(void)
{
    srand((unsigned)time(NULL));

    CallByNumberOfElements(100);
    printf("\n\n");

    CallByNumberOfElements(1000);
    printf("\n\n");

    CallByNumberOfElements(10000);
    printf("\n\n");

    CallByNumberOfElements(100000);
    printf("\n\n");

    return 0;
}

void CallByNumberOfElements(int n)
{
    DWORD Start_time, End_time;

    int* Aniz;
    int* Bniz;

    printf("Niz od %d elemenata:\n", n);

    Aniz = (int*)malloc(sizeof(int) * n);

    if (Aniz == NULL)
    {
        printf("Greska pri alokaciji memorije!\n");
        return;
    }

    GenerateNiz(Aniz, n);

    // EXCHANGE SORT
    Bniz = (int*)malloc(sizeof(int) * n);

    if (Bniz == NULL)
    {
        free(Aniz);
        return;
    }

    CopyNiz(Aniz, Bniz, n);

    Start_time = GetTickCount();
    ExchangeSort(Bniz, n);
    End_time = GetTickCount();

    printf("ExchangeSort\t\t%lu ms\n",
        (unsigned long)(End_time - Start_time));

    free(Bniz);

    // SELECTION SORT
    Bniz = (int*)malloc(sizeof(int) * n);

    if (Bniz == NULL)
    {
        free(Aniz);
        return;
    }

    CopyNiz(Aniz, Bniz, n);

    Start_time = GetTickCount();
    SelectionSort(Bniz, n);
    End_time = GetTickCount();

    printf("SelectionSort\t\t%lu ms\n",
        (unsigned long)(End_time - Start_time));

    free(Bniz);

    // INSERTION SORT
    Bniz = (int*)malloc(sizeof(int) * n);

    if (Bniz == NULL)
    {
        free(Aniz);
        return;
    }

    CopyNiz(Aniz, Bniz, n);

    Start_time = GetTickCount();
    InsertionSort(Bniz, n);
    End_time = GetTickCount();

    printf("InsertionSort\t\t%lu ms\n",
        (unsigned long)(End_time - Start_time));

    free(Bniz);

    // BUBBLE SORT
    Bniz = (int*)malloc(sizeof(int) * n);

    if (Bniz == NULL)
    {
        free(Aniz);
        return;
    }

    CopyNiz(Aniz, Bniz, n);

    Start_time = GetTickCount();
    BubbleSort(Bniz, n);
    End_time = GetTickCount();

    printf("BubbleSort\t\t%lu ms\n",
        (unsigned long)(End_time - Start_time));

    free(Bniz);

    free(Aniz);
}

void CopyNiz(int* A, int* B, int n)
{
    for (int i = 0; i < n; i++)
    {
        B[i] = A[i];
    }
}

void GenerateNiz(int* A, int n)
{
    for (int i = 0; i < n; i++)
    {
        A[i] = rand();
    }
}

// EXCHANGE SORT
void ExchangeSort(int* niz, int length)
{
    int i, j, temp;

    for (i = 0; i < length - 1; i++)
    {
        for (j = i + 1; j < length; j++)
        {
            if (niz[i] > niz[j])
            {
                temp = niz[i];
                niz[i] = niz[j];
                niz[j] = temp;
            }
        }
    }
}

// SELECTION SORT
void SelectionSort(int* niz, int length)
{
    int i, j, min, temp;

    for (i = 0; i < length - 1; i++)
    {
        min = i;

        for (j = i + 1; j < length; j++)
        {
            if (niz[j] < niz[min])
            {
                min = j;
            }
        }

        temp = niz[min];
        niz[min] = niz[i];
        niz[i] = temp;
    }
}

// INSERTION SORT
void InsertionSort(int* niz, int length)
{
    int i, j, key;

    for (j = 1; j < length; j++)
    {
        key = niz[j];

        for (i = j - 1; (i >= 0) && (niz[i] > key); i--)
        {
            niz[i + 1] = niz[i];
        }

        niz[i + 1] = key;
    }
}

// BUBBLE SORT
void BubbleSort(int* niz, int length)
{
    int i, j, temp;
    int flag = 1;

    for (i = 1; (i < length) && flag; i++)
    {
        flag = 0;

        for (j = 0; j < length - i; j++)
        {
            if (niz[j] > niz[j + 1])
            {
                temp = niz[j];
                niz[j] = niz[j + 1];
                niz[j + 1] = temp;

                flag = 1;
            }
        }
    }
}
