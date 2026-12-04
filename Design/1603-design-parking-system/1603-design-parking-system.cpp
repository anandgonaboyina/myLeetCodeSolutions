class ParkingSystem {
    int spaces[4];
public:
    ParkingSystem(int big, int medium, int small) {
        spaces[1]=big;
        spaces[2]=medium;
        spaces[3]=small;
    }
    bool addCar(int carType) {
        if(spaces[carType]>0)
        {
            spaces[carType]--;
            return true;
        }
        return false; 
    }
}; 

// above method uses half of space compare to bottom space optimized

// intial trial 
// class ParkingSystem {
//     int avl[4];
//     int parked[4]={0,0,0,0};
// public:
//     ParkingSystem(int big, int medium, int small) {
//         avl[1]=big;
//         avl[2]=medium;
//         avl[3]=small;
//     }
    
//     bool addCar(int carType) {
//         if(parked[carType] < avl[carType])
//         {
//             parked[carType]++;
//             return true;
//         }
//         return false;
//     }
// };

/**
 * Your ParkingSystem object will be instantiated and called as such:
 * ParkingSystem* obj = new ParkingSystem(big, medium, small);
 * bool param_1 = obj->addCar(carType);
 */