.PHONY: create-%

# Variable
m = "Update"

# Rule to create files
create-%:
	@touch $*.hpp $*.cpp

# Rule to compile and run
run:
	clang++ -std=c++17 main-$*.cpp function-$*.cpp -o a
	@./a
	@rm a

push:
	git add .
	git commit -m "$(m)"
	git push