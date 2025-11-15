#include "io.h"
int check_file(FILE *in)
{   
    int check1 = 0;
    char temp;
    while (fscanf(in,"%c",&temp) == 1)
    {
        if((temp > 'a' && 'z' > temp) || (temp > 'A' && 'Z' > temp)) 
        {
            check1 = 1;
            break;
        }          
    }
    fclose(in);
    return check1;
}
