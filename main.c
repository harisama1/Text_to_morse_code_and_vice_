#include "text_to_morse_code.h"
#include "file_check.h"
#include "convert_morse_to_text.h"

int main(int argc, char *argv[])
{
    in = fopen(argv[1],"r");
    out = fopen(argv[2],"r");
    int check = 0;
    if(in != NULL)
    {
        if(out == NULL) check = 1;
        else
        {
            char c;
            printf("%s already exist. Do you wish to overwrite(y,n)", argv[2]);
            scanf("%c",&c);
            if(c == 'y' || c == 'Y') check = 1;
            else check = 0;
        }    
        if(check_file(in))
        {
            if(check)
                {
                    fclose(out);
                    in = fopen(argv[1],"r");
                    out = fopen(argv[2],"w");
                    char temp;
                    while(fscanf(in,"%c",&temp) == 1) Text_To_Morse_Code(temp,out);
                }
        }
        else
        {
            if(check)
                {
                    fclose(out);
                    in = fopen(argv[1],"r");
                    out = fopen(argv[2],"w");
                    convert_morse_to_text(in);
                }
        }       
    }
    else printf("%s could not be open", argv[1]);

    fclose(in);
    fclose(out);
    return 0;
}