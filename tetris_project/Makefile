CXX = g++
CXXFLAGS = -std=c++17 -Wall

SRC = main.cpp grid.cpp
OUT = game

LIBS = -lraylib -lGL -lm -ldl -lpthread -lrt -lX11

all:
	$(CXX) $(CXXFLAGS) $(SRC) -o $(OUT) $(LIBS)

clean:
	rm -f $(OUT)
