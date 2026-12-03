/*
// Definition for Employee.
class Employee {
public:
    int id;
    int importance;
    vector<int> subordinates;
};
*/

class Solution {
public:
    int getImportance(vector<Employee*> employees, int id) {
        /*
            given a data structure of employee information
            - it includes the employee's unique id, its importance value and its direct subordinates ids

            employees = [[1,5,[2,3]],[2,3,[]],[3,3,[]]]
                             0          1         2
            employees[0][0] = 1  - id
            employees[0][1] = 5  - importance value
            employees[0][2] = [2,3]  - direct subordinates

            given an id that represents an employee's id 
            return the total importance value of this employee and all their direct and indirect subordinates


            hashmap = {1 : 0, 2 : 1, 3 : 2}

            keep a running total
            put the id in a queue
            pop it, get its index from hashmap 
            add the importance value
            get its subordinates
            add them to queue 

            return total

        */

        int count = 0;
        int total = 0;
        std::unordered_map<int, int> hmap;
        for(Employee* emp : employees){
            hmap[emp->id] = count;
            count++;
        }

        std::queue<int> q;
        q.push(id);

        while (!q.empty()){
            int node = q.front();
            q.pop();

            int index = hmap[node];
            Employee* emp = employees[index];
            total += emp->importance;
            for (const auto& sub : emp->subordinates){
                q.push(sub);
            }
        }
        
        return total;
    }
};