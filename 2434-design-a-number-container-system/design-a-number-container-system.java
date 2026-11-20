class NumberContainers {
    HashMap<Integer, Integer> indexToNum;
    HashMap<Integer, TreeSet<Integer>> numToIndex;

    public NumberContainers() {
        indexToNum = new HashMap<>();
        numToIndex = new HashMap<>();
    }

    public void change(int index, int number) {
        if(indexToNum.containsKey(index)) {
            int old = indexToNum.get(index);
            numToIndex.get(old).remove(index);
        }
        indexToNum.put(index, number);

        if(!numToIndex.containsKey(number))
            numToIndex.put(number, new TreeSet<>());
        numToIndex.get(number).add(index);
    }

    public int find(int number) {
        if(!numToIndex.containsKey(number) || numToIndex.get(number).isEmpty())
            return -1;
        return numToIndex.get(number).first();
    }
}