class myStack {
	public:
	vector<int>arr;
	int capacity;
	int idx = -1;
	myStack(int n) {
		capacity = n;
	}
	
	bool isEmpty() {
		return idx == -1;
	}
	
	bool isFull() {
		// check if the stack is full
		return idx == capacity - 1;
	}
	
	void push(int x) {
		// 		arr[++idx] = x;
		if (isFull())return;
		arr.push_back(x);
		idx++;
	}
	
	void pop() {
		if (isEmpty())return;
		arr.pop_back();
		idx--;
	}
	
	int peek() {
		if (isEmpty())return - 1;
		return arr[idx];
	}
};
