CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -pthread

TARGET = koncert

all: $(TARGET)

$(TARGET): main.cpp
	$(CXX) $(CXXFLAGS) -o $(TARGET) main.cpp

clean:
	rm -f $(TARGET) *.o
