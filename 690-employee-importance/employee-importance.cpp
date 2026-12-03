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
    int dfs(unordered_map<int, Employee*>& empMap, int id) {
        Employee* emp = empMap[id];
        int total = emp->importance;
        for (int subId : emp->subordinates) {
            total += dfs(empMap, subId);
        }
        return total;
    }

    int getImportance(vector<Employee*> employees, int id) {
        unordered_map<int, Employee*> empMap;
        for (Employee* emp : employees) {
            empMap[emp->id] = emp;
        }
        return dfs(empMap, id);
    }
};