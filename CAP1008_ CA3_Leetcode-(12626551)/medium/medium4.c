// QUESTION - 125 (Valid Palindrome)

bool isPalindrome(char* s) {
    int left = 0;
    int right = 0;
    while (s[right] != '\0'){
        right++;
    }    
    right--;
    while (left<right){
        char c1 = s[left];
        char c2 = s[right];
        if (c1 >= 'A' && c1<='Z') c1+= 32;
        if (c2 >= 'A' && c2 <= 'Z') c2+= 32;
        if (!((c1 >= 'a' && c1 <= 'z')|| (c1 >= '0' && c1 <= '9'))){
            left++;
            continue;
        }
        if (!((c2 >= 'a' && c2 <=  'z')|| (c2  >= '0'&& c2 <= '9'))){
            right--;
            continue;
                }
                if (c1 != c2){
                    return false;
                }
                left++;
                right--;
}
return true;
}