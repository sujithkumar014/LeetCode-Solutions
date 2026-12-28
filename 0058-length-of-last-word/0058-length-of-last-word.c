int lengthOfLastWord(char* s) {
    int c=0,a=0;
    for(int i=strlen(s)-1;i>=0;i--){
        if(s[i]==' '&&a==0){
            continue;
        }
        if(s[i]!=' '){
            c++;
            a=1;

        }
        else{
            break;
        }
    }
    return c;
    
   
    
}