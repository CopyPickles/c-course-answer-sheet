GCC=gcc
GPP=g++

MODE=RUN

COMPILER=$(GPP)

%:
ifeq ($(MODE),DEBUG)
	$(COMPILER) $@.cpp -g -o $@.exe
else
	$(COMPILER) $@.cpp -o $@.exe
endif
	@echo "--- RUN START ---"
ifeq ($(MODE),DEBUG)
	gdb $@.exe
else
	./$@.exe
endif
	@echo "---  RUN END  ---"

awa:
	@echo "uwu"

clean:
	rm -f *.exe
	rm -f *.EXE
	rm -f *.out
	rm -f *.OUT

about:
	@echo "泥嚎~"