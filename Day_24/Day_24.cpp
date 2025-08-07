#include <stack>
#include <queue>
#include <iostream>

int stack() {
	//.empty .push .pop .top .size
	std::stack<int> stacks_practice;
	
	stacks_practice.push(1);
	stacks_practice.push(2);
	stacks_practice.push(3);
	stacks_practice.push(4);
	

	stacks_practice.pop();
	stacks_practice.pop(); 
	

	int size = stacks_practice.size();
	stacks_practice.empty()? printf("There are no stacks\n") : printf("There are %d stacks.\n", size);

	while (!stacks_practice.empty()) {
		std::cout << stacks_practice.top() << "\n";
		stacks_practice.pop();
	}
	return 0;
}

int main() {
	//.empty .push .pop .front .back .size

	std::queue<int> queue_practice;
	queue_practice.push(1);
	queue_practice.push(2);
	queue_practice.push(3);
	queue_practice.push(4);
	queue_practice.push(5);
	queue_practice.push(6);

	queue_practice.pop();
	queue_practice.pop();
	queue_practice.pop();

	int size = queue_practice.size();
	queue_practice.empty() ? printf("There are no more queues \n") : printf("There are %d objercts in line \n", size);


	std::cout << queue_practice.front() << "\n";
	std::cout << queue_practice.back() << "\n";
	std::cout << "\n"; 

	while (!queue_practice.empty()) {
		std::cout << queue_practice.front() << "\n";
		queue_practice.pop();
	}
	return 0;
}
