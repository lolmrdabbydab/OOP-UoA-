push:
	@git add .
	@git commit -m"Update"
	@git push

run: ws11.cpp 
	@clear
	@clang++ -std=c++11 ws11.cpp -o a
	@./a
	@rm a