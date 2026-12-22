# Makefile
# Лабораторная работа № 9. Автоматизация сборки утилитой make
# Программа «Комплексное число»: complex.h, complex.cpp, testcmp.cpp
# Исполняемый файл помещается в bin/, объектные файлы — в bin/obj/

CXX = g++
CXXFLAGS = -g -Wall -pedantic -std=c++11
LDFLAGS =
PROG = bin/testcmp.exe
OBJ = bin/obj/testcmp.o bin/obj/complex.o

.PHONY: all clean

all: $(PROG)

$(PROG): $(OBJ) | bin
	$(CXX) $(LDFLAGS) -o $@ $(OBJ)

bin/obj/%.o: %.cpp complex.h | bin/obj
	$(CXX) $(CXXFLAGS) -c $< -o $@

bin:
	mkdir bin

bin/obj: | bin
	mkdir bin/obj

clean:
	rm -f bin/obj/*.o bin/*.exe
