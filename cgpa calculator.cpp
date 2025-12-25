#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

class course
{
    public:
        int credit;
        float marks;
        float gpa;

        course(int credit, float marks)
        {
            this->credit = credit;
            this->marks = marks;

            int m = round(marks);
            
            int grade[] = {93, 90, 87, 83, 80, 77, 73, 70, 67, 63, 60};
            float point[] = {4.0, 3.7, 3.3, 3.0, 2.7, 2.3, 2.0, 1.7, 1.3, 1.0, 0.7};

            gpa = 0.0;

            for(int i = 0; i < 11; i++)
            {
                if(m >= grade[i])
                {
                    gpa = point[i];
                    break;
                }
            }
        }
};
float cgpaclac(vector<course> courses)
{
    float total_points = 0;
    int total_credits = 0;

    for(const auto& c : courses)
    {
        total_points += c.gpa * c.credit;
        total_credits += c.credit;
    }

    if(total_credits == 0)
        return 0.0;

    return total_points / total_credits;
}
int main()
{
    int n;

    cout << "Enter the number of courses: ";
    cin >> n;
    
    vector<course> courses;

    for(int i = 0; i < n; i++)
    {
        int credit;
        float marks;

        cout << "For course no. " << i + 1 << ":" << endl;
        cout << "Enter credit: ";
        cin >> credit;
        cout << "Enter marks (out of 100): ";
        cin >> marks;
        cout << "\n";

        courses.emplace_back(credit, marks);
    }

    cout << "Your CGPA is: " << cgpaclac(courses) << endl;
}