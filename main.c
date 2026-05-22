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
    fprintf(stdout, "Programmname: %s\n",argv[0]);

    for (int i = 1; i < argc; i++)
    {
        fprintf(stdout, "Parameter: %s\n",argv[i]);
    }
    return 0;
}