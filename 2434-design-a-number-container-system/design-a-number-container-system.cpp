class NumberContainers {
public:
    unordered_map<int, int> indexToNum;
    unordered_map<int, set<int>> numToIndex;

    NumberContainers() {
    }

    void change(int index, int number) {
        if(indexToNum.count(index)) {
            int old = indexToNum[index];
            numToIndex[old].erase(index);
        }
        indexToNum[index] = number;
        numToIndex[number].insert(index);
    }

    int find(int number) {
        if(numToIndex.count(number) == 0 || numToIndex[number].empty())
            return -1;
        return *numToIndex[number].begin();
    }
};