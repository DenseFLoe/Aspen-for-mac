"""The first reviewer attempt shadowed its layout helper via a star import. Keep both runs."""
import r05_ms,r05_held as held
held.layout=r05_ms.layout
held.H=held.OUT/"held-repeat"
held.all_positions()

