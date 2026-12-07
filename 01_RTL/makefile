SHELL := /bin/bash

TOP        ?= pipeline
RTL_SRC    ?= $(TOP).v
TB_SRC     ?= tb_$(TOP).v

VERILATOR  ?= verilator
VFLAGS     ?= --binary --timing --trace -Wall
J_THREADS  ?= 4

SIM_BIN    := obj_dir/V$(TOP)
LOG_FILE   := sim_out.txt
VCD_FILE   ?= sim_out.vcd

SURFER     ?= /home/hachimi/Applications/hdl_opensource_simulator/surfer
GTKWAVE    ?= gtkwave

.PHONY: all build sim wave clean distclean help

all: sim

build: $(SIM_BIN)

$(SIM_BIN): $(RTL_SRC) $(TB_SRC)
	$(VERILATOR) $(VFLAGS) -j $(J_THREADS) $(RTL_SRC) $(TB_SRC)

sim: build
	./$(SIM_BIN) 2>&1 | tee $(LOG_FILE)

wave: sim
	@if command -v $(SURFER) >/dev/null 2>&1 || [ -x "$(SURFER)" ]; then \
		$(SURFER) $(VCD_FILE) & \
	else \
		$(GTKWAVE) $(VCD_FILE) & \
	fi

clean:
	rm -rf obj_dir $(LOG_FILE)

distclean: clean
	rm -f $(VCD_FILE) *.fst

help:
	@echo "Targets:"
	@echo "  make          / make sim   : Build with Verilator and run simulation (log -> $(LOG_FILE))"
	@echo "  make build               : Compile $(RTL_SRC) and $(TB_SRC) into $(SIM_BIN)"
	@echo "  make wave                : Run simulation and open $(VCD_FILE) in Surfer or GTKWave"
	@echo "  make clean               : Remove obj_dir and $(LOG_FILE)"
	@echo "  make distclean           : Remove build artifacts, logs, and waveform files"
