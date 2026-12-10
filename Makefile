# Thin wrapper around tools/build.py, which owns the build logic so that
# Windows and POSIX hosts behave identically.
PYTHON ?= python3

.PHONY: all split check clean

all: check

split:
	$(PYTHON) tools/extract_rom.py
	$(PYTHON) -m splat split splat.yaml
	$(PYTHON) tools/post_split.py

check:
	$(PYTHON) tools/build.py

clean:
	$(PYTHON) tools/build.py --clean
