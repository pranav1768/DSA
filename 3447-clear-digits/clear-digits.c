char* clearDigits(char* s) {
    int n = strlen(s);
    char* res = malloc(n + 1);
    int top = 0;
    
    for(int i = 0; i < n; i++){
        if(s[i] >= '0' && s[i] <= '9'){
            top--;
        }
        else{
            res[top] = s[i];
            top++;
        }
    }
    
    res[top] = '\0';
    return res;
}