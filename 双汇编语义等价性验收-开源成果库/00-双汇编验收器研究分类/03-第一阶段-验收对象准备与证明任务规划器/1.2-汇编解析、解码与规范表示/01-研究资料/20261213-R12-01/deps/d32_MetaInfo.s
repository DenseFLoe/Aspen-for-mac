	.file	"MetaInfo.c"
	.text
	.p2align 4
	.globl	_ZydisCategoryGetString
	.def	_ZydisCategoryGetString;	.scl	2;	.type	32;	.endef
_ZydisCategoryGetString:
LFB14:
	.cfi_startproc
	movl	4(%esp), %eax
	cmpl	$114, %eax
	ja	L3
	movl	_STR_INSTRUCTIONCATEGORY(,%eax,4), %eax
	ret
	.p2align 4,,10
	.p2align 3
L3:
	xorl	%eax, %eax
	ret
	.cfi_endproc
LFE14:
	.p2align 4
	.globl	_ZydisISASetGetString
	.def	_ZydisISASetGetString;	.scl	2;	.type	32;	.endef
_ZydisISASetGetString:
LFB15:
	.cfi_startproc
	movl	4(%esp), %eax
	cmpl	$197, %eax
	ja	L7
	movl	_STR_ISASET(,%eax,4), %eax
	ret
	.p2align 4,,10
	.p2align 3
L7:
	xorl	%eax, %eax
	ret
	.cfi_endproc
LFE15:
	.p2align 4
	.globl	_ZydisISAExtGetString
	.def	_ZydisISAExtGetString;	.scl	2;	.type	32;	.endef
_ZydisISAExtGetString:
LFB16:
	.cfi_startproc
	movl	4(%esp), %eax
	cmpl	$102, %eax
	ja	L10
	movl	_STR_ISAEXT(,%eax,4), %eax
	ret
	.p2align 4,,10
	.p2align 3
L10:
	xorl	%eax, %eax
	ret
	.cfi_endproc
LFE16:
	.section .rdata,"dr"
LC0:
	.ascii "INVALID\0"
LC1:
	.ascii "ADOX_ADCX\0"
LC2:
	.ascii "AES\0"
LC3:
	.ascii "AMD3DNOW\0"
LC4:
	.ascii "AMD3DNOW_PREFETCH\0"
LC5:
	.ascii "AMD_INVLPGB\0"
LC6:
	.ascii "AMX_BF16\0"
LC7:
	.ascii "AMX_FP16\0"
LC8:
	.ascii "AMX_INT8\0"
LC9:
	.ascii "AMX_TILE\0"
LC10:
	.ascii "AVX\0"
LC11:
	.ascii "AVX2\0"
LC12:
	.ascii "AVX2GATHER\0"
LC13:
	.ascii "AVX512EVEX\0"
LC14:
	.ascii "AVX512VEX\0"
LC15:
	.ascii "AVXAES\0"
LC16:
	.ascii "AVX_IFMA\0"
LC17:
	.ascii "AVX_NE_CONVERT\0"
LC18:
	.ascii "AVX_VNNI\0"
LC19:
	.ascii "AVX_VNNI_INT16\0"
LC20:
	.ascii "AVX_VNNI_INT8\0"
LC21:
	.ascii "BASE\0"
LC22:
	.ascii "BMI1\0"
LC23:
	.ascii "BMI2\0"
LC24:
	.ascii "CET\0"
LC25:
	.ascii "CLDEMOTE\0"
LC26:
	.ascii "CLFLUSHOPT\0"
LC27:
	.ascii "CLFSH\0"
LC28:
	.ascii "CLWB\0"
LC29:
	.ascii "CLZERO\0"
LC30:
	.ascii "ENQCMD\0"
LC31:
	.ascii "F16C\0"
LC32:
	.ascii "FMA\0"
LC33:
	.ascii "FMA4\0"
LC34:
	.ascii "GFNI\0"
LC35:
	.ascii "HRESET\0"
LC36:
	.ascii "ICACHE_PREFETCH\0"
LC37:
	.ascii "INVPCID\0"
LC38:
	.ascii "KEYLOCKER\0"
LC39:
	.ascii "KEYLOCKER_WIDE\0"
LC40:
	.ascii "KNC\0"
LC41:
	.ascii "KNCE\0"
LC42:
	.ascii "KNCV\0"
LC43:
	.ascii "LONGMODE\0"
LC44:
	.ascii "LZCNT\0"
LC45:
	.ascii "MCOMMIT\0"
LC46:
	.ascii "MMX\0"
LC47:
	.ascii "MONITOR\0"
LC48:
	.ascii "MONITORX\0"
LC49:
	.ascii "MOVBE\0"
LC50:
	.ascii "MOVDIR\0"
LC51:
	.ascii "MPX\0"
LC52:
	.ascii "MSRLIST\0"
LC53:
	.ascii "PADLOCK\0"
LC54:
	.ascii "PAUSE\0"
LC55:
	.ascii "PBNDKB\0"
LC56:
	.ascii "PCLMULQDQ\0"
LC57:
	.ascii "PCOMMIT\0"
LC58:
	.ascii "PCONFIG\0"
LC59:
	.ascii "PKU\0"
LC60:
	.ascii "PREFETCHWT1\0"
LC61:
	.ascii "PT\0"
LC62:
	.ascii "RAO_INT\0"
LC63:
	.ascii "RDPID\0"
LC64:
	.ascii "RDPRU\0"
LC65:
	.ascii "RDRAND\0"
LC66:
	.ascii "RDSEED\0"
LC67:
	.ascii "RDTSCP\0"
LC68:
	.ascii "RDWRFSGS\0"
LC69:
	.ascii "RTM\0"
LC70:
	.ascii "SERIALIZE\0"
LC71:
	.ascii "SGX\0"
LC72:
	.ascii "SGX_ENCLV\0"
LC73:
	.ascii "SHA\0"
LC74:
	.ascii "SHA512\0"
LC75:
	.ascii "SM3\0"
LC76:
	.ascii "SM4\0"
LC77:
	.ascii "SMAP\0"
LC78:
	.ascii "SMX\0"
LC79:
	.ascii "SNP\0"
LC80:
	.ascii "SSE\0"
LC81:
	.ascii "SSE2\0"
LC82:
	.ascii "SSE3\0"
LC83:
	.ascii "SSE4\0"
LC84:
	.ascii "SSE4A\0"
LC85:
	.ascii "SSSE3\0"
LC86:
	.ascii "SVM\0"
LC87:
	.ascii "TBM\0"
LC88:
	.ascii "TDX\0"
LC89:
	.ascii "TSX_LDTRK\0"
LC90:
	.ascii "UINTR\0"
LC91:
	.ascii "VAES\0"
LC92:
	.ascii "VMFUNC\0"
LC93:
	.ascii "VPCLMULQDQ\0"
LC94:
	.ascii "VTX\0"
LC95:
	.ascii "WAITPKG\0"
LC96:
	.ascii "WRMSRNS\0"
LC97:
	.ascii "X87\0"
LC98:
	.ascii "XOP\0"
LC99:
	.ascii "XSAVE\0"
LC100:
	.ascii "XSAVEC\0"
LC101:
	.ascii "XSAVEOPT\0"
LC102:
	.ascii "XSAVES\0"
	.align 32
_STR_ISAEXT:
	.long	LC0
	.long	LC1
	.long	LC2
	.long	LC3
	.long	LC4
	.long	LC5
	.long	LC6
	.long	LC7
	.long	LC8
	.long	LC9
	.long	LC10
	.long	LC11
	.long	LC12
	.long	LC13
	.long	LC14
	.long	LC15
	.long	LC16
	.long	LC17
	.long	LC18
	.long	LC19
	.long	LC20
	.long	LC21
	.long	LC22
	.long	LC23
	.long	LC24
	.long	LC25
	.long	LC26
	.long	LC27
	.long	LC28
	.long	LC29
	.long	LC30
	.long	LC31
	.long	LC32
	.long	LC33
	.long	LC34
	.long	LC35
	.long	LC36
	.long	LC37
	.long	LC38
	.long	LC39
	.long	LC40
	.long	LC41
	.long	LC42
	.long	LC43
	.long	LC44
	.long	LC45
	.long	LC46
	.long	LC47
	.long	LC48
	.long	LC49
	.long	LC50
	.long	LC51
	.long	LC52
	.long	LC53
	.long	LC54
	.long	LC55
	.long	LC56
	.long	LC57
	.long	LC58
	.long	LC59
	.long	LC60
	.long	LC61
	.long	LC62
	.long	LC63
	.long	LC64
	.long	LC65
	.long	LC66
	.long	LC67
	.long	LC68
	.long	LC69
	.long	LC70
	.long	LC71
	.long	LC72
	.long	LC73
	.long	LC74
	.long	LC75
	.long	LC76
	.long	LC77
	.long	LC78
	.long	LC79
	.long	LC80
	.long	LC81
	.long	LC82
	.long	LC83
	.long	LC84
	.long	LC85
	.long	LC86
	.long	LC87
	.long	LC88
	.long	LC89
	.long	LC90
	.long	LC91
	.long	LC92
	.long	LC93
	.long	LC94
	.long	LC95
	.long	LC96
	.long	LC97
	.long	LC98
	.long	LC99
	.long	LC100
	.long	LC101
	.long	LC102
LC103:
	.ascii "AMD\0"
LC104:
	.ascii "AVX512BW_128\0"
LC105:
	.ascii "AVX512BW_128N\0"
LC106:
	.ascii "AVX512BW_256\0"
LC107:
	.ascii "AVX512BW_512\0"
LC108:
	.ascii "AVX512BW_KOP\0"
LC109:
	.ascii "AVX512CD_128\0"
LC110:
	.ascii "AVX512CD_256\0"
LC111:
	.ascii "AVX512CD_512\0"
LC112:
	.ascii "AVX512DQ_128\0"
LC113:
	.ascii "AVX512DQ_128N\0"
LC114:
	.ascii "AVX512DQ_256\0"
LC115:
	.ascii "AVX512DQ_512\0"
LC116:
	.ascii "AVX512DQ_KOP\0"
LC117:
	.ascii "AVX512DQ_SCALAR\0"
LC118:
	.ascii "AVX512ER_512\0"
LC119:
	.ascii "AVX512ER_SCALAR\0"
LC120:
	.ascii "AVX512F_128\0"
LC121:
	.ascii "AVX512F_128N\0"
LC122:
	.ascii "AVX512F_256\0"
LC123:
	.ascii "AVX512F_512\0"
LC124:
	.ascii "AVX512F_KOP\0"
LC125:
	.ascii "AVX512F_SCALAR\0"
LC126:
	.ascii "AVX512PF_512\0"
LC127:
	.ascii "AVX512_4FMAPS_512\0"
LC128:
	.ascii "AVX512_4FMAPS_SCALAR\0"
LC129:
	.ascii "AVX512_4VNNIW_512\0"
LC130:
	.ascii "AVX512_BF16_128\0"
LC131:
	.ascii "AVX512_BF16_256\0"
LC132:
	.ascii "AVX512_BF16_512\0"
LC133:
	.ascii "AVX512_BITALG_128\0"
LC134:
	.ascii "AVX512_BITALG_256\0"
LC135:
	.ascii "AVX512_BITALG_512\0"
LC136:
	.ascii "AVX512_FP16_128\0"
LC137:
	.ascii "AVX512_FP16_128N\0"
LC138:
	.ascii "AVX512_FP16_256\0"
LC139:
	.ascii "AVX512_FP16_512\0"
LC140:
	.ascii "AVX512_FP16_SCALAR\0"
LC141:
	.ascii "AVX512_GFNI_128\0"
LC142:
	.ascii "AVX512_GFNI_256\0"
LC143:
	.ascii "AVX512_GFNI_512\0"
LC144:
	.ascii "AVX512_IFMA_128\0"
LC145:
	.ascii "AVX512_IFMA_256\0"
LC146:
	.ascii "AVX512_IFMA_512\0"
LC147:
	.ascii "AVX512_VAES_128\0"
LC148:
	.ascii "AVX512_VAES_256\0"
LC149:
	.ascii "AVX512_VAES_512\0"
LC150:
	.ascii "AVX512_VBMI2_128\0"
LC151:
	.ascii "AVX512_VBMI2_256\0"
LC152:
	.ascii "AVX512_VBMI2_512\0"
LC153:
	.ascii "AVX512_VBMI_128\0"
LC154:
	.ascii "AVX512_VBMI_256\0"
LC155:
	.ascii "AVX512_VBMI_512\0"
LC156:
	.ascii "AVX512_VNNI_128\0"
LC157:
	.ascii "AVX512_VNNI_256\0"
LC158:
	.ascii "AVX512_VNNI_512\0"
LC159:
	.ascii "AVX512_VP2INTERSECT_128\0"
LC160:
	.ascii "AVX512_VP2INTERSECT_256\0"
LC161:
	.ascii "AVX512_VP2INTERSECT_512\0"
LC162:
	.ascii "AVX512_VPCLMULQDQ_128\0"
LC163:
	.ascii "AVX512_VPCLMULQDQ_256\0"
LC164:
	.ascii "AVX512_VPCLMULQDQ_512\0"
LC165:
	.ascii "AVX512_VPOPCNTDQ_128\0"
LC166:
	.ascii "AVX512_VPOPCNTDQ_256\0"
LC167:
	.ascii "AVX512_VPOPCNTDQ_512\0"
LC168:
	.ascii "AVX_GFNI\0"
LC169:
	.ascii "CMOV\0"
LC170:
	.ascii "CMPXCHG16B\0"
LC171:
	.ascii "FAT_NOP\0"
LC172:
	.ascii "FCMOV\0"
LC173:
	.ascii "FCOMI\0"
LC174:
	.ascii "FXSAVE\0"
LC175:
	.ascii "FXSAVE64\0"
LC176:
	.ascii "I186\0"
LC177:
	.ascii "I286PROTECTED\0"
LC178:
	.ascii "I286REAL\0"
LC179:
	.ascii "I386\0"
LC180:
	.ascii "I486\0"
LC181:
	.ascii "I486REAL\0"
LC182:
	.ascii "I86\0"
LC183:
	.ascii "KNCJKBR\0"
LC184:
	.ascii "KNCSTREAM\0"
LC185:
	.ascii "KNC_MISC\0"
LC186:
	.ascii "KNC_PF_HINT\0"
LC187:
	.ascii "LAHF\0"
LC188:
	.ascii "LWP\0"
LC189:
	.ascii "PADLOCK_ACE\0"
LC190:
	.ascii "PADLOCK_PHE\0"
LC191:
	.ascii "PADLOCK_PMM\0"
LC192:
	.ascii "PADLOCK_RNG\0"
LC193:
	.ascii "PENTIUMMMX\0"
LC194:
	.ascii "PENTIUMREAL\0"
LC195:
	.ascii "POPCNT\0"
LC196:
	.ascii "PPRO\0"
LC197:
	.ascii "PREFETCH_NOP\0"
LC198:
	.ascii "RDPMC\0"
LC199:
	.ascii "SSE2MMX\0"
LC200:
	.ascii "SSE3X87\0"
LC201:
	.ascii "SSE42\0"
LC202:
	.ascii "SSEMXCSR\0"
LC203:
	.ascii "SSE_PREFETCH\0"
LC204:
	.ascii "SSSE3MMX\0"
	.align 32
_STR_ISASET:
	.long	LC0
	.long	LC1
	.long	LC2
	.long	LC103
	.long	LC3
	.long	LC5
	.long	LC6
	.long	LC7
	.long	LC8
	.long	LC9
	.long	LC10
	.long	LC11
	.long	LC12
	.long	LC104
	.long	LC105
	.long	LC106
	.long	LC107
	.long	LC108
	.long	LC109
	.long	LC110
	.long	LC111
	.long	LC112
	.long	LC113
	.long	LC114
	.long	LC115
	.long	LC116
	.long	LC117
	.long	LC118
	.long	LC119
	.long	LC120
	.long	LC121
	.long	LC122
	.long	LC123
	.long	LC124
	.long	LC125
	.long	LC126
	.long	LC127
	.long	LC128
	.long	LC129
	.long	LC130
	.long	LC131
	.long	LC132
	.long	LC133
	.long	LC134
	.long	LC135
	.long	LC136
	.long	LC137
	.long	LC138
	.long	LC139
	.long	LC140
	.long	LC141
	.long	LC142
	.long	LC143
	.long	LC144
	.long	LC145
	.long	LC146
	.long	LC147
	.long	LC148
	.long	LC149
	.long	LC150
	.long	LC151
	.long	LC152
	.long	LC153
	.long	LC154
	.long	LC155
	.long	LC156
	.long	LC157
	.long	LC158
	.long	LC159
	.long	LC160
	.long	LC161
	.long	LC162
	.long	LC163
	.long	LC164
	.long	LC165
	.long	LC166
	.long	LC167
	.long	LC15
	.long	LC168
	.long	LC16
	.long	LC17
	.long	LC18
	.long	LC19
	.long	LC20
	.long	LC22
	.long	LC23
	.long	LC24
	.long	LC25
	.long	LC26
	.long	LC27
	.long	LC28
	.long	LC29
	.long	LC169
	.long	LC170
	.long	LC30
	.long	LC31
	.long	LC171
	.long	LC172
	.long	LC173
	.long	LC32
	.long	LC33
	.long	LC174
	.long	LC175
	.long	LC34
	.long	LC35
	.long	LC176
	.long	LC177
	.long	LC178
	.long	LC179
	.long	LC180
	.long	LC181
	.long	LC182
	.long	LC36
	.long	LC37
	.long	LC38
	.long	LC39
	.long	LC41
	.long	LC183
	.long	LC184
	.long	LC42
	.long	LC185
	.long	LC186
	.long	LC187
	.long	LC43
	.long	LC188
	.long	LC44
	.long	LC45
	.long	LC47
	.long	LC48
	.long	LC49
	.long	LC50
	.long	LC51
	.long	LC52
	.long	LC189
	.long	LC190
	.long	LC191
	.long	LC192
	.long	LC54
	.long	LC55
	.long	LC56
	.long	LC57
	.long	LC58
	.long	LC193
	.long	LC194
	.long	LC59
	.long	LC195
	.long	LC196
	.long	LC60
	.long	LC197
	.long	LC61
	.long	LC62
	.long	LC63
	.long	LC198
	.long	LC64
	.long	LC65
	.long	LC66
	.long	LC67
	.long	LC68
	.long	LC69
	.long	LC70
	.long	LC71
	.long	LC72
	.long	LC73
	.long	LC74
	.long	LC75
	.long	LC76
	.long	LC77
	.long	LC78
	.long	LC79
	.long	LC80
	.long	LC81
	.long	LC199
	.long	LC82
	.long	LC200
	.long	LC83
	.long	LC201
	.long	LC84
	.long	LC202
	.long	LC203
	.long	LC85
	.long	LC204
	.long	LC86
	.long	LC87
	.long	LC88
	.long	LC89
	.long	LC90
	.long	LC91
	.long	LC92
	.long	LC93
	.long	LC94
	.long	LC95
	.long	LC96
	.long	LC97
	.long	LC98
	.long	LC99
	.long	LC100
	.long	LC101
	.long	LC102
LC205:
	.ascii "AVX512\0"
LC206:
	.ascii "AVX512_4FMAPS\0"
LC207:
	.ascii "AVX512_4VNNIW\0"
LC208:
	.ascii "AVX512_BITALG\0"
LC209:
	.ascii "AVX512_VBMI\0"
LC210:
	.ascii "AVX512_VP2INTERSECT\0"
LC211:
	.ascii "BINARY\0"
LC212:
	.ascii "BITBYTE\0"
LC213:
	.ascii "BLEND\0"
LC214:
	.ascii "BROADCAST\0"
LC215:
	.ascii "CALL\0"
LC216:
	.ascii "COMPRESS\0"
LC217:
	.ascii "COND_BR\0"
LC218:
	.ascii "CONFLICT\0"
LC219:
	.ascii "CONVERT\0"
LC220:
	.ascii "DATAXFER\0"
LC221:
	.ascii "DECIMAL\0"
LC222:
	.ascii "EXPAND\0"
LC223:
	.ascii "FLAGOP\0"
LC224:
	.ascii "FP16\0"
LC225:
	.ascii "GATHER\0"
LC226:
	.ascii "IFMA\0"
LC227:
	.ascii "INTERRUPT\0"
LC228:
	.ascii "IO\0"
LC229:
	.ascii "IOSTRINGOP\0"
LC230:
	.ascii "KMASK\0"
LC231:
	.ascii "KNCMASK\0"
LC232:
	.ascii "KNCSCALAR\0"
LC233:
	.ascii "LEGACY\0"
LC234:
	.ascii "LOGICAL\0"
LC235:
	.ascii "LOGICAL_FP\0"
LC236:
	.ascii "MISC\0"
LC237:
	.ascii "NOP\0"
LC238:
	.ascii "POP\0"
LC239:
	.ascii "PREFETCH\0"
LC240:
	.ascii "PUSH\0"
LC241:
	.ascii "RET\0"
LC242:
	.ascii "ROTATE\0"
LC243:
	.ascii "SCATTER\0"
LC244:
	.ascii "SEGOP\0"
LC245:
	.ascii "SEMAPHORE\0"
LC246:
	.ascii "SETCC\0"
LC247:
	.ascii "SHIFT\0"
LC248:
	.ascii "STRINGOP\0"
LC249:
	.ascii "STTNI\0"
LC250:
	.ascii "SYSCALL\0"
LC251:
	.ascii "SYSRET\0"
LC252:
	.ascii "SYSTEM\0"
LC253:
	.ascii "UFMA\0"
LC254:
	.ascii "UNCOND_BR\0"
LC255:
	.ascii "VBMI2\0"
LC256:
	.ascii "VEX\0"
LC257:
	.ascii "VFMA\0"
LC258:
	.ascii "WIDENOP\0"
LC259:
	.ascii "X87_ALU\0"
	.align 32
_STR_INSTRUCTIONCATEGORY:
	.long	LC0
	.long	LC1
	.long	LC2
	.long	LC3
	.long	LC9
	.long	LC10
	.long	LC11
	.long	LC12
	.long	LC205
	.long	LC206
	.long	LC207
	.long	LC208
	.long	LC209
	.long	LC210
	.long	LC16
	.long	LC211
	.long	LC212
	.long	LC213
	.long	LC22
	.long	LC23
	.long	LC214
	.long	LC215
	.long	LC24
	.long	LC25
	.long	LC26
	.long	LC28
	.long	LC29
	.long	LC169
	.long	LC216
	.long	LC217
	.long	LC218
	.long	LC219
	.long	LC220
	.long	LC221
	.long	LC30
	.long	LC222
	.long	LC172
	.long	LC223
	.long	LC33
	.long	LC224
	.long	LC225
	.long	LC34
	.long	LC35
	.long	LC226
	.long	LC227
	.long	LC228
	.long	LC229
	.long	LC38
	.long	LC39
	.long	LC230
	.long	LC40
	.long	LC231
	.long	LC232
	.long	LC233
	.long	LC234
	.long	LC235
	.long	LC44
	.long	LC236
	.long	LC46
	.long	LC50
	.long	LC51
	.long	LC52
	.long	LC237
	.long	LC53
	.long	LC55
	.long	LC56
	.long	LC57
	.long	LC58
	.long	LC59
	.long	LC238
	.long	LC239
	.long	LC60
	.long	LC61
	.long	LC240
	.long	LC63
	.long	LC64
	.long	LC65
	.long	LC66
	.long	LC68
	.long	LC241
	.long	LC242
	.long	LC243
	.long	LC244
	.long	LC245
	.long	LC70
	.long	LC246
	.long	LC71
	.long	LC73
	.long	LC74
	.long	LC247
	.long	LC77
	.long	LC80
	.long	LC248
	.long	LC249
	.long	LC250
	.long	LC251
	.long	LC252
	.long	LC87
	.long	LC89
	.long	LC253
	.long	LC90
	.long	LC254
	.long	LC91
	.long	LC255
	.long	LC256
	.long	LC257
	.long	LC93
	.long	LC94
	.long	LC95
	.long	LC258
	.long	LC96
	.long	LC259
	.long	LC98
	.long	LC99
	.long	LC101
	.ident	"GCC: (MinGW-W64 i686-ucrt-posix-dwarf, built by Brecht Sanders, r3) 16.2.0"
