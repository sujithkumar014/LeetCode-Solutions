char* longestCommonPrefix(char** strs, int strsSize) {
    
    int n=0,p=1,j=0;
    static char res[10001];
    if(strsSize==1){
        return strs[0];
    }
    for(int i=0;strs[0][n]!='\0';i++){
        if(strs[p][i]=='\0'){
            break;
        }
        if(strs[0][n]==strs[p][i]){
            res[j]=strs[0][n];
            
        }
        else{
            break;
        }
        if(p==strsSize-1){
            p=1;
            j++;
            n++;
        }
        else{
            p++;
            i--;
        }
       
        
    }
    res[j]='\0';
    return res;
}