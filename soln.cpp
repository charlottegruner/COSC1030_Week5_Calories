/* Running on a treadmill you burn 3.6 calories per minute
 * Write a program that uses a loop to display the number of 
 * calories burned after 5, 10, 15, 20, 25, and 30 minutes
 */

/*   5    18
 *   10   36
 *   15  */ 

#include <iostream>
using namespace std;

int main()
{
        const double CAL_PER_MIN = 3.6;

        int min = 5;

        while (min <= 30)
        {
                cout  << min << "    " << min * CAL_PER_MIN << endl;
                min += 5;

        }

        /* using a for loop */
        cout << endl  << endl << "Using for loop" << endl; 
        for (int minute = 5; minute <= 30; minute += 5)
        {
                cout << minute << "    " << minute * CAL_PER_MIN << endl;
}

        /* do-while loop */
        /* test happens at the end of the loop */
        /* statements in loop will ALWAYS happen at least once */

        cout << endl << endl << "Using do-while" << endl;

        int mnt = 5;

        do
        {
                cout << mnt << "   " << mnt * CAL_PER_MIN << endl;
                mnt += 5;
        } while (mnt <= 30);

        return 0;

}
