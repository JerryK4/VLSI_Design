# Trinh bien dich va cac co (flags) canh bao
CC = gcc
CFLAGS = -Wall -Wextra

# Ten file thuc thi dau ra va cac file ma nguon
TARGET = stats.out
SRCS = stats.c
HDRS = stats.h

# Target mac dinh khi go lenh 'make'
all: $(TARGET)

# Bien dich ra file stats.out (tu dong build lai neu stats.c hoac stats.h thay doi)
$(TARGET): $(SRCS) $(HDRS)
	$(CC) $(CFLAGS) -o $(TARGET) $(SRCS)

# Bien dich va chay chuong trinh luon
run: $(TARGET)
	./$(TARGET)

# Xoa file da bien dich de build lai tu dau
clean:
	rm -f $(TARGET)

.PHONY: all run clean