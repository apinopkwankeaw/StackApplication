# Linked -> Link object file.o file1.o
all: main.o ../LinkedStack/LinkedStack.o ../LinkedList/LinkedList.o ../ChainNode/ChainNode.o
	g++ main.o  ../LinkedStack/LinkedStack.o ../LinkedList/LinkedList.o ../ChainNode/ChainNode.o -o StackApplication 

# Compiled -> compile file.cpp to file.o
main.o: main.cpp
	g++ -c main.cpp -o main.o -g

../LinkedStack/LinkedStack.o:../LinkedStack/LinkedStack.cpp
	g++ -c ../LinkedStack/LinkedStack.cpp -o ../LinkedStack/LinkedStack.o -g

../ChainNode/ChainNode.o: ../ChainNode/ChainNode.cpp
	g++ -c ../ChainNode/ChainNode.cpp -o ../ChainNode/ChainNode.o -g

../LinkedList/LinkedList.o: ../LinkedList/LinkedList.cpp
	g++ -c ../LinkedList/LinkedList.cpp -o ../LinkedList/LinkedList.o -g



# Clean -> remove file.o and fileExecute
clean:
	rm -f *.o StackApplication ../LinkedStack/LinkedStack.o ../LinkedList/LinkedList.o ../ChainNode/ChainNode.o
