.PHONY: create-%

# Variable
m = "Update"

# Rule to create files
create:
	@echo "Enter the name for the new class: "
	@read CLASS_NAME; \
	CLASS_NAME_UPPER=$$(echo $$CLASS_NAME | tr '[:lower:]' '[:upper:]'); \
	echo "Creating $$CLASS_NAME.hpp and $$CLASS_NAME.cpp files..."; \
	echo "// Header file for $$CLASS_NAME class" > $$CLASS_NAME.hpp; \
	echo "#ifndef $${CLASS_NAME_UPPER}_HPP" >> $$CLASS_NAME.hpp; \
	echo "#define $${CLASS_NAME_UPPER}_HPP" >> $$CLASS_NAME.hpp; \
	echo "\n\nclass $$CLASS_NAME\n{\npublic:\n\t$$CLASS_NAME();\n\t~$$CLASS_NAME();\n};\n" >> $$CLASS_NAME.hpp; \
	echo "#endif // $${CLASS_NAME_UPPER}_HPP" >> $$CLASS_NAME.hpp; \
	echo "// Implementation file for $$CLASS_NAME class" > $$CLASS_NAME.cpp; \
	echo "#include \"$$CLASS_NAME.hpp\"" >> $$CLASS_NAME.cpp; \
	echo "\n$$CLASS_NAME::$$CLASS_NAME()\n{\n\t// Constructor implementation\n}\n" >> $$CLASS_NAME.cpp; \
	echo "\n$$CLASS_NAME::~$$CLASS_NAME()\n{\n\t// Destructor implementation\n}\n" >> $$CLASS_NAME.cpp; \
	echo "$$CLASS_NAME.hpp and $$CLASS_NAME.cpp have been created."

# Rule to compile and run
run:
	clang++ -std=c++17 main-$*.cpp function-$*.cpp -o a
	@./a
	@rm a

push:
	git add .
	git commit -m "$(m)"
	git push