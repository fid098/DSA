class Solution {
private:
    int tominutes(std::string s){
        int hours = stoi(s.substr(0, 2));
        int minutes = stoi(s.substr(3, 2));

        return hours * 60 + minutes;
    }
public:
    bool haveConflict(vector<string>& event1, vector<string>& event2) {
        /*
            event 1 and event2 happened on the same day 
            starttimes and endtimes are in 24 hour formats HH:MM

            a conflict happens when two events have some non empty intersection
            return true if there is a conflict between two events 
        */

        std::string start1 = event1[0];
        std::string end1 = event1[1];
        std::string start2 = event2[0];
        std::string end2 = event2[1];

        return (tominutes(start1) <= tominutes(end2) && tominutes(start2) <= tominutes(end1));
    }
};