int lengthOfLongestSubstring(char* s) {
    int last[256];
    int best = 0, left = 0;
    for (int i = 0 ; i< 256 ; i++){
        last[i]=-1;
    }
    for (int j = 0 ; s[j]!='\0' ; j++)
    {
        if (last[s[j]]!=-1 && last[s[j]] >= left)
        {
            left = last[s[j]]+1;
            last[s[j]]=j;
        }
        else
        {
            last[s[j]]=j;
            // best = j - left + 1;
        }
        best = fmax(best, j - left + 1);
    }
    return best;
}