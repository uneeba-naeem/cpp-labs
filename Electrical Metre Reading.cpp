#include <iostream>
using namespace std;
int main() 
{
    int units;
    int days = 0;
    int total = 0;
    int highest = 0;
    int above10 = 0;

    cout << "Enter units (-1 to stop): ";
    cin >> units;
while (units != -1) 
{
        if (units < 0) 
		{
            cout << "Invalid reading. Negative values are not allowed." << endl;
        } else 
		{
            days++;
            total += units;
            if (units > highest) 
			{
                highest = units;
            }
            if (units > 10) 
			{
                above10++;
            }
        }
        cout << "Enter units (-1 to stop): ";
        cin >> units;
    }
	if (days == 0) 
	{
        cout << "No readings entered" << endl;
    } else 
	{
        double average = (double)total / days;
        cout << "Days recorded: " << days
             << " Total: " << total
             << " Average: " << average << endl;
        cout << "Highest: " << highest
             << " Days above 10 units: " << above10 << endl;
    }
 return 0;
}