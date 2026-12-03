bin/testTableEntry: testTableEntry.cpp TableEntry.h
	mkdir -p bin
	g++ -o bin/testTableEntry testTableEntry.cpp

bin/testHashTable: testHashTable.cpp HashTable.h Dict.h TableEntry.h
	mkdir -p bin
	g++ -I"/mnt/d/Lio/poliuni UPV/SEGUNDO AÑO/PRA/Practicas/Practica 1/PRA_2627_P1" -o bin/testHashTable testHashTable.cpp

bin/testBSTree: testBSTree.cpp BSTree.h BSNode.h
	mkdir -p bin
	g++ -o bin/testBSTree testBSTree.cpp

bin/testBSTreeDict: testBSTreeDict.cpp BSTreeDict.h BSTree.h BSNode.h TableEntry.h Dict.h
	mkdir -p bin
	g++ -I"/mnt/d/Lio/poliuni UPV/SEGUNDO AÑO/PRA/Practicas/Practica 1/PRA_2627_P1" -o bin/testBSTreeDict testBSTreeDict.cpp

clean:
	rm -rf *.o *.gch *.pch bin