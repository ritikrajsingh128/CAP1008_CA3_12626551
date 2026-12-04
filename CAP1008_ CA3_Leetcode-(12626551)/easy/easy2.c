//QUESTION - 2469 (Convert The Temperature)

double* convertTemperature(double celcius, int* returnSize){
double* ans = (double*)malloc(2 * sizeof(double));    
ans[0] =  celcius + 273.15;
ans[1] = celcius * 1.80 + 32.00;
*returnSize= 2; 
return ans;
}