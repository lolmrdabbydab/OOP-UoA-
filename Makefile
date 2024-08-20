run: main.cpp workshop.h
	clang++ -std=c++17 main.cpp -o a
	@./a
	@rm a


m = "Update"

push:
	git add .
	git commit -m "$(m)"
	git push