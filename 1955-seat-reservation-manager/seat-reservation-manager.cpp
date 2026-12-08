class SeatManager {
    std::priority_queue<int, std::vector<int>, std::greater<int>> minh;
    std::vector<int> seats;
public:
    SeatManager(int n) {
        /*
            manages the reservation of n seats numbered 1 to n
            seatmanager class initialises seatmanager with n seats 1 to n
            all seats are initially available 

            reserve, fetches the smallest numbered unresearved seat, reserves it and returns it number

            unreserve, unreserves the seat with the given seatNumber
        */
    seats.resize(n+1, 0);

    for (int i = 1; i <= n; i++){
        minh.push(i);
    }
    }
    
    int reserve() {
        if (minh.empty()){
            return -1;
        }

        int lowest_seat = minh.top();
        minh.pop();

        seats[lowest_seat] = 1;
        
        return lowest_seat;
       
    }
    
    void unreserve(int seatNumber) {
        if (seats[seatNumber] == 1) {
            minh.push(seatNumber);
            seats[seatNumber] = 0;
        }
    }
};

/**
 * Your SeatManager object will be instantiated and called as such:
 * SeatManager* obj = new SeatManager(n);
 * int param_1 = obj->reserve();
 * obj->unreserve(seatNumber);
 */