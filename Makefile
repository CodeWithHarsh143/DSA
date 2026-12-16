CFLAGS = -Wall
all: arr
arr: arr.c 
	@gcc arr.c -o arr 
run: arr
	@./arr

clean:
	@rm -f arr 

