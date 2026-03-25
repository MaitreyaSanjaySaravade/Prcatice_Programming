/*
    input : 8
    output: A   B   C   D   E
            1   2   3   4   5

*/

import java.util.Scanner;

class Pattern
{
    public void Display(int iNo)
    {
        int iCnt = 0;
        // int i = 97;
        char ch = 'z';

        for(iCnt = 1; iCnt <= iNo; iCnt++, ch--)
        {
            System.out.printf("%c\t",ch);
        }
        System.out.println();
    }
}

class program178
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);
        int iValue = 0;

        System.out.println("Enter the Frequency : ");
        iValue = sobj.nextInt();

        Pattern pobj = new Pattern();
        pobj.Display(iValue);
    }
}