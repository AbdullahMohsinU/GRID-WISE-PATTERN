#include <iostream>
using namespace std;

int main()
{
    string pink_bg = "\033[45m"; // pink background
    string reset = "\033[0m";    // reset color

    int rows = 9, cols = 9;

    // Draw top border
    cout << "┌";
    for (int j = 1; j < cols; j++)
        cout << "───┬";
    cout << "───┐" << endl;

    for (int i = 1; i <= rows; i++)
    {
        // Draw row with cells
        for (int j = 1; j <= cols; j++)
        {
            cout << "│";

            // Check T-shape condition
            if ((j > 5 && i < 5) || (i > 5 && j < 5))
            {
                cout << "   "; // outside → empty cell
            }
            else
            {
                cout << pink_bg << "   " << reset; // inside → pink fill
            }
        }
        cout << "│" << endl;

        // Draw horizontal line between rows (or bottom at end)
        if (i < rows)
        {
            cout << "├";
            for (int j = 1; j < cols; j++)
                cout << "───┼";
            cout << "───┤" << endl;
        }
    }

    // Draw bottom border
    cout << "└";
    for (int j = 1; j < cols; j++)
        cout << "───┴";
    cout << "───┘" << endl;

    return 0;
}
