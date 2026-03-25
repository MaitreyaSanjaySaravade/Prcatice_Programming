/*
    iRow = 4    iCol = 4

    *   *   *   *
    2           2
    *           *
    4   4   4   4

*/

import java.util.Scanner;

class Pattern
{   // Filter for square matrix
    public void Display(int iRow, int iCol)
    {
        int i = 0, j = 0;
        char ch = '\0';

        if(iRow != iCol)
        {
            System.out.println("Invalid Input");
            System.out.println("Invalid of Rows and column should be same");
            return;

        }
        for(i = 1; i <= iRow; i++)
        {
            for(j = 1; j <= iCol; j++,ch++)
            {
                if(i==j)
                {
                    System.out.printf("%\t");   // Exception
                }
                else if(i>j)
                {
                    System.out.printf("*\t");
                }
                else 
                {
                    System.out.printf("#\t");
                }
            }
            System.out.println();
        } 
    }
}

class program191
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);
        int iValue1 = 0, iValue2 = 0;

        System.out.println("Enter number of Rows : ");
        iValue1 = sobj.nextInt();

        System.out.println("Enter number of Column : ");
        iValue2 = sobj.nextInt();

        Pattern pobj = new Pattern();
        pobj.Display(iValue1, iValue2);
    }
}