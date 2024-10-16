push:
	@git add .
	@git commit -m"Update"
	@git push

run: ws11-1.cpp 
	@clear
	@clang++ -std=c++11 ws11-1.cpp -o a
	@./a
	@rm a