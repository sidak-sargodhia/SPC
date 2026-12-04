%d int printf("%d", 10);
%f float printf("%f", 10.5);
%.nf float with n decimal places printf("%.2f", 10.5);
%lf double printf("%lf", 10.5);
%c char printf("%c", 'A');
%s String printf("%s", "Hello");
%u Unsigned int printf("%u", 10);
%x Hexadecimal printf("%x", 255);
%o Octal printf("%o", 10);

#dont use %lf for float, use %f instead. %lf is used for double.
#don't use str for string, use char array instead. For example, char name[] = "John"or %s for string.
to print a decimal/float into an integer, you can use type casting. For example, to print 34.9 as an integer, you can use (int)34.9 in the printf function. This will truncate the decimal part and print 34.
to print an integer into a decimal you can use type casting. For example, to print 5 as a decimal, you can use (double)5 in the printf function or float(5). This will convert the integer to a double and print 5.000000.
#stdio.h stands for standard input-output header file in C. It contains declarations for input and output functions like printf, scanf, etc.