# Variable
m = "Update"

SRCS = main.cpp#

# Rule to create files
create:
	@echo "Enter the name for the new class: "
	@read CLASS_NAME; \
	CLASS_NAME_UPPER=$$(echo $$CLASS_NAME | tr '[:lower:]' '[:upper:]'); \
	echo "Creating $$CLASS_NAME.hpp and $$CLASS_NAME.cpp files..."; \
	echo "#ifndef $${CLASS_NAME_UPPER}_HPP" >> $$CLASS_NAME.hpp; \
	echo "#define $${CLASS_NAME_UPPER}_HPP" >> $$CLASS_NAME.hpp; \
	echo "\n#include <stdio.h>      /* printf, scanf, puts, NULL */" >> $$CLASS_NAME.hpp; \
	echo "#include <stdlib.h>     /* srand, rand */" >> $$CLASS_NAME.hpp; \
	echo "#include <time.h>       /* time */" >> $$CLASS_NAME.hpp; \
	echo "#include <utility.h>    /* pair */" >> $$CLASS_NAME.hpp; \
	echo "\n\nclass $$CLASS_NAME\n{\nprotected:\n\npublic:\n\t"// Constructors"\n\t$$CLASS_NAME();\n\n\t"// Getters"\n\n\t"// Setters"\n\n\t"// Methods"\n\n\t"// Destructor"\n\t~$$CLASS_NAME();\n};\n" >> $$CLASS_NAME.hpp; \
	echo "#endif // $${CLASS_NAME_UPPER}_HPP" >> $$CLASS_NAME.hpp; \
	echo "#include \"$$CLASS_NAME.hpp\"" >> $$CLASS_NAME.cpp; \
	echo "#include <stdio.h>      /* printf, scanf, puts, NULL */" >> $$CLASS_NAME.cpp; \
	echo "#include <stdlib.h>     /* srand, rand */" >> $$CLASS_NAME.cpp; \
	echo "#include <time.h>       /* time */" >> $$CLASS_NAME.cpp; \
	echo "#include <utility.h>    /* pair */" >> $$CLASS_NAME.cpp; \
	echo "\n"// Constructors"\n$$CLASS_NAME::$$CLASS_NAME()\n{\n\t// Constructor implementation\n}\n" >> $$CLASS_NAME.cpp; \
	echo "\n"// Getters"\n\n"// Setters"\n\n"// Methods"\n\n"// Destructor"\n$$CLASS_NAME::~$$CLASS_NAME()\n{\n\t// Destructor implementation\n}\n" >> $$CLASS_NAME.cpp; \
	echo "$$CLASS_NAME.hpp and $$CLASS_NAME.cpp have been created."

# Rule to compile and run
run:
	@clear
	@clang++ -std=c++11 $(SRCS) -o a
	@./a
	@rm a

push:
	git add .
	git commit -m "$(m)"
	git push