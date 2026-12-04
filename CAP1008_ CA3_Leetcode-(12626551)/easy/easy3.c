//QUESTION- 412 (Fizz Buzz)

char** fizzBuzz(int n, int* returnSize ) {
 *returnSize = n;
 char** result = malloc(n * sizeof(char*));
for (int i = 1; i<=n; i++){
char str[10]= "";
if (i% 3 == 0) strcat(str, "Fizz");
if (i% 5 == 0) strcat(str , "Buzz");
if (strlen(str) == 0) {
sprintf(str , "%d", i);
}
result[i-1]= strdup(str);
}
return result;
 }