class MyHashSet {
    LinkedList<Integer>[] bucket;
    int bucketSize = 10000;
    public MyHashSet() {
        bucket = new LinkedList[bucketSize];
        for(int i=0;i<bucketSize;i++){
            LinkedList<Integer> ll = new LinkedList<>();
            bucket[i] = ll;
        }
    }

    public int getHashKey(int key){
        return key%bucketSize;
    }
    
    public void add(int key) {
        int index = getHashKey(key);
        LinkedList<Integer> ll = bucket[index];
        if(!ll.contains(key)){
            ll.add(key);
        }
    }
    
    public void remove(int key) {
        int index = getHashKey(key);
        LinkedList<Integer> ll = bucket[index];

        ll.remove(Integer.valueOf(key));
    }
    
    public boolean contains(int key) {
        int index = getHashKey(key);
        LinkedList<Integer> ll = bucket[index];
        return ll.contains(key);
    }
}

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet obj = new MyHashSet();
 * obj.add(key);
 * obj.remove(key);
 * boolean param_3 = obj.contains(key);
 */