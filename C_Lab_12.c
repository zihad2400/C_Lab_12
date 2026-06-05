// Roll: 5103
// Name: MD MY ZIHAD
// Lab No: 12
// Experiment Name: Strong Number Calculation

#include <stdio.h> // Input ও Output function ব্যবহারের জন্য

// Factorial বের করার function
int fact(int n)
{
    // f এর initial value 1 রাখা হয়েছে
    int f = 1;

    // n থেকে 1 পর্যন্ত loop চালিয়ে factorial বের করা হচ্ছে
    for (int i = n; i >= 1; i--)
    {
        f = f * i;
    }

    // Factorial return করা হচ্ছে
    return f;
}

// একটি সংখ্যা Strong Number কিনা তা পরীক্ষা করার function
int strong(int dividend)
{
    int temp, result, remainder, sum = 0;

    // Original number সংরক্ষণ করা হচ্ছে
    temp = dividend;

    // প্রতিটি digit আলাদা করার জন্য loop
    while (dividend)
    {
        // শেষ digit বের করা হচ্ছে
        remainder = dividend % 10;

        // Digit এর factorial sum এর সাথে যোগ করা হচ্ছে
        sum = sum + fact(remainder);

        // শেষ digit বাদ দেওয়া হচ্ছে
        dividend = dividend / 10;
    }

    // Original number এবং factorial sum সমান কিনা পরীক্ষা
    result = (temp == sum) ? 1 : 0;

    // 1 হলে Strong Number, 0 হলে Not Strong Number
    return result;
}

// Range এর মধ্যে Strong Number বের করার function
void range_strong()
{
    int a, b, temp;

    // Range input নেওয়া
    printf("Enter the minimum and maximum values of the range:");
    scanf("%d %d", &a, &b);

    // Range এর প্রতিটি সংখ্যার জন্য loop
    for (int i = a; i <= b; i++)
    {
        temp = strong(i);

        // Strong Number হলে print করা হচ্ছে
        if (temp)
        {
            printf("%d\t", i);
        }
    }
}

int main()
{
    int result, n, option;

    // Menu দেখানো হচ্ছে
    printf("Enter 1 for single value check\n");
    printf("Enter 2 to find the strong numbers within a range.\n");

    // Option input নেওয়া
    scanf("%d", &option);

    // Option অনুযায়ী কাজ করা হবে
    switch (option)
    {
    case 1:

        // Single Number Check
        printf("Enter the number:");
        scanf("%d", &n);

        result = strong(n);

        if (result)
        {
            printf("%d is a strong number\n", n);
        }
        else
        {
            printf("%d is not a strong number\n", n);
        }

        break;

    case 2:

        // Range এর Strong Number বের করা
        range_strong();

        break;

    default:

        // ভুল Option দিলে
        printf("Enter valid number");
    }

    // Program সফলভাবে শেষ হয়েছে
    return 0;
}