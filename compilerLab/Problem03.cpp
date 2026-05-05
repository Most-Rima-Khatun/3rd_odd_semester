#include<bits/stdc++.h>
using namespace std;

string getDepartment(const string& code) {
    if(code == "CSE") return "Computer Science & Engineering";

    return code;  
}


string getYear(char digit) {
    switch(digit) {
        case '1': return "1st year";
        case '2': return "2nd year";
        case '3': return "3rd year";
        case '4': return "4th year";
        default: return string(1, digit) + "th year";
    }
}


string getSemester(char digit) {
    switch(digit) {
        case '1': return "1st semester";
        case '2': return "2nd semester";
        default: return string(1, digit) + "th semester";
    }
}


string getCourseName(const string& code) {
    if(code == "4") return "Compiler Design";

    return code;
}


string getCourseType(char type) {
    if(type == '1') return "Theory";
    if(type == '2') return "Lab";
    return string(1, type);
}

void solve() {
    string code = "CSE-3141"; 
    
    
    string dept = code.substr(0, 3);         // CSE
    char year = code[4];                     // 3
    char semester = code[5];                 // 1
    string courseCode = code.substr(6, 1);   // 4
    char courseType = code[7];               // 1
    
    
    string description = getDepartment(dept) + ", ";
    description += getYear(year) + ", ";
    description += getSemester(semester) + ", ";
    description += getCourseName(courseCode) + ", ";
    description += getCourseType(courseType);
    
    // Output
    if(code == "CSE-3141"){
        cout << "Course Code: " << code << endl;
        cout << "Full Form: " << description << endl;
    }else{
        cout<<"Invalid Course Code"<<endl;
    }
   
}

int main() {
    solve();
    return 0;
}