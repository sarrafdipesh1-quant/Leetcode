#include <string.h>
#include <stdlib.h>
char* longestCommonPrefix(char** strs, int strsSize) {
    int i, j, pre = 0; 
    int size = strlen(strs[0]) ;
    for(i = 0 ; i < strsSize - 1; i++ )
    {   
        pre = 0 ;
        for(j = 0 ; j < strlen(strs[i]) && j < strlen(strs[i+1]) ; j++ )
        {
            if(strs[i][j] == strs[i+1][j])
                pre++ ;
            else
                break ;
        }
        if(pre < size)
            size = pre ;
    }

    char *str = malloc((size + 1) * sizeof(char)) ;
    for(i = 0 ; i < size; i++)
    {
        str[i] = strs[0][i] ;
    }

    str[i] = '\0' ;
    
    return str ;
}