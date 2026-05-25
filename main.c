#include <stdio.h>
#include <stdbool.h>

void hilfeStellung()
{
    printf("Rufen Sie das Programm folgendermaßen auf:\n");
    printf("./listargs datei1.txt datei2.txt\n.");
}


bool exists(char *dateiname)
{
    FILE *file = fopen(dateiname, "r");
    if (file == NULL)
    {
        return false;
    }
    fclose(file);
    return true;
}


int main(int argc, char *argv[])

{

    if (argc <=1)
    {
        hilfeStellung();
        return 1;
    }


    fprintf(stdout, "Programmname: %s\n",argv[0]);

    for (int i = 1; i < argc; i++)
    {
        if (exists(argv[i])== false)
        {
            fprintf(stderr, "Dateiname %s existiert nicht\n", argv[i]);
            continue;
        }
        fprintf(stdout, "Parameter: %s\n",argv[i]);
    }
    return 0;
}