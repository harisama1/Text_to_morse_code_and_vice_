#include "morse_code.h"

char Text_To_Morse_Code(char c, FILE *out)
{
    
        if(c == ' ') fprintf(out,"/");
        else if(c == '\n') fprintf(out,"\n");
        else
        {
            morse_code(c,out);
            fprintf(out," ");
        }
    
}