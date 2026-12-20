#!/usr/bin/env python3
"""Oracle: does the tape have an even number of 1s?  Exit 0 = yes, 10 = no."""
import sys

YES, NO = 0, 10

tape = sys.argv[1]
sys.exit(YES if tape.count("1") % 2 == 0 else NO)
