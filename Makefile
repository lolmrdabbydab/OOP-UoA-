push:
	@git add .
	@git commit -m"Update"
	@git push

run: main-1.cpp#, main-2.cpp, main-3.cpp
	@clear
	@clang++ -std=c++11 main-1.cpp -o a
	@./a
	@rm a