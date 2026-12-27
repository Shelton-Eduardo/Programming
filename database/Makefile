TARGET = library

INCLUDE_DIR = include

CXX = g++
CXXFLAGS = -Wall -std=c++17 -I$(INCLUDE_DIR)
LDFLAGS = -lsqlite3

SRCS = src/main.cpp src/db/database.cpp src/library/book.cpp src/library/author.cpp

OBJS = $(SRCS:.cpp=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(OBJS) -o $(TARGET) $(LDFLAGS)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET)