class LockingTree {
   public:
    vector<int> p;
    vector<int> locked;
    LockingTree(vector<int>& parent) {
        p = parent;
        locked.resize(parent.size(), -1);
    }
    bool lock(int num, int user) {
        if (locked[num] == -1) {
            locked[num] = user;
            return true;
        }
        return false;
    }
    bool unlock(int num, int user) {
        if (locked[num] == user) {
            locked[num] = -1;
            return true;
        }
        return false;
    }
    bool upgrade(int num, int user) {
        if (locked[num] == -1) {
            int parent = p[num];
            while (parent != -1) {
                if (locked[parent] != -1) {
                    return false;
                }
                parent = p[parent];
            }
            int root = num;
            int count = 0;
            for (int i = 0; i < p.size(); i++) {
                if (locked[i] != -1) {
                    int curr = p[i]; 
                    while (curr != -1) {
                        if (curr == num) {
                            locked[i] = -1;
                            count++;
                            break; 
                        }
                        curr = p[curr];
                    }
                }
            }
            if (count == 0) return false;
            locked[num] = user;
            return true;
        }
        return false;
    }
};
