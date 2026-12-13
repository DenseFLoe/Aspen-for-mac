"""Single shared I/O harness lives in 1.3. No module outside 1.3/1.4 is changed."""
import sys
from pathlib import Path
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parents[2]/'1.3-程序结构与控制流恢复/02-模块研发成果/R13-v0.1'))
