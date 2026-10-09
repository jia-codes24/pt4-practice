// Do NOT use array to store all file elements.

#include <stdio.h>
#include "pt4.h"

void Solve()
{
    Task("File29");
    char name[80];
    GetS(name);
    FILE *f1 = fopen(name, "rb");
    FILE *f2 = fopen("temp", "wb");
    int size = sizeof(int);
    fseek(f1, 0, SEEK_END);
    int n = ftell(f1) / size;
    fseek(f1, 0, SEEK_SET);
    int x;
    if (n > 50)
    {
        for (int i = 0; i < 50; i++)
        {
            if (fread(&x, size, 1, f1) != 1)
                break;
            fwrite(&x, size, 1, f2);
        }
    }
    fclose(f1);
    fclose(f2);
    f1 = fopen(name, "wb");
    f2 = fopen("temp", "rb");
    while (fread(&x, size, 1, f2) == 1)
    {
        fwrite(&x, size, 1, f1);
    }
    fclose(f1);
    fclose(f2);
}
