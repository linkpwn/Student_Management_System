# 定义编译器和编译选项
CC = gcc
CFLAGS = -Wall -Wextra -pedantic -std=c99 -Iinclude

# 定义资源编译器和选项
RC = windres
RCFLAGS =

# 定义输出文件名
TARGET = Student_Management_System

# 定义源文件目录和目标文件目录
SRCDIR = src
OBJDIR = obj
EXEDIR = exe_picture

# 使用通配符定义源文件列表
SRCS = $(wildcard $(SRCDIR)/*.c)

# 根据源文件生成目标文件列表
OBJS = $(patsubst $(SRCDIR)/%.c,$(OBJDIR)/%.o,$(SRCS))

# 添加资源文件
RESOURCE_RC = $(EXEDIR)/resource.rc
RESOURCE_OBJ = $(OBJDIR)/resource.o

# 默认目标
all: $(TARGET)

# 编译规则
$(TARGET): $(OBJS) $(RESOURCE_OBJ)
	$(CC) $(CFLAGS) -o $@ $^

# 生成对象文件
$(OBJDIR)/%.o: $(SRCDIR)/%.c | $(OBJDIR)
	$(CC) $(CFLAGS) -c $< -o $@

# 创建资源对象文件
$(RESOURCE_OBJ): $(RESOURCE_RC) | $(OBJDIR)
	$(RC) $(RCFLAGS) $< -O coff -o $@

# 创建目标文件目录
$(OBJDIR):
	mkdir -p $@

# 清理所有生成的文件
clean:
	rm -rf $(OBJDIR) $(TARGET) $(RESOURCE_OBJ)

# 运行程序
run: all
	./$(TARGET)

# 显示帮助信息
help:
	@echo "Usage:"
	@echo "  make all        - Compile the project"
	@echo "  make clean      - Remove object files and executable"
	@echo "  make run        - Compile and run the program"
	@echo "  make help       - Show this help message"

.PHONY: all clean run help