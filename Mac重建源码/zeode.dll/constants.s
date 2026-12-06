/* Numerical constants and diagnostic message text. */
.section __TEXT,__const
.p2align 4
.globl _zode_constants
.private_extern _zode_constants
_zode_constants:
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .quad 0x8000000000000000  // vector mask or lane
    .quad 0x8000000000000000  // vector mask or lane
    .quad 0x7fffffffffffffff  // vector mask or lane
    .quad 0x7fffffffffffffff  // vector mask or lane
    .quad 0x3cafffffff74b65e  // 0x1.fffffff74b65ep-53
    .quad 0x4024000000000000  // 0x1.4000000000000p+3
    .quad 0x3fb999999999999a  // 0x1.999999999999ap-4
    .quad 0x3ff0000000000000  // 0x1.0000000000000p+0
    .quad 0x4059000000000000  // 0x1.9000000000000p+6
    .quad 0x4010000000000000  // 0x1.0000000000000p+2
    .long 0x15b8 - 0x202e0  // branch destination
    .long 0x1a34 - 0x202e0  // branch destination
    .long 0x1792 - 0x202e0  // branch destination
    .long 0x187a - 0x202e0  // branch destination
    .long 0x1771 - 0x202e0  // branch destination
    .long 0x2421 - 0x202f4  // branch destination
    .long 0x2aeb - 0x202f4  // branch destination
    .long 0x2566 - 0x202f4  // branch destination
    .long 0x2da6 - 0x202f4  // branch destination
    .long 0x2da6 - 0x202f4  // branch destination
    .long 0x2da6 - 0x202f4  // branch destination
    .long 0x2da6 - 0x202f4  // branch destination
    .long 0x2da6 - 0x202f4  // branch destination
    .space 1
    .space 1
    .space 1
    .space 1
    .quad 0x3ff0000a7c5ac472  // 0x1.0000a7c5ac472p+0
    .quad 0x4039000000000000  // 0x1.9000000000000p+4
    .quad 0x3fe0000000000000  // 0x1.0000000000000p-1
    .quad 0x3eb0c6f7a0b5ed8d  // 0x1.0c6f7a0b5ed8dp-20
    .quad 0x3ff4cccccccccccd  // 0x1.4cccccccccccdp+0
    .quad 0x3fc999999999999a  // 0x1.999999999999ap-3
    .quad 0x3fd0000000000000  // 0x1.0000000000000p-2
    .quad 0x3ff8000000000000  // 0x1.8000000000000p+0
    .quad 0x4024000000000000  // 0x1.4000000000000p+3
    .quad 0x3fd3333333333333  // 0x1.3333333333333p-2
    .long 0x2f53 - 0x20368  // branch destination
    .long 0x30f8 - 0x20368  // branch destination
    .long 0x3020 - 0x20368  // branch destination
    .long 0x307d - 0x20368  // branch destination
    .long 0x2fce - 0x20368  // branch destination
    .ascii "C-C1C-P CORRPRE "
    .space 1
    .space 1
    .space 1
    .space 1
    .quad 0x3ddb7cdfd9d7bdbb  // 0x1.b7cdfd9d7bdbbp-34
    .quad 0xbeb0c6f7a0b5ed8d  // -0x1.0c6f7a0b5ed8dp-20
    .quad 0x4000000000000000  // 0x1.0000000000000p+1
    .quad 0x4018000000000000  // 0x1.8000000000000p+2
    .quad 0x3f1a36e2eb1c432d  // 0x1.a36e2eb1c432dp-14
    .quad 0x3cd203af9ee75616  // 0x1.203af9ee75616p-50
    .ascii " .  ESTIMATED STOP T =   PASSED AT T = "
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .ascii "ODEIF: STOP CRITERION FOR VAR "
    .space 1
    .space 1
    .ascii "ODEIF: MAX NUMBER OF INTEGRATION STEPS REACHED:   NHCUT =  TO "
    .space 1
    .space 1
    .ascii "ODEIF: CUTTING STEP SIZE FROM   TEND = ODEIF: TBEG = "
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .quad 0x0000000000000001  // vector mask or lane
    .quad 0xbff0000000000000  // -0x1.0000000000000p+0
    .quad 0x3c9cd2b297d889bc  // 0x1.cd2b297d889bcp-54
    .quad 0x3f50624dd2f1a9fc  // 0x1.0624dd2f1a9fcp-10
    .quad 0x3d3c25c268497682  // 0x1.c25c268497682p-44
    .quad 0x3f847ae147ae147b  // 0x1.47ae147ae147bp-7
    .long 0xbbc4 - 0x204c0  // branch destination
    .long 0xbbb0 - 0x204c0  // branch destination
    .long 0xbce8 - 0x204c0  // branch destination
    .long 0xbc55 - 0x204c0  // branch destination
    .long 0xbdac - 0x204c0  // branch destination
    .long 0x10580 - 0x204c0  // branch destination
    .long 0x10580 - 0x204c0  // branch destination
    .long 0xbc3a - 0x204c0  // branch destination
    .long 0x10580 - 0x204c0  // branch destination
    .long 0xbbb0 - 0x204c0  // branch destination
    .ascii "  TOLD = T = "
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .ascii "ODEIF: STOP CRITERION LOOP ABORTED. "
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .ascii "ODEIF: RE-ADJUSTED ESTIMATED STOP T = TOLD, TSTOP=  TRIALS.  IN   HIT EXACTLY AT T =   YMIN-Y =   YMIN =   Y-YMAX =   YMAX =        Y = "
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .ascii " .  ESTIMATED STOP T =   PASSED AT T = "
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .ascii "ODEIF: STOP CRITERION FOR VAR "
    .space 1
    .space 1
    .ascii ") WITH SIGN CHANGE FOR VAR ) FOR VAR "
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .ascii "ODEIF: REDUCING STEP SIZE DUE TO LARGE REL. DERIV. DIFF ()"
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .ascii ") IS LARGER THAN TOLERANCE ("
    .space 1
    .space 1
    .space 1
    .space 1
    .ascii "ODEIF: REDUCING STEP SIZE BECAUSE INTEGRATION ERROR ("
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .ascii "ODEIF: REDUCING STEP SIZE DUE TO CORRECTOR FAILURE"
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .ascii "ODEIF: REDUCING STEP SIZE DUE TO MODEL FAILURE  VALSCA =        VALERR = "
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .quad 0xc053800000000000  // -0x1.3800000000000p+6
    .quad 0x3e45798ee2308c3a  // 0x1.5798ee2308c3ap-27
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .space 1
    .quad 0xffffffffffffffff  // vector mask or lane
    .quad 0xffffffffffffffff  // vector mask or lane

.bss
.p2align 4
.globl _zode_workspace
.private_extern _zode_workspace
_zode_workspace:
    .space 224
.globl _ZODE_EPCO14
_ZODE_EPCO14:
    .space 64
.globl _ZODE_EPCM11
_ZODE_EPCM11:
    .space 3104
.globl _ZODE_EPCO13
_ZODE_EPCO13:
    .space 64
.globl _ZODE_CODE03
_ZODE_CODE03:
    .space 64032
.globl _ZODE_ODE3I
_ZODE_ODE3I:
    .space 6368
.globl _ZODE_EPCM10
_ZODE_EPCM10:
    .space 640
