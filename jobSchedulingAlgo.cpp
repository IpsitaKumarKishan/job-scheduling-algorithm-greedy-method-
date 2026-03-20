#include <iostream>
#include <algorithm>
#include<cstring>
using namespace std;

class Job {
public:
    int id;
    char name;
    int timeRequired;
    int profit;
    int priority;
};

bool compare(Job a, Job b) {
    if (a.priority != b.priority)
        return a.priority > b.priority;     // higher priority first
    if (a.profit != b.profit)
        return a.profit > b.profit;         // higher profit first
    return a.timeRequired < b.timeRequired; // less time first
}

class JobScheduler {
public:
    void schedule(Job jobs[], int n) {

        sort(jobs, jobs + n, compare);

        cout << "\nJob Execution Order:\n";
        for(int i = 0; i < n; i++) {
            cout << "Job " << jobs[i].id
                 << " | Name: " << jobs[i].name
                 << " | Time: " << jobs[i].timeRequired
                 << " | Profit: " << jobs[i].profit
                 << " | Priority: " << jobs[i].priority << endl;
        }
    }
};

int main() {

    int n;
    cout << "Enter number of jobs: ";
    cin >> n;

    Job jobs[n];

    for(int i = 0; i < n; i++) {
        cout << "\nEnter details for Job " << i+1 << endl;

        jobs[i].id = i + 1;

        cout<<"Job name: ";
        cin>>jobs[i].name;

        cout << "Time Required: ";
        cin >> jobs[i].timeRequired;

        cout << "Profit: ";
        cin >> jobs[i].profit;

        cout << "Priority: ";
        cin >> jobs[i].priority;
    }

    JobScheduler js;
    js.schedule(jobs, n);

    return 0;
}