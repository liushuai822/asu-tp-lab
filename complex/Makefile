# Makefile
# Лабораторная работа № 9. Автоматизация сборки утилитой make
# Программа «Комплексное число»: complex.h, complex.cpp, testcmp.cpp

CXX = g++
CXXFLAGS = -g -Wall -pedantic -std=c++11
LDFLAGS =
PROG = testcmp.exe
OBJ = testcmp.o complex.o

.PHONY: all clean

all: $(PROG)

$(PROG): $(OBJ)
	$(CXX) $(LDFLAGS) -o $@ $(OBJ)

testcmp.o: testcmp.cpp complex.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

complex.o: complex.cpp complex.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f *.o $(PROG)
