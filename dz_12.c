#include <stdio.h>
#include <locale.h>

int dz();

int main() {
    setlocale(LC_ALL, "RUS");

    dz();

    return 0;
}

int dz() 
{
    float arr[2];
    int size = (char*)&arr[1] - (char*)&arr[0];
    printf("Размер типа float: %d байт\n", size);

    return 0;
}
