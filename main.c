#include <stdio.h>
#include <math.h>
double INCH_TO_MILE = 63360;
//this is conversion rate

int main(void) {
    int first, second, third, total;
    double miles;

    printf("please put on length then space then another length of your inches:");
    scanf("%d %d", &first, &second);
    printf("you picked %d amd %d\n", first, second);
    printf("their total is %d\n", first+second);
    printf("enter your third number to be added:");
    scanf("%d", &third);
    total = first+second+third;
    printf("your total of the three lengths is %d\n",total);
    miles = total / INCH_TO_MILE;
    //this becomes a flaot even when we used two inegers, simply because we defined the conversion rate at the start of the code as a double
    //this is the conversion from inch to miles, yeah
    printf("this is your thing in miles %lf\n", miles);
    //we used %lf because that is a long float, which is another name for a double, it is a long float
    miles *= 10000;
    miles = round(miles);
    miles /= 10000;

    printf("this is your number but with 4 deicmal places %.4lf\n", miles);

    //this is a devider this is a devider this is a devider this is a devider this is a devider
    int intMiles = total / 63360;
    total = total % 63360;

    int intFurlongs = total / 7920;
    total = total % 7920;

    int intChains = total / 792;
    total = total % 792;

    int intYards = total / 36;
    total = total % 36;

    int intFeet = total / 12;
    total = total % 12;

    int intInches = total;
    printf("NOW WE ARE GOING GOING TO BE broeaking THIS NUMBER DOWN INTO THE IMPERIAL SYSYTEM!!!!!!\n");

    //printf("this is it rounded: %d\n", number);
    //hopefully it is it rounded and works
    printf("%d is the number of miles\n", intMiles);
    printf("%d is the number of furlongs\n", intFurlongs);
    printf("%d is the number of chainms\n", intChains);
    printf("%d is the number of yards\n", intYards);
    printf("%d is the number of feet\n", intFeet);
    printf("%d is the number of inchs\n", intInches);
    // printf("%d is how many furlongs are left over\n", number/7920);
    // number = number%7920;
    // printf("now feet are %d",number);


    //this is a devider this is a devider this is a devider this is a devider this is a devider this is a devider this is a devider this is a devider
    int RevelantNumber;
    printf("\nis this thing on? enter a number NOW!!\n\n ");
    scanf("%d", &RevelantNumber);

    printf("your number squared is %d \n", RevelantNumber*RevelantNumber);
    printf("your number to power of 5 is %lf \n", pow(RevelantNumber, 5));
    printf("the square root of your number is %lf \n", sqrt(RevelantNumber));
    printf("multiplied by pie is %lf \n\n", M_PI*RevelantNumber);
    printf("and just for fun, here's the squareoot of 2 =  %lf\n\n", M_SQRT2);
    printf("i did the calculations... your welcome");
    printf("\nProcess finished with exit code 2??");
    printf("\njust kidding");
}
// M_PI;
// //this ois pi withput magic number
// M_SQRT2;
// //this si the quare root of 2 without a magic number