#include <iostream>
using namespace std;

int main()
{
    const int SIZE = 5;
    float scores[SIZE];
    float minScore, total = 0;

    cout << "Enter 5 scores: ";
    for (int i = 0; i < SIZE; i++)
    {
        cin >> scores[i];
        total += scores[i];
    }

    minScore = scores[0];

    for (int i = 1; i < SIZE; i++)
    {
        if (scores[i] < minScore)
        {
            minScore = scores[i];
        }
    }

    cout << "The lowest score is: " << minScore << endl;
    cout << "The total score is: " << total / 5 << endl;

    return 0;
}
