#variableDEBUG = -g # ctrl + / = hide DEBUG

# Linked -> Link object file.o file1.o
all: main.o LinkedList.o ../ChainNode/ChainNode.o
	g++ main.o LinkedList.o ../ChainNode/ChainNode.o -o LinkedList -g

# Compiled -> compile file.cpp to file.o
main.o: main.cpp
	g++ -c main.cpp -o main.o -g

LinkedList.o: LinkedList.cpp
	g++ -c LinkedList.cpp -o LinkedList.o -g

../ChainNode/ChainNode.o: ../ChainNode/ChainNode.cpp
	g++ -c ../ChainNode/ChainNode.cpp -o ../ChainNode/ChainNode.o

# Clean -> remove file.o and fileExecute
clean:
	rm -f *.o ../ChainNode/ChainNode.o LinkedList
