#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <stdbool.h>
#include <string.h>

double add(double a , double b);
double subtract(double p , double q);
double multiply(double x , double y);
double divide(double w , double z);
double power(double base, double exp);
int calculate_gcd(int a, int b) ;
int calculate_lcm(int a, int b);
double sine(double angle);
double cosine(double angle);
double tangent(double angle);
double inverse(double n);
int calculate_remainder(int a, int b);
void check_odd_even(int n);
double calculate_percentage(double value, double total);
typedef struct {char Op_name[20] ; double op1 ; double op2 ; double result;
}history;
void print_history(history arry[]);
int operation_num = -1 ;

int main(void){
bool is_on = true ;
history cal_history[100] ;
while(is_on){
printf("\n\n############################################################\n");
printf("##           SCS 1301 - Scientific Calculator             ##\n");
printf("##                        by                              ##\n");
printf("##                  VINUKI HASITHMA                       ##\n");
printf("############################################################\n");
printf("############################################################\n");
printf("# 1. Addition          8. Sine                             #\n");
printf("# 2. Subtraction       9. Cosine                           #\n");
printf("# 3. Multiplication    10. Tangent                         #\n");
printf("# 4. Division          11. Inverse                         #\n");
printf("# 5. Power             12. Remainder                       #\n");
printf("# 6. LCM               13. Odd or Even                     #\n");
printf("# 7. GCD               14. Percentage                      #\n");
printf("#                                                          #\n");
printf("# 15. Exit             16. Print History                   #\n");
printf("############################################################\n");
printf("############################################################\n\n");

int item_num = '\0' ;
printf("Enter the number of the menue item: ");
scanf("%d",&item_num);

double a , b = 0 ;
if(item_num != 15 && item_num != 16){
operation_num ++ ;
printf("Enter the first number: ");
scanf("%lf",&a);
}
if(item_num== 1 ||item_num ==  2 || item_num ==  3 || item_num == 4 || item_num == 5||item_num == 6 ||item_num ==  7 ||item_num ==  12 ){
printf("Enter the second number: ");
scanf("%lf",&b);
}
double answer = 0 ;

switch(item_num){
case 1 :
answer = add(a,b);
strcpy(cal_history[operation_num].Op_name , "Addition");
cal_history[operation_num].op1 = a ;
cal_history[operation_num].op2 = b ;
cal_history[operation_num].result = answer ;
break ;
case 2 :
answer = subtract(a,b);
strcpy(cal_history[operation_num].Op_name , "Subtraction");
cal_history[operation_num].op1 = a ;
cal_history[operation_num].op2 = b ;
cal_history[operation_num].result = answer ;
break;
case 3 :
answer = multiply(a,b);
strcpy(cal_history[operation_num].Op_name , "Multiplication");
cal_history[operation_num].op1 = a ;
cal_history[operation_num].op2 = b ;
cal_history[operation_num].result = answer ;
break;
case 4 :
answer = divide(a,b);
strcpy(cal_history[operation_num].Op_name , "Division");
cal_history[operation_num].op1 = a ;
cal_history[operation_num].op2 = b ;
cal_history[operation_num].result = answer ;
break;
case 5 :
answer = power(a,b);
strcpy(cal_history[operation_num].Op_name , "Power");
cal_history[operation_num].op1 = a ;
cal_history[operation_num].op2 = b ;
cal_history[operation_num].result = answer ;
break;
case 6 :
answer = calculate_gcd((int)a,(int)b);
strcpy(cal_history[operation_num].Op_name , "get_GDC");
cal_history[operation_num].op1 = a ;
cal_history[operation_num].op2 = b ;
cal_history[operation_num].result = answer ;
break;
case 7 :
answer = calculate_lcm((int)a,(int)b);
strcpy(cal_history[operation_num].Op_name , "get_LCM");
cal_history[operation_num].op1 = a ;
cal_history[operation_num].op2 = b ;
cal_history[operation_num].result = answer;
break ;
case 8 :
answer = sine(a);
strcpy(cal_history[operation_num].Op_name , "Sine Value");
cal_history[operation_num].op1 = a ;
cal_history[operation_num].op2 = 0 ;
cal_history[operation_num].result = answer ;

break;
case 9 :
answer = cosine(a);
       strcpy(cal_history[operation_num].Op_name , "Cosine Value");
cal_history[operation_num].op1 = a ;
cal_history[operation_num].op2 = 0 ;
cal_history[operation_num].result = answer ;
break;
case 10:
answer = tangent(a);
strcpy(cal_history[operation_num].Op_name , "Tangent Value");
cal_history[operation_num].op1 = a ;
cal_history[operation_num].op2 = 0 ;
cal_history[operation_num].result = answer ;
break;
case 11:
answer = inverse(a);
strcpy(cal_history[operation_num].Op_name , "Inverse");
cal_history[operation_num].op1 = a ;
cal_history[operation_num].op2 = 0 ;
cal_history[operation_num].result = answer ;
break;
case 12 :
answer = calculate_remainder((int)a , (int)b);
strcpy(cal_history[operation_num].Op_name , "Remainder");
cal_history[operation_num].op1 = a ;
cal_history[operation_num].op2 = b ;
cal_history[operation_num].result = answer;
break ;
case 13:
check_odd_even((int)a);
strcpy(cal_history[operation_num].Op_name , "Odd_Even");
cal_history[operation_num].op1 = a ;
break;
case 14 :
answer = calculate_percentage(a,b);
       strcpy(cal_history[operation_num].Op_name , "Percentage");
cal_history[operation_num].op1 = a ;
cal_history[operation_num].op2 = b ;
cal_history[operation_num].result = answer ;
break;
case 15:
is_on = false ;
exit(0);
case 16 :
print_history(cal_history);
break ;

}
if(item_num != 13){
printf("The final answer is %.2f.\n", answer);
}
}

return 0 ;
}
double add(double a , double b){
double sum = a + b ;
return sum ;
}
double subtract(double p , double q){
double diff = p - q ;
return diff ;
}
double multiply(double x , double y){
double product = x*y ;
return product ;
}
double divide(double w , double z){
int v = 0 ;
double devision = 0 ;
printf("\n##########################\n"
"##########################\n"
"## 1. Integer Division ##\n"
"## 2. Normal Division ##\n"
"##########################\n"
"##########################\n");
printf("Do you want to do 1)Integer Division or 2)Normal Division (1/2)? ");
scanf("%d", &v);
if(z==0){
printf("Error: Division by zero !! :( \n");
return 0 ;
}
switch(v){
case 1 :
devision = (int)(w/z) ;
break;
case 2 :
devision = w/z ;
break;
default:
printf("Invalid Choice!\n");
return 0 ;
}

return devision;
}

double power(double base, double exp){
return pow(base,exp);
}

int calculate_gcd(int a, int b) {
    a = abs(a);
    b = abs(b);
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int calculate_lcm(int a, int b) {
    if (a == 0 || b == 0) return 0;
    return abs(a / calculate_gcd(a, b)) * abs(b);
}

double sine(double angle) {
return sin(angle);
}

double cosine(double angle) {
return cos(angle);
}

double tangent(double angle) {
return tan(angle);
}

double inverse(double n) {
    if (n == 0) {
        printf("Error: Inverse of zero is undefined!\n");
        return 0;
    }
    return 1.0 / n;
}
int calculate_remainder(int a, int b) {
return a % b;
}
void check_odd_even(int n) {
    if (n % 2 == 0){
   printf("%d is Even.\n", n);
    }
    else{
   printf("%d is Odd.\n", n);
    }
}
double calculate_percentage(double value, double total) {
    return (value / total) * 100.0;
}
void print_history(history arry[]){
for(int j = 0 ; j <= operation_num ; j++){
printf("Operator = %s\tOperand 1 = %.3lf\tOperand 2 = %.3lf\tResult = %.3lf\n", arry[j].Op_name , arry[j].op1 , arry[j].op2 , arry[j].result);
}

}
