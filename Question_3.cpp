#include <iostream>
using namespace std;

class NumberStatistics
{
private:
    int arr[100], n;

public:
    // Input Function
    void input()
    {
        cout << "Enter number of elements: ";
        cin >> n;

        cout << "Enter " << n << " numbers:\n";
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
    }

    // Maximum Function
    int findMax()
    {
        int max = arr[0];
        for (int i = 1; i < n; i++)
        {
            if (arr[i] > max)
                max = arr[i];
        }
        return max;
    }

    // Minimum Function
    int findMin()
    {
        int min = arr[0];
        for (int i = 1; i < n; i++)
        {
            if (arr[i] < min)
                min = arr[i];
        }
        return min;
    }

    // Sum Function
    int findSum()
    {
        int sum = 0;
        for (int i = 0; i < n; i++)
        {
            sum += arr[i];
        }
        return sum;
    }

    // Average Function
    float findAverage()
    {
        return (float)findSum() / n;
    }

    // Even Count Function
    int countEven()
    {
        int count = 0;
        for (int i = 0; i < n; i++)
        {
            if (arr[i] % 2 == 0)
                count++;
        }
        return count;
    }

    // Odd Count Function
    int countOdd()
    {
        int count = 0;
        for (int i = 0; i < n; i++)
        {
            if (arr[i] % 2 != 0)
                count++;
        }
        return count;
    }

    // Display Function
    void display()
    {
        cout << "\n----- Number Statistics -----\n";
        cout << "Maximum Value : " << findMax() << endl;
        cout << "Minimum Value : " << findMin() << endl;
        cout << "Sum           : " << findSum() << endl;
        cout << "Average       : " << findAverage() << endl;
        cout << "Even Count    : " << countEven() << endl;
        cout << "Odd Count     : " << countOdd() << endl;
    }
};

int main()
{
    NumberStatistics obj;

    obj.input();
    obj.display();

    return 0;
}
