class Solution{    
    public:
    int findMaximumCookieStudents(vector<int>& Student, vector<int>& Cookie){
       sort(Student.begin(), Student.end());
       sort(Cookie.begin(), Cookie.end());

       int i = 0;
       int j = 0;
       int count = 0;

       while(i < Student.size() && j  < Cookie.size()) {
        if(Cookie[j] >= Student[i]) {
            count++;
            i++;
            j++;
        }
        else {
            j++;
        }
       }
       return count;
    }
};