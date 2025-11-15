#include "io.h"

void morse_code(char c,FILE *out)
{
    switch(c)
    {
        case 'a': case 'A': fprintf(out,".-"); break;
        case 'b': case 'B': fprintf(out,"-..."); break;
        case 'c': case 'C': fprintf(out,"-.-."); break;
        case 'd': case 'D': fprintf(out,"-.."); break;
        case 'e': case 'E': fprintf(out,"."); break;
        case 'f': case 'F': fprintf(out,"..-."); break;
        case 'g': case 'G': fprintf(out,"--."); break;
        case 'h': case 'H': fprintf(out,"...."); break;
        case 'i': case 'I': fprintf(out,".."); break;
        case 'j': case 'J': fprintf(out,".---"); break;
        case 'k': case 'K': fprintf(out,"-.-"); break;
        case 'q': case 'Q': fprintf(out,"--.-"); break;
        case 'l': case 'L': fprintf(out,".-.."); break;
        case 'm': case 'M': fprintf(out,"--"); break;
        case 'n': case 'N': fprintf(out,"-."); break;
        case 'o': case 'O': fprintf(out,"---"); break;
        case 'u': case 'U': fprintf(out,"..-"); break;
        case 'p': case 'P': fprintf(out,".--."); break;
        case 'w': case 'W': fprintf(out,".--"); break;
        case 'r': case 'R': fprintf(out,".-."); break;
        case 's': case 'S': fprintf(out,"..."); break;
        case 't': case 'T': fprintf(out,"-"); break;
        case 'v': case 'V': fprintf(out,"...-"); break;
        case 'x': case 'X': fprintf(out,"-..-"); break;
        case 'y': case 'Y': fprintf(out,"-.--"); break;
        case 'z': case 'Z': fprintf(out,"--.."); break;
        case '1': fprintf(out,".----"); break;
        case '2': fprintf(out,"..---"); break;
        case '3': fprintf(out,"...--"); break;
        case '4': fprintf(out,"....-"); break;
        case '5': fprintf(out,"....."); break;
        case '6': fprintf(out,"-...."); break;
        case '7': fprintf(out,"--..."); break;
        case '8': fprintf(out,"---.."); break;
        case '9': fprintf(out,"----."); break;
        case '0': fprintf(out,"-----"); break;
        case '.': fprintf(out,".-.-.-"); break;
        case '?': fprintf(out,"..--.."); break;
        case '-': fprintf(out,"-....-"); break;
        case ',': fprintf(out,"--..--"); break;
        case ':': fprintf(out,"---..."); break;
        case '#': fprintf(out,"........"); break;
    }
}