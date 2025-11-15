#include "morse_to_text.h"

void convert_morse_to_text(FILE*in)
{
   char c[10];
   int i = 0;
   int line = 1;
   char temp;
   while(fscanf(in,"%c",&temp) == 1)
   {
      if(temp == '/') 
      {
         c[i] = '\0';
         i = 0;
         morse_to_text(c,out,line);
         fprintf(out," ");
      }
      else if(temp == ' ')
      { 
         c[i] = '\0';
         i = 0;
         morse_to_text(c,out,line);
      }
      else if(temp == '\n')
      {
         line++;
         fprintf(out,"\n");
      }
      else 
      {
         c[i] = temp;
         i++;
      }
   }
   
}