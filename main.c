#include <stdio.h>

void hilfeStellung()
{
    printf("Rufen Sie das Programm folgendermaßen auf:\n");
    printf("./listargs datei1.txt datei2.txt usw.");
}

int main(int argc, char *argv[])

{

    if (argc <=1)
    {
        hilfeStellung();
        return -1;
    }
    for (int i = 0; i < argc; i++)
    {
        fprintf(stdout, "%s\n",argv[i]);
    }
    return 0;
}