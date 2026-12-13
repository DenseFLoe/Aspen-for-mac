	.file	"Mnemonic.c"
	.text
	.p2align 4
	.globl	ZydisMnemonicGetString
	.def	ZydisMnemonicGetString;	.scl	2;	.type	32;	.endef
	.seh_proc	ZydisMnemonicGetString
ZydisMnemonicGetString:
	.seh_endprologue
	cmpl	$1792, %ecx
	ja	.L3
	movl	%ecx, %ecx
	leaq	STR_MNEMONIC(%rip), %rdx
	leaq	(%rcx,%rcx,8), %rax
	movq	(%rdx,%rax), %rax
	ret
	.p2align 4,,10
	.p2align 3
.L3:
	xorl	%eax, %eax
	ret
	.seh_endproc
	.p2align 4
	.globl	ZydisMnemonicGetStringWrapped
	.def	ZydisMnemonicGetStringWrapped;	.scl	2;	.type	32;	.endef
	.seh_proc	ZydisMnemonicGetStringWrapped
ZydisMnemonicGetStringWrapped:
	.seh_endprologue
	leaq	STR_MNEMONIC(%rip), %rdx
	movl	%ecx, %eax
	leaq	(%rax,%rax,8), %rax
	addq	%rdx, %rax
	xorl	%edx, %edx
	cmpl	$1793, %ecx
	cmovnb	%rdx, %rax
	ret
	.seh_endproc
	.section .rdata,"dr"
.LC0:
	.ascii "invalid\0"
.LC1:
	.ascii "aaa\0"
.LC2:
	.ascii "aad\0"
.LC3:
	.ascii "aadd\0"
.LC4:
	.ascii "aam\0"
.LC5:
	.ascii "aand\0"
.LC6:
	.ascii "aas\0"
.LC7:
	.ascii "adc\0"
.LC8:
	.ascii "adcx\0"
.LC9:
	.ascii "add\0"
.LC10:
	.ascii "addpd\0"
.LC11:
	.ascii "addps\0"
.LC12:
	.ascii "addsd\0"
.LC13:
	.ascii "addss\0"
.LC14:
	.ascii "addsubpd\0"
.LC15:
	.ascii "addsubps\0"
.LC16:
	.ascii "adox\0"
.LC17:
	.ascii "aesdec\0"
.LC18:
	.ascii "aesdec128kl\0"
.LC19:
	.ascii "aesdec256kl\0"
.LC20:
	.ascii "aesdeclast\0"
.LC21:
	.ascii "aesdecwide128kl\0"
.LC22:
	.ascii "aesdecwide256kl\0"
.LC23:
	.ascii "aesenc\0"
.LC24:
	.ascii "aesenc128kl\0"
.LC25:
	.ascii "aesenc256kl\0"
.LC26:
	.ascii "aesenclast\0"
.LC27:
	.ascii "aesencwide128kl\0"
.LC28:
	.ascii "aesencwide256kl\0"
.LC29:
	.ascii "aesimc\0"
.LC30:
	.ascii "aeskeygenassist\0"
.LC31:
	.ascii "and\0"
.LC32:
	.ascii "andn\0"
.LC33:
	.ascii "andnpd\0"
.LC34:
	.ascii "andnps\0"
.LC35:
	.ascii "andpd\0"
.LC36:
	.ascii "andps\0"
.LC37:
	.ascii "aor\0"
.LC38:
	.ascii "arpl\0"
.LC39:
	.ascii "axor\0"
.LC40:
	.ascii "bextr\0"
.LC41:
	.ascii "blcfill\0"
.LC42:
	.ascii "blci\0"
.LC43:
	.ascii "blcic\0"
.LC44:
	.ascii "blcmsk\0"
.LC45:
	.ascii "blcs\0"
.LC46:
	.ascii "blendpd\0"
.LC47:
	.ascii "blendps\0"
.LC48:
	.ascii "blendvpd\0"
.LC49:
	.ascii "blendvps\0"
.LC50:
	.ascii "blsfill\0"
.LC51:
	.ascii "blsi\0"
.LC52:
	.ascii "blsic\0"
.LC53:
	.ascii "blsmsk\0"
.LC54:
	.ascii "blsr\0"
.LC55:
	.ascii "bndcl\0"
.LC56:
	.ascii "bndcn\0"
.LC57:
	.ascii "bndcu\0"
.LC58:
	.ascii "bndldx\0"
.LC59:
	.ascii "bndmk\0"
.LC60:
	.ascii "bndmov\0"
.LC61:
	.ascii "bndstx\0"
.LC62:
	.ascii "bound\0"
.LC63:
	.ascii "bsf\0"
.LC64:
	.ascii "bsr\0"
.LC65:
	.ascii "bswap\0"
.LC66:
	.ascii "bt\0"
.LC67:
	.ascii "btc\0"
.LC68:
	.ascii "btr\0"
.LC69:
	.ascii "bts\0"
.LC70:
	.ascii "bzhi\0"
.LC71:
	.ascii "call\0"
.LC72:
	.ascii "cbw\0"
.LC73:
	.ascii "cdq\0"
.LC74:
	.ascii "cdqe\0"
.LC75:
	.ascii "clac\0"
.LC76:
	.ascii "clc\0"
.LC77:
	.ascii "cld\0"
.LC78:
	.ascii "cldemote\0"
.LC79:
	.ascii "clevict0\0"
.LC80:
	.ascii "clevict1\0"
.LC81:
	.ascii "clflush\0"
.LC82:
	.ascii "clflushopt\0"
.LC83:
	.ascii "clgi\0"
.LC84:
	.ascii "cli\0"
.LC85:
	.ascii "clrssbsy\0"
.LC86:
	.ascii "clts\0"
.LC87:
	.ascii "clui\0"
.LC88:
	.ascii "clwb\0"
.LC89:
	.ascii "clzero\0"
.LC90:
	.ascii "cmc\0"
.LC91:
	.ascii "cmovb\0"
.LC92:
	.ascii "cmovbe\0"
.LC93:
	.ascii "cmovl\0"
.LC94:
	.ascii "cmovle\0"
.LC95:
	.ascii "cmovnb\0"
.LC96:
	.ascii "cmovnbe\0"
.LC97:
	.ascii "cmovnl\0"
.LC98:
	.ascii "cmovnle\0"
.LC99:
	.ascii "cmovno\0"
.LC100:
	.ascii "cmovnp\0"
.LC101:
	.ascii "cmovns\0"
.LC102:
	.ascii "cmovnz\0"
.LC103:
	.ascii "cmovo\0"
.LC104:
	.ascii "cmovp\0"
.LC105:
	.ascii "cmovs\0"
.LC106:
	.ascii "cmovz\0"
.LC107:
	.ascii "cmp\0"
.LC108:
	.ascii "cmppd\0"
.LC109:
	.ascii "cmpps\0"
.LC110:
	.ascii "cmpsb\0"
.LC111:
	.ascii "cmpsd\0"
.LC112:
	.ascii "cmpsq\0"
.LC113:
	.ascii "cmpss\0"
.LC114:
	.ascii "cmpsw\0"
.LC115:
	.ascii "cmpxchg\0"
.LC116:
	.ascii "cmpxchg16b\0"
.LC117:
	.ascii "cmpxchg8b\0"
.LC118:
	.ascii "comisd\0"
.LC119:
	.ascii "comiss\0"
.LC120:
	.ascii "cpuid\0"
.LC121:
	.ascii "cqo\0"
.LC122:
	.ascii "crc32\0"
.LC123:
	.ascii "cvtdq2pd\0"
.LC124:
	.ascii "cvtdq2ps\0"
.LC125:
	.ascii "cvtpd2dq\0"
.LC126:
	.ascii "cvtpd2pi\0"
.LC127:
	.ascii "cvtpd2ps\0"
.LC128:
	.ascii "cvtpi2pd\0"
.LC129:
	.ascii "cvtpi2ps\0"
.LC130:
	.ascii "cvtps2dq\0"
.LC131:
	.ascii "cvtps2pd\0"
.LC132:
	.ascii "cvtps2pi\0"
.LC133:
	.ascii "cvtsd2si\0"
.LC134:
	.ascii "cvtsd2ss\0"
.LC135:
	.ascii "cvtsi2sd\0"
.LC136:
	.ascii "cvtsi2ss\0"
.LC137:
	.ascii "cvtss2sd\0"
.LC138:
	.ascii "cvtss2si\0"
.LC139:
	.ascii "cvttpd2dq\0"
.LC140:
	.ascii "cvttpd2pi\0"
.LC141:
	.ascii "cvttps2dq\0"
.LC142:
	.ascii "cvttps2pi\0"
.LC143:
	.ascii "cvttsd2si\0"
.LC144:
	.ascii "cvttss2si\0"
.LC145:
	.ascii "cwd\0"
.LC146:
	.ascii "cwde\0"
.LC147:
	.ascii "daa\0"
.LC148:
	.ascii "das\0"
.LC149:
	.ascii "dec\0"
.LC150:
	.ascii "delay\0"
.LC151:
	.ascii "div\0"
.LC152:
	.ascii "divpd\0"
.LC153:
	.ascii "divps\0"
.LC154:
	.ascii "divsd\0"
.LC155:
	.ascii "divss\0"
.LC156:
	.ascii "dppd\0"
.LC157:
	.ascii "dpps\0"
.LC158:
	.ascii "emms\0"
.LC159:
	.ascii "encls\0"
.LC160:
	.ascii "enclu\0"
.LC161:
	.ascii "enclv\0"
.LC162:
	.ascii "encodekey128\0"
.LC163:
	.ascii "encodekey256\0"
.LC164:
	.ascii "endbr32\0"
.LC165:
	.ascii "endbr64\0"
.LC166:
	.ascii "enqcmd\0"
.LC167:
	.ascii "enqcmds\0"
.LC168:
	.ascii "enter\0"
.LC169:
	.ascii "extractps\0"
.LC170:
	.ascii "extrq\0"
.LC171:
	.ascii "f2xm1\0"
.LC172:
	.ascii "fabs\0"
.LC173:
	.ascii "fadd\0"
.LC174:
	.ascii "faddp\0"
.LC175:
	.ascii "fbld\0"
.LC176:
	.ascii "fbstp\0"
.LC177:
	.ascii "fchs\0"
.LC178:
	.ascii "fcmovb\0"
.LC179:
	.ascii "fcmovbe\0"
.LC180:
	.ascii "fcmove\0"
.LC181:
	.ascii "fcmovnb\0"
.LC182:
	.ascii "fcmovnbe\0"
.LC183:
	.ascii "fcmovne\0"
.LC184:
	.ascii "fcmovnu\0"
.LC185:
	.ascii "fcmovu\0"
.LC186:
	.ascii "fcom\0"
.LC187:
	.ascii "fcomi\0"
.LC188:
	.ascii "fcomip\0"
.LC189:
	.ascii "fcomp\0"
.LC190:
	.ascii "fcompp\0"
.LC191:
	.ascii "fcos\0"
.LC192:
	.ascii "fdecstp\0"
.LC193:
	.ascii "fdisi8087_nop\0"
.LC194:
	.ascii "fdiv\0"
.LC195:
	.ascii "fdivp\0"
.LC196:
	.ascii "fdivr\0"
.LC197:
	.ascii "fdivrp\0"
.LC198:
	.ascii "femms\0"
.LC199:
	.ascii "feni8087_nop\0"
.LC200:
	.ascii "ffree\0"
.LC201:
	.ascii "ffreep\0"
.LC202:
	.ascii "fiadd\0"
.LC203:
	.ascii "ficom\0"
.LC204:
	.ascii "ficomp\0"
.LC205:
	.ascii "fidiv\0"
.LC206:
	.ascii "fidivr\0"
.LC207:
	.ascii "fild\0"
.LC208:
	.ascii "fimul\0"
.LC209:
	.ascii "fincstp\0"
.LC210:
	.ascii "fist\0"
.LC211:
	.ascii "fistp\0"
.LC212:
	.ascii "fisttp\0"
.LC213:
	.ascii "fisub\0"
.LC214:
	.ascii "fisubr\0"
.LC215:
	.ascii "fld\0"
.LC216:
	.ascii "fld1\0"
.LC217:
	.ascii "fldcw\0"
.LC218:
	.ascii "fldenv\0"
.LC219:
	.ascii "fldl2e\0"
.LC220:
	.ascii "fldl2t\0"
.LC221:
	.ascii "fldlg2\0"
.LC222:
	.ascii "fldln2\0"
.LC223:
	.ascii "fldpi\0"
.LC224:
	.ascii "fldz\0"
.LC225:
	.ascii "fmul\0"
.LC226:
	.ascii "fmulp\0"
.LC227:
	.ascii "fnclex\0"
.LC228:
	.ascii "fninit\0"
.LC229:
	.ascii "fnop\0"
.LC230:
	.ascii "fnsave\0"
.LC231:
	.ascii "fnstcw\0"
.LC232:
	.ascii "fnstenv\0"
.LC233:
	.ascii "fnstsw\0"
.LC234:
	.ascii "fpatan\0"
.LC235:
	.ascii "fprem\0"
.LC236:
	.ascii "fprem1\0"
.LC237:
	.ascii "fptan\0"
.LC238:
	.ascii "frndint\0"
.LC239:
	.ascii "frstor\0"
.LC240:
	.ascii "fscale\0"
.LC241:
	.ascii "fsetpm287_nop\0"
.LC242:
	.ascii "fsin\0"
.LC243:
	.ascii "fsincos\0"
.LC244:
	.ascii "fsqrt\0"
.LC245:
	.ascii "fst\0"
.LC246:
	.ascii "fstp\0"
.LC247:
	.ascii "fstpnce\0"
.LC248:
	.ascii "fsub\0"
.LC249:
	.ascii "fsubp\0"
.LC250:
	.ascii "fsubr\0"
.LC251:
	.ascii "fsubrp\0"
.LC252:
	.ascii "ftst\0"
.LC253:
	.ascii "fucom\0"
.LC254:
	.ascii "fucomi\0"
.LC255:
	.ascii "fucomip\0"
.LC256:
	.ascii "fucomp\0"
.LC257:
	.ascii "fucompp\0"
.LC258:
	.ascii "fwait\0"
.LC259:
	.ascii "fxam\0"
.LC260:
	.ascii "fxch\0"
.LC261:
	.ascii "fxrstor\0"
.LC262:
	.ascii "fxrstor64\0"
.LC263:
	.ascii "fxsave\0"
.LC264:
	.ascii "fxsave64\0"
.LC265:
	.ascii "fxtract\0"
.LC266:
	.ascii "fyl2x\0"
.LC267:
	.ascii "fyl2xp1\0"
.LC268:
	.ascii "getsec\0"
.LC269:
	.ascii "gf2p8affineinvqb\0"
.LC270:
	.ascii "gf2p8affineqb\0"
.LC271:
	.ascii "gf2p8mulb\0"
.LC272:
	.ascii "haddpd\0"
.LC273:
	.ascii "haddps\0"
.LC274:
	.ascii "hlt\0"
.LC275:
	.ascii "hreset\0"
.LC276:
	.ascii "hsubpd\0"
.LC277:
	.ascii "hsubps\0"
.LC278:
	.ascii "idiv\0"
.LC279:
	.ascii "imul\0"
.LC280:
	.ascii "in\0"
.LC281:
	.ascii "inc\0"
.LC282:
	.ascii "incsspd\0"
.LC283:
	.ascii "incsspq\0"
.LC284:
	.ascii "insb\0"
.LC285:
	.ascii "insd\0"
.LC286:
	.ascii "insertps\0"
.LC287:
	.ascii "insertq\0"
.LC288:
	.ascii "insw\0"
.LC289:
	.ascii "int\0"
.LC290:
	.ascii "int1\0"
.LC291:
	.ascii "int3\0"
.LC292:
	.ascii "into\0"
.LC293:
	.ascii "invd\0"
.LC294:
	.ascii "invept\0"
.LC295:
	.ascii "invlpg\0"
.LC296:
	.ascii "invlpga\0"
.LC297:
	.ascii "invlpgb\0"
.LC298:
	.ascii "invpcid\0"
.LC299:
	.ascii "invvpid\0"
.LC300:
	.ascii "iret\0"
.LC301:
	.ascii "iretd\0"
.LC302:
	.ascii "iretq\0"
.LC303:
	.ascii "jb\0"
.LC304:
	.ascii "jbe\0"
.LC305:
	.ascii "jcxz\0"
.LC306:
	.ascii "jecxz\0"
.LC307:
	.ascii "jknzd\0"
.LC308:
	.ascii "jkzd\0"
.LC309:
	.ascii "jl\0"
.LC310:
	.ascii "jle\0"
.LC311:
	.ascii "jmp\0"
.LC312:
	.ascii "jnb\0"
.LC313:
	.ascii "jnbe\0"
.LC314:
	.ascii "jnl\0"
.LC315:
	.ascii "jnle\0"
.LC316:
	.ascii "jno\0"
.LC317:
	.ascii "jnp\0"
.LC318:
	.ascii "jns\0"
.LC319:
	.ascii "jnz\0"
.LC320:
	.ascii "jo\0"
.LC321:
	.ascii "jp\0"
.LC322:
	.ascii "jrcxz\0"
.LC323:
	.ascii "js\0"
.LC324:
	.ascii "jz\0"
.LC325:
	.ascii "kaddb\0"
.LC326:
	.ascii "kaddd\0"
.LC327:
	.ascii "kaddq\0"
.LC328:
	.ascii "kaddw\0"
.LC329:
	.ascii "kand\0"
.LC330:
	.ascii "kandb\0"
.LC331:
	.ascii "kandd\0"
.LC332:
	.ascii "kandn\0"
.LC333:
	.ascii "kandnb\0"
.LC334:
	.ascii "kandnd\0"
.LC335:
	.ascii "kandnq\0"
.LC336:
	.ascii "kandnr\0"
.LC337:
	.ascii "kandnw\0"
.LC338:
	.ascii "kandq\0"
.LC339:
	.ascii "kandw\0"
.LC340:
	.ascii "kconcath\0"
.LC341:
	.ascii "kconcatl\0"
.LC342:
	.ascii "kextract\0"
.LC343:
	.ascii "kmerge2l1h\0"
.LC344:
	.ascii "kmerge2l1l\0"
.LC345:
	.ascii "kmov\0"
.LC346:
	.ascii "kmovb\0"
.LC347:
	.ascii "kmovd\0"
.LC348:
	.ascii "kmovq\0"
.LC349:
	.ascii "kmovw\0"
.LC350:
	.ascii "knot\0"
.LC351:
	.ascii "knotb\0"
.LC352:
	.ascii "knotd\0"
.LC353:
	.ascii "knotq\0"
.LC354:
	.ascii "knotw\0"
.LC355:
	.ascii "kor\0"
.LC356:
	.ascii "korb\0"
.LC357:
	.ascii "kord\0"
.LC358:
	.ascii "korq\0"
.LC359:
	.ascii "kortest\0"
.LC360:
	.ascii "kortestb\0"
.LC361:
	.ascii "kortestd\0"
.LC362:
	.ascii "kortestq\0"
.LC363:
	.ascii "kortestw\0"
.LC364:
	.ascii "korw\0"
.LC365:
	.ascii "kshiftlb\0"
.LC366:
	.ascii "kshiftld\0"
.LC367:
	.ascii "kshiftlq\0"
.LC368:
	.ascii "kshiftlw\0"
.LC369:
	.ascii "kshiftrb\0"
.LC370:
	.ascii "kshiftrd\0"
.LC371:
	.ascii "kshiftrq\0"
.LC372:
	.ascii "kshiftrw\0"
.LC373:
	.ascii "ktestb\0"
.LC374:
	.ascii "ktestd\0"
.LC375:
	.ascii "ktestq\0"
.LC376:
	.ascii "ktestw\0"
.LC377:
	.ascii "kunpckbw\0"
.LC378:
	.ascii "kunpckdq\0"
.LC379:
	.ascii "kunpckwd\0"
.LC380:
	.ascii "kxnor\0"
.LC381:
	.ascii "kxnorb\0"
.LC382:
	.ascii "kxnord\0"
.LC383:
	.ascii "kxnorq\0"
.LC384:
	.ascii "kxnorw\0"
.LC385:
	.ascii "kxor\0"
.LC386:
	.ascii "kxorb\0"
.LC387:
	.ascii "kxord\0"
.LC388:
	.ascii "kxorq\0"
.LC389:
	.ascii "kxorw\0"
.LC390:
	.ascii "lahf\0"
.LC391:
	.ascii "lar\0"
.LC392:
	.ascii "lddqu\0"
.LC393:
	.ascii "ldmxcsr\0"
.LC394:
	.ascii "lds\0"
.LC395:
	.ascii "ldtilecfg\0"
.LC396:
	.ascii "lea\0"
.LC397:
	.ascii "leave\0"
.LC398:
	.ascii "les\0"
.LC399:
	.ascii "lfence\0"
.LC400:
	.ascii "lfs\0"
.LC401:
	.ascii "lgdt\0"
.LC402:
	.ascii "lgs\0"
.LC403:
	.ascii "lidt\0"
.LC404:
	.ascii "lldt\0"
.LC405:
	.ascii "llwpcb\0"
.LC406:
	.ascii "lmsw\0"
.LC407:
	.ascii "loadiwkey\0"
.LC408:
	.ascii "lodsb\0"
.LC409:
	.ascii "lodsd\0"
.LC410:
	.ascii "lodsq\0"
.LC411:
	.ascii "lodsw\0"
.LC412:
	.ascii "loop\0"
.LC413:
	.ascii "loope\0"
.LC414:
	.ascii "loopne\0"
.LC415:
	.ascii "lsl\0"
.LC416:
	.ascii "lss\0"
.LC417:
	.ascii "ltr\0"
.LC418:
	.ascii "lwpins\0"
.LC419:
	.ascii "lwpval\0"
.LC420:
	.ascii "lzcnt\0"
.LC421:
	.ascii "maskmovdqu\0"
.LC422:
	.ascii "maskmovq\0"
.LC423:
	.ascii "maxpd\0"
.LC424:
	.ascii "maxps\0"
.LC425:
	.ascii "maxsd\0"
.LC426:
	.ascii "maxss\0"
.LC427:
	.ascii "mcommit\0"
.LC428:
	.ascii "mfence\0"
.LC429:
	.ascii "minpd\0"
.LC430:
	.ascii "minps\0"
.LC431:
	.ascii "minsd\0"
.LC432:
	.ascii "minss\0"
.LC433:
	.ascii "monitor\0"
.LC434:
	.ascii "monitorx\0"
.LC435:
	.ascii "montmul\0"
.LC436:
	.ascii "mov\0"
.LC437:
	.ascii "movapd\0"
.LC438:
	.ascii "movaps\0"
.LC439:
	.ascii "movbe\0"
.LC440:
	.ascii "movd\0"
.LC441:
	.ascii "movddup\0"
.LC442:
	.ascii "movdir64b\0"
.LC443:
	.ascii "movdiri\0"
.LC444:
	.ascii "movdq2q\0"
.LC445:
	.ascii "movdqa\0"
.LC446:
	.ascii "movdqu\0"
.LC447:
	.ascii "movhlps\0"
.LC448:
	.ascii "movhpd\0"
.LC449:
	.ascii "movhps\0"
.LC450:
	.ascii "movlhps\0"
.LC451:
	.ascii "movlpd\0"
.LC452:
	.ascii "movlps\0"
.LC453:
	.ascii "movmskpd\0"
.LC454:
	.ascii "movmskps\0"
.LC455:
	.ascii "movntdq\0"
.LC456:
	.ascii "movntdqa\0"
.LC457:
	.ascii "movnti\0"
.LC458:
	.ascii "movntpd\0"
.LC459:
	.ascii "movntps\0"
.LC460:
	.ascii "movntq\0"
.LC461:
	.ascii "movntsd\0"
.LC462:
	.ascii "movntss\0"
.LC463:
	.ascii "movq\0"
.LC464:
	.ascii "movq2dq\0"
.LC465:
	.ascii "movsb\0"
.LC466:
	.ascii "movsd\0"
.LC467:
	.ascii "movshdup\0"
.LC468:
	.ascii "movsldup\0"
.LC469:
	.ascii "movsq\0"
.LC470:
	.ascii "movss\0"
.LC471:
	.ascii "movsw\0"
.LC472:
	.ascii "movsx\0"
.LC473:
	.ascii "movsxd\0"
.LC474:
	.ascii "movupd\0"
.LC475:
	.ascii "movups\0"
.LC476:
	.ascii "movzx\0"
.LC477:
	.ascii "mpsadbw\0"
.LC478:
	.ascii "mul\0"
.LC479:
	.ascii "mulpd\0"
.LC480:
	.ascii "mulps\0"
.LC481:
	.ascii "mulsd\0"
.LC482:
	.ascii "mulss\0"
.LC483:
	.ascii "mulx\0"
.LC484:
	.ascii "mwait\0"
.LC485:
	.ascii "mwaitx\0"
.LC486:
	.ascii "neg\0"
.LC487:
	.ascii "nop\0"
.LC488:
	.ascii "not\0"
.LC489:
	.ascii "or\0"
.LC490:
	.ascii "orpd\0"
.LC491:
	.ascii "orps\0"
.LC492:
	.ascii "out\0"
.LC493:
	.ascii "outsb\0"
.LC494:
	.ascii "outsd\0"
.LC495:
	.ascii "outsw\0"
.LC496:
	.ascii "pabsb\0"
.LC497:
	.ascii "pabsd\0"
.LC498:
	.ascii "pabsw\0"
.LC499:
	.ascii "packssdw\0"
.LC500:
	.ascii "packsswb\0"
.LC501:
	.ascii "packusdw\0"
.LC502:
	.ascii "packuswb\0"
.LC503:
	.ascii "paddb\0"
.LC504:
	.ascii "paddd\0"
.LC505:
	.ascii "paddq\0"
.LC506:
	.ascii "paddsb\0"
.LC507:
	.ascii "paddsw\0"
.LC508:
	.ascii "paddusb\0"
.LC509:
	.ascii "paddusw\0"
.LC510:
	.ascii "paddw\0"
.LC511:
	.ascii "palignr\0"
.LC512:
	.ascii "pand\0"
.LC513:
	.ascii "pandn\0"
.LC514:
	.ascii "pause\0"
.LC515:
	.ascii "pavgb\0"
.LC516:
	.ascii "pavgusb\0"
.LC517:
	.ascii "pavgw\0"
.LC518:
	.ascii "pblendvb\0"
.LC519:
	.ascii "pblendw\0"
.LC520:
	.ascii "pbndkb\0"
.LC521:
	.ascii "pclmulqdq\0"
.LC522:
	.ascii "pcmpeqb\0"
.LC523:
	.ascii "pcmpeqd\0"
.LC524:
	.ascii "pcmpeqq\0"
.LC525:
	.ascii "pcmpeqw\0"
.LC526:
	.ascii "pcmpestri\0"
.LC527:
	.ascii "pcmpestrm\0"
.LC528:
	.ascii "pcmpgtb\0"
.LC529:
	.ascii "pcmpgtd\0"
.LC530:
	.ascii "pcmpgtq\0"
.LC531:
	.ascii "pcmpgtw\0"
.LC532:
	.ascii "pcmpistri\0"
.LC533:
	.ascii "pcmpistrm\0"
.LC534:
	.ascii "pcommit\0"
.LC535:
	.ascii "pconfig\0"
.LC536:
	.ascii "pdep\0"
.LC537:
	.ascii "pext\0"
.LC538:
	.ascii "pextrb\0"
.LC539:
	.ascii "pextrd\0"
.LC540:
	.ascii "pextrq\0"
.LC541:
	.ascii "pextrw\0"
.LC542:
	.ascii "pf2id\0"
.LC543:
	.ascii "pf2iw\0"
.LC544:
	.ascii "pfacc\0"
.LC545:
	.ascii "pfadd\0"
.LC546:
	.ascii "pfcmpeq\0"
.LC547:
	.ascii "pfcmpge\0"
.LC548:
	.ascii "pfcmpgt\0"
.LC549:
	.ascii "pfcpit1\0"
.LC550:
	.ascii "pfmax\0"
.LC551:
	.ascii "pfmin\0"
.LC552:
	.ascii "pfmul\0"
.LC553:
	.ascii "pfnacc\0"
.LC554:
	.ascii "pfpnacc\0"
.LC555:
	.ascii "pfrcp\0"
.LC556:
	.ascii "pfrcpit2\0"
.LC557:
	.ascii "pfrsqit1\0"
.LC558:
	.ascii "pfsqrt\0"
.LC559:
	.ascii "pfsub\0"
.LC560:
	.ascii "pfsubr\0"
.LC561:
	.ascii "phaddd\0"
.LC562:
	.ascii "phaddsw\0"
.LC563:
	.ascii "phaddw\0"
.LC564:
	.ascii "phminposuw\0"
.LC565:
	.ascii "phsubd\0"
.LC566:
	.ascii "phsubsw\0"
.LC567:
	.ascii "phsubw\0"
.LC568:
	.ascii "pi2fd\0"
.LC569:
	.ascii "pi2fw\0"
.LC570:
	.ascii "pinsrb\0"
.LC571:
	.ascii "pinsrd\0"
.LC572:
	.ascii "pinsrq\0"
.LC573:
	.ascii "pinsrw\0"
.LC574:
	.ascii "pmaddubsw\0"
.LC575:
	.ascii "pmaddwd\0"
.LC576:
	.ascii "pmaxsb\0"
.LC577:
	.ascii "pmaxsd\0"
.LC578:
	.ascii "pmaxsw\0"
.LC579:
	.ascii "pmaxub\0"
.LC580:
	.ascii "pmaxud\0"
.LC581:
	.ascii "pmaxuw\0"
.LC582:
	.ascii "pminsb\0"
.LC583:
	.ascii "pminsd\0"
.LC584:
	.ascii "pminsw\0"
.LC585:
	.ascii "pminub\0"
.LC586:
	.ascii "pminud\0"
.LC587:
	.ascii "pminuw\0"
.LC588:
	.ascii "pmovmskb\0"
.LC589:
	.ascii "pmovsxbd\0"
.LC590:
	.ascii "pmovsxbq\0"
.LC591:
	.ascii "pmovsxbw\0"
.LC592:
	.ascii "pmovsxdq\0"
.LC593:
	.ascii "pmovsxwd\0"
.LC594:
	.ascii "pmovsxwq\0"
.LC595:
	.ascii "pmovzxbd\0"
.LC596:
	.ascii "pmovzxbq\0"
.LC597:
	.ascii "pmovzxbw\0"
.LC598:
	.ascii "pmovzxdq\0"
.LC599:
	.ascii "pmovzxwd\0"
.LC600:
	.ascii "pmovzxwq\0"
.LC601:
	.ascii "pmuldq\0"
.LC602:
	.ascii "pmulhrsw\0"
.LC603:
	.ascii "pmulhrw\0"
.LC604:
	.ascii "pmulhuw\0"
.LC605:
	.ascii "pmulhw\0"
.LC606:
	.ascii "pmulld\0"
.LC607:
	.ascii "pmullw\0"
.LC608:
	.ascii "pmuludq\0"
.LC609:
	.ascii "pop\0"
.LC610:
	.ascii "popa\0"
.LC611:
	.ascii "popad\0"
.LC612:
	.ascii "popcnt\0"
.LC613:
	.ascii "popf\0"
.LC614:
	.ascii "popfd\0"
.LC615:
	.ascii "popfq\0"
.LC616:
	.ascii "por\0"
.LC617:
	.ascii "prefetch\0"
.LC618:
	.ascii "prefetchit0\0"
.LC619:
	.ascii "prefetchit1\0"
.LC620:
	.ascii "prefetchnta\0"
.LC621:
	.ascii "prefetcht0\0"
.LC622:
	.ascii "prefetcht1\0"
.LC623:
	.ascii "prefetcht2\0"
.LC624:
	.ascii "prefetchw\0"
.LC625:
	.ascii "prefetchwt1\0"
.LC626:
	.ascii "psadbw\0"
.LC627:
	.ascii "pshufb\0"
.LC628:
	.ascii "pshufd\0"
.LC629:
	.ascii "pshufhw\0"
.LC630:
	.ascii "pshuflw\0"
.LC631:
	.ascii "pshufw\0"
.LC632:
	.ascii "psignb\0"
.LC633:
	.ascii "psignd\0"
.LC634:
	.ascii "psignw\0"
.LC635:
	.ascii "pslld\0"
.LC636:
	.ascii "pslldq\0"
.LC637:
	.ascii "psllq\0"
.LC638:
	.ascii "psllw\0"
.LC639:
	.ascii "psmash\0"
.LC640:
	.ascii "psrad\0"
.LC641:
	.ascii "psraw\0"
.LC642:
	.ascii "psrld\0"
.LC643:
	.ascii "psrldq\0"
.LC644:
	.ascii "psrlq\0"
.LC645:
	.ascii "psrlw\0"
.LC646:
	.ascii "psubb\0"
.LC647:
	.ascii "psubd\0"
.LC648:
	.ascii "psubq\0"
.LC649:
	.ascii "psubsb\0"
.LC650:
	.ascii "psubsw\0"
.LC651:
	.ascii "psubusb\0"
.LC652:
	.ascii "psubusw\0"
.LC653:
	.ascii "psubw\0"
.LC654:
	.ascii "pswapd\0"
.LC655:
	.ascii "ptest\0"
.LC656:
	.ascii "ptwrite\0"
.LC657:
	.ascii "punpckhbw\0"
.LC658:
	.ascii "punpckhdq\0"
.LC659:
	.ascii "punpckhqdq\0"
.LC660:
	.ascii "punpckhwd\0"
.LC661:
	.ascii "punpcklbw\0"
.LC662:
	.ascii "punpckldq\0"
.LC663:
	.ascii "punpcklqdq\0"
.LC664:
	.ascii "punpcklwd\0"
.LC665:
	.ascii "push\0"
.LC666:
	.ascii "pusha\0"
.LC667:
	.ascii "pushad\0"
.LC668:
	.ascii "pushf\0"
.LC669:
	.ascii "pushfd\0"
.LC670:
	.ascii "pushfq\0"
.LC671:
	.ascii "pvalidate\0"
.LC672:
	.ascii "pxor\0"
.LC673:
	.ascii "rcl\0"
.LC674:
	.ascii "rcpps\0"
.LC675:
	.ascii "rcpss\0"
.LC676:
	.ascii "rcr\0"
.LC677:
	.ascii "rdfsbase\0"
.LC678:
	.ascii "rdgsbase\0"
.LC679:
	.ascii "rdmsr\0"
.LC680:
	.ascii "rdmsrlist\0"
.LC681:
	.ascii "rdpid\0"
.LC682:
	.ascii "rdpkru\0"
.LC683:
	.ascii "rdpmc\0"
.LC684:
	.ascii "rdpru\0"
.LC685:
	.ascii "rdrand\0"
.LC686:
	.ascii "rdseed\0"
.LC687:
	.ascii "rdsspd\0"
.LC688:
	.ascii "rdsspq\0"
.LC689:
	.ascii "rdtsc\0"
.LC690:
	.ascii "rdtscp\0"
.LC691:
	.ascii "ret\0"
.LC692:
	.ascii "rmpadjust\0"
.LC693:
	.ascii "rmpupdate\0"
.LC694:
	.ascii "rol\0"
.LC695:
	.ascii "ror\0"
.LC696:
	.ascii "rorx\0"
.LC697:
	.ascii "roundpd\0"
.LC698:
	.ascii "roundps\0"
.LC699:
	.ascii "roundsd\0"
.LC700:
	.ascii "roundss\0"
.LC701:
	.ascii "rsm\0"
.LC702:
	.ascii "rsqrtps\0"
.LC703:
	.ascii "rsqrtss\0"
.LC704:
	.ascii "rstorssp\0"
.LC705:
	.ascii "sahf\0"
.LC706:
	.ascii "salc\0"
.LC707:
	.ascii "sar\0"
.LC708:
	.ascii "sarx\0"
.LC709:
	.ascii "saveprevssp\0"
.LC710:
	.ascii "sbb\0"
.LC711:
	.ascii "scasb\0"
.LC712:
	.ascii "scasd\0"
.LC713:
	.ascii "scasq\0"
.LC714:
	.ascii "scasw\0"
.LC715:
	.ascii "seamcall\0"
.LC716:
	.ascii "seamops\0"
.LC717:
	.ascii "seamret\0"
.LC718:
	.ascii "senduipi\0"
.LC719:
	.ascii "serialize\0"
.LC720:
	.ascii "setb\0"
.LC721:
	.ascii "setbe\0"
.LC722:
	.ascii "setl\0"
.LC723:
	.ascii "setle\0"
.LC724:
	.ascii "setnb\0"
.LC725:
	.ascii "setnbe\0"
.LC726:
	.ascii "setnl\0"
.LC727:
	.ascii "setnle\0"
.LC728:
	.ascii "setno\0"
.LC729:
	.ascii "setnp\0"
.LC730:
	.ascii "setns\0"
.LC731:
	.ascii "setnz\0"
.LC732:
	.ascii "seto\0"
.LC733:
	.ascii "setp\0"
.LC734:
	.ascii "sets\0"
.LC735:
	.ascii "setssbsy\0"
.LC736:
	.ascii "setz\0"
.LC737:
	.ascii "sfence\0"
.LC738:
	.ascii "sgdt\0"
.LC739:
	.ascii "sha1msg1\0"
.LC740:
	.ascii "sha1msg2\0"
.LC741:
	.ascii "sha1nexte\0"
.LC742:
	.ascii "sha1rnds4\0"
.LC743:
	.ascii "sha256msg1\0"
.LC744:
	.ascii "sha256msg2\0"
.LC745:
	.ascii "sha256rnds2\0"
.LC746:
	.ascii "shl\0"
.LC747:
	.ascii "shld\0"
.LC748:
	.ascii "shlx\0"
.LC749:
	.ascii "shr\0"
.LC750:
	.ascii "shrd\0"
.LC751:
	.ascii "shrx\0"
.LC752:
	.ascii "shufpd\0"
.LC753:
	.ascii "shufps\0"
.LC754:
	.ascii "sidt\0"
.LC755:
	.ascii "skinit\0"
.LC756:
	.ascii "sldt\0"
.LC757:
	.ascii "slwpcb\0"
.LC758:
	.ascii "smsw\0"
.LC759:
	.ascii "spflt\0"
.LC760:
	.ascii "sqrtpd\0"
.LC761:
	.ascii "sqrtps\0"
.LC762:
	.ascii "sqrtsd\0"
.LC763:
	.ascii "sqrtss\0"
.LC764:
	.ascii "stac\0"
.LC765:
	.ascii "stc\0"
.LC766:
	.ascii "std\0"
.LC767:
	.ascii "stgi\0"
.LC768:
	.ascii "sti\0"
.LC769:
	.ascii "stmxcsr\0"
.LC770:
	.ascii "stosb\0"
.LC771:
	.ascii "stosd\0"
.LC772:
	.ascii "stosq\0"
.LC773:
	.ascii "stosw\0"
.LC774:
	.ascii "str\0"
.LC775:
	.ascii "sttilecfg\0"
.LC776:
	.ascii "stui\0"
.LC777:
	.ascii "sub\0"
.LC778:
	.ascii "subpd\0"
.LC779:
	.ascii "subps\0"
.LC780:
	.ascii "subsd\0"
.LC781:
	.ascii "subss\0"
.LC782:
	.ascii "swapgs\0"
.LC783:
	.ascii "syscall\0"
.LC784:
	.ascii "sysenter\0"
.LC785:
	.ascii "sysexit\0"
.LC786:
	.ascii "sysret\0"
.LC787:
	.ascii "t1mskc\0"
.LC788:
	.ascii "tdcall\0"
.LC789:
	.ascii "tdpbf16ps\0"
.LC790:
	.ascii "tdpbssd\0"
.LC791:
	.ascii "tdpbsud\0"
.LC792:
	.ascii "tdpbusd\0"
.LC793:
	.ascii "tdpbuud\0"
.LC794:
	.ascii "tdpfp16ps\0"
.LC795:
	.ascii "test\0"
.LC796:
	.ascii "testui\0"
.LC797:
	.ascii "tileloadd\0"
.LC798:
	.ascii "tileloaddt1\0"
.LC799:
	.ascii "tilerelease\0"
.LC800:
	.ascii "tilestored\0"
.LC801:
	.ascii "tilezero\0"
.LC802:
	.ascii "tlbsync\0"
.LC803:
	.ascii "tpause\0"
.LC804:
	.ascii "tzcnt\0"
.LC805:
	.ascii "tzcnti\0"
.LC806:
	.ascii "tzmsk\0"
.LC807:
	.ascii "ucomisd\0"
.LC808:
	.ascii "ucomiss\0"
.LC809:
	.ascii "ud0\0"
.LC810:
	.ascii "ud1\0"
.LC811:
	.ascii "ud2\0"
.LC812:
	.ascii "uiret\0"
.LC813:
	.ascii "umonitor\0"
.LC814:
	.ascii "umwait\0"
.LC815:
	.ascii "unpckhpd\0"
.LC816:
	.ascii "unpckhps\0"
.LC817:
	.ascii "unpcklpd\0"
.LC818:
	.ascii "unpcklps\0"
.LC819:
	.ascii "v4fmaddps\0"
.LC820:
	.ascii "v4fmaddss\0"
.LC821:
	.ascii "v4fnmaddps\0"
.LC822:
	.ascii "v4fnmaddss\0"
.LC823:
	.ascii "vaddnpd\0"
.LC824:
	.ascii "vaddnps\0"
.LC825:
	.ascii "vaddpd\0"
.LC826:
	.ascii "vaddph\0"
.LC827:
	.ascii "vaddps\0"
.LC828:
	.ascii "vaddsd\0"
.LC829:
	.ascii "vaddsetsps\0"
.LC830:
	.ascii "vaddsh\0"
.LC831:
	.ascii "vaddss\0"
.LC832:
	.ascii "vaddsubpd\0"
.LC833:
	.ascii "vaddsubps\0"
.LC834:
	.ascii "vaesdec\0"
.LC835:
	.ascii "vaesdeclast\0"
.LC836:
	.ascii "vaesenc\0"
.LC837:
	.ascii "vaesenclast\0"
.LC838:
	.ascii "vaesimc\0"
.LC839:
	.ascii "vaeskeygenassist\0"
.LC840:
	.ascii "valignd\0"
.LC841:
	.ascii "valignq\0"
.LC842:
	.ascii "vandnpd\0"
.LC843:
	.ascii "vandnps\0"
.LC844:
	.ascii "vandpd\0"
.LC845:
	.ascii "vandps\0"
.LC846:
	.ascii "vbcstnebf162ps\0"
.LC847:
	.ascii "vbcstnesh2ps\0"
.LC848:
	.ascii "vblendmpd\0"
.LC849:
	.ascii "vblendmps\0"
.LC850:
	.ascii "vblendpd\0"
.LC851:
	.ascii "vblendps\0"
.LC852:
	.ascii "vblendvpd\0"
.LC853:
	.ascii "vblendvps\0"
.LC854:
	.ascii "vbroadcastf128\0"
.LC855:
	.ascii "vbroadcastf32x2\0"
.LC856:
	.ascii "vbroadcastf32x4\0"
.LC857:
	.ascii "vbroadcastf32x8\0"
.LC858:
	.ascii "vbroadcastf64x2\0"
.LC859:
	.ascii "vbroadcastf64x4\0"
.LC860:
	.ascii "vbroadcasti128\0"
.LC861:
	.ascii "vbroadcasti32x2\0"
.LC862:
	.ascii "vbroadcasti32x4\0"
.LC863:
	.ascii "vbroadcasti32x8\0"
.LC864:
	.ascii "vbroadcasti64x2\0"
.LC865:
	.ascii "vbroadcasti64x4\0"
.LC866:
	.ascii "vbroadcastsd\0"
.LC867:
	.ascii "vbroadcastss\0"
.LC868:
	.ascii "vcmppd\0"
.LC869:
	.ascii "vcmpph\0"
.LC870:
	.ascii "vcmpps\0"
.LC871:
	.ascii "vcmpsd\0"
.LC872:
	.ascii "vcmpsh\0"
.LC873:
	.ascii "vcmpss\0"
.LC874:
	.ascii "vcomisd\0"
.LC875:
	.ascii "vcomish\0"
.LC876:
	.ascii "vcomiss\0"
.LC877:
	.ascii "vcompresspd\0"
.LC878:
	.ascii "vcompressps\0"
.LC879:
	.ascii "vcvtdq2pd\0"
.LC880:
	.ascii "vcvtdq2ph\0"
.LC881:
	.ascii "vcvtdq2ps\0"
.LC882:
	.ascii "vcvtfxpntdq2ps\0"
.LC883:
	.ascii "vcvtfxpntpd2dq\0"
.LC884:
	.ascii "vcvtfxpntpd2udq\0"
.LC885:
	.ascii "vcvtfxpntps2dq\0"
.LC886:
	.ascii "vcvtfxpntps2udq\0"
.LC887:
	.ascii "vcvtfxpntudq2ps\0"
.LC888:
	.ascii "vcvtne2ps2bf16\0"
.LC889:
	.ascii "vcvtneebf162ps\0"
.LC890:
	.ascii "vcvtneeph2ps\0"
.LC891:
	.ascii "vcvtneobf162ps\0"
.LC892:
	.ascii "vcvtneoph2ps\0"
.LC893:
	.ascii "vcvtneps2bf16\0"
.LC894:
	.ascii "vcvtpd2dq\0"
.LC895:
	.ascii "vcvtpd2ph\0"
.LC896:
	.ascii "vcvtpd2ps\0"
.LC897:
	.ascii "vcvtpd2qq\0"
.LC898:
	.ascii "vcvtpd2udq\0"
.LC899:
	.ascii "vcvtpd2uqq\0"
.LC900:
	.ascii "vcvtph2dq\0"
.LC901:
	.ascii "vcvtph2pd\0"
.LC902:
	.ascii "vcvtph2ps\0"
.LC903:
	.ascii "vcvtph2psx\0"
.LC904:
	.ascii "vcvtph2qq\0"
.LC905:
	.ascii "vcvtph2udq\0"
.LC906:
	.ascii "vcvtph2uqq\0"
.LC907:
	.ascii "vcvtph2uw\0"
.LC908:
	.ascii "vcvtph2w\0"
.LC909:
	.ascii "vcvtps2dq\0"
.LC910:
	.ascii "vcvtps2pd\0"
.LC911:
	.ascii "vcvtps2ph\0"
.LC912:
	.ascii "vcvtps2phx\0"
.LC913:
	.ascii "vcvtps2qq\0"
.LC914:
	.ascii "vcvtps2udq\0"
.LC915:
	.ascii "vcvtps2uqq\0"
.LC916:
	.ascii "vcvtqq2pd\0"
.LC917:
	.ascii "vcvtqq2ph\0"
.LC918:
	.ascii "vcvtqq2ps\0"
.LC919:
	.ascii "vcvtsd2sh\0"
.LC920:
	.ascii "vcvtsd2si\0"
.LC921:
	.ascii "vcvtsd2ss\0"
.LC922:
	.ascii "vcvtsd2usi\0"
.LC923:
	.ascii "vcvtsh2sd\0"
.LC924:
	.ascii "vcvtsh2si\0"
.LC925:
	.ascii "vcvtsh2ss\0"
.LC926:
	.ascii "vcvtsh2usi\0"
.LC927:
	.ascii "vcvtsi2sd\0"
.LC928:
	.ascii "vcvtsi2sh\0"
.LC929:
	.ascii "vcvtsi2ss\0"
.LC930:
	.ascii "vcvtss2sd\0"
.LC931:
	.ascii "vcvtss2sh\0"
.LC932:
	.ascii "vcvtss2si\0"
.LC933:
	.ascii "vcvtss2usi\0"
.LC934:
	.ascii "vcvttpd2dq\0"
.LC935:
	.ascii "vcvttpd2qq\0"
.LC936:
	.ascii "vcvttpd2udq\0"
.LC937:
	.ascii "vcvttpd2uqq\0"
.LC938:
	.ascii "vcvttph2dq\0"
.LC939:
	.ascii "vcvttph2qq\0"
.LC940:
	.ascii "vcvttph2udq\0"
.LC941:
	.ascii "vcvttph2uqq\0"
.LC942:
	.ascii "vcvttph2uw\0"
.LC943:
	.ascii "vcvttph2w\0"
.LC944:
	.ascii "vcvttps2dq\0"
.LC945:
	.ascii "vcvttps2qq\0"
.LC946:
	.ascii "vcvttps2udq\0"
.LC947:
	.ascii "vcvttps2uqq\0"
.LC948:
	.ascii "vcvttsd2si\0"
.LC949:
	.ascii "vcvttsd2usi\0"
.LC950:
	.ascii "vcvttsh2si\0"
.LC951:
	.ascii "vcvttsh2usi\0"
.LC952:
	.ascii "vcvttss2si\0"
.LC953:
	.ascii "vcvttss2usi\0"
.LC954:
	.ascii "vcvtudq2pd\0"
.LC955:
	.ascii "vcvtudq2ph\0"
.LC956:
	.ascii "vcvtudq2ps\0"
.LC957:
	.ascii "vcvtuqq2pd\0"
.LC958:
	.ascii "vcvtuqq2ph\0"
.LC959:
	.ascii "vcvtuqq2ps\0"
.LC960:
	.ascii "vcvtusi2sd\0"
.LC961:
	.ascii "vcvtusi2sh\0"
.LC962:
	.ascii "vcvtusi2ss\0"
.LC963:
	.ascii "vcvtuw2ph\0"
.LC964:
	.ascii "vcvtw2ph\0"
.LC965:
	.ascii "vdbpsadbw\0"
.LC966:
	.ascii "vdivpd\0"
.LC967:
	.ascii "vdivph\0"
.LC968:
	.ascii "vdivps\0"
.LC969:
	.ascii "vdivsd\0"
.LC970:
	.ascii "vdivsh\0"
.LC971:
	.ascii "vdivss\0"
.LC972:
	.ascii "vdpbf16ps\0"
.LC973:
	.ascii "vdppd\0"
.LC974:
	.ascii "vdpps\0"
.LC975:
	.ascii "verr\0"
.LC976:
	.ascii "verw\0"
.LC977:
	.ascii "vexp223ps\0"
.LC978:
	.ascii "vexp2pd\0"
.LC979:
	.ascii "vexp2ps\0"
.LC980:
	.ascii "vexpandpd\0"
.LC981:
	.ascii "vexpandps\0"
.LC982:
	.ascii "vextractf128\0"
.LC983:
	.ascii "vextractf32x4\0"
.LC984:
	.ascii "vextractf32x8\0"
.LC985:
	.ascii "vextractf64x2\0"
.LC986:
	.ascii "vextractf64x4\0"
.LC987:
	.ascii "vextracti128\0"
.LC988:
	.ascii "vextracti32x4\0"
.LC989:
	.ascii "vextracti32x8\0"
.LC990:
	.ascii "vextracti64x2\0"
.LC991:
	.ascii "vextracti64x4\0"
.LC992:
	.ascii "vextractps\0"
.LC993:
	.ascii "vfcmaddcph\0"
.LC994:
	.ascii "vfcmaddcsh\0"
.LC995:
	.ascii "vfcmulcph\0"
.LC996:
	.ascii "vfcmulcsh\0"
.LC997:
	.ascii "vfixupimmpd\0"
.LC998:
	.ascii "vfixupimmps\0"
.LC999:
	.ascii "vfixupimmsd\0"
.LC1000:
	.ascii "vfixupimmss\0"
.LC1001:
	.ascii "vfixupnanpd\0"
.LC1002:
	.ascii "vfixupnanps\0"
.LC1003:
	.ascii "vfmadd132pd\0"
.LC1004:
	.ascii "vfmadd132ph\0"
.LC1005:
	.ascii "vfmadd132ps\0"
.LC1006:
	.ascii "vfmadd132sd\0"
.LC1007:
	.ascii "vfmadd132sh\0"
.LC1008:
	.ascii "vfmadd132ss\0"
.LC1009:
	.ascii "vfmadd213pd\0"
.LC1010:
	.ascii "vfmadd213ph\0"
.LC1011:
	.ascii "vfmadd213ps\0"
.LC1012:
	.ascii "vfmadd213sd\0"
.LC1013:
	.ascii "vfmadd213sh\0"
.LC1014:
	.ascii "vfmadd213ss\0"
.LC1015:
	.ascii "vfmadd231pd\0"
.LC1016:
	.ascii "vfmadd231ph\0"
.LC1017:
	.ascii "vfmadd231ps\0"
.LC1018:
	.ascii "vfmadd231sd\0"
.LC1019:
	.ascii "vfmadd231sh\0"
.LC1020:
	.ascii "vfmadd231ss\0"
.LC1021:
	.ascii "vfmadd233ps\0"
.LC1022:
	.ascii "vfmaddcph\0"
.LC1023:
	.ascii "vfmaddcsh\0"
.LC1024:
	.ascii "vfmaddpd\0"
.LC1025:
	.ascii "vfmaddps\0"
.LC1026:
	.ascii "vfmaddsd\0"
.LC1027:
	.ascii "vfmaddss\0"
.LC1028:
	.ascii "vfmaddsub132pd\0"
.LC1029:
	.ascii "vfmaddsub132ph\0"
.LC1030:
	.ascii "vfmaddsub132ps\0"
.LC1031:
	.ascii "vfmaddsub213pd\0"
.LC1032:
	.ascii "vfmaddsub213ph\0"
.LC1033:
	.ascii "vfmaddsub213ps\0"
.LC1034:
	.ascii "vfmaddsub231pd\0"
.LC1035:
	.ascii "vfmaddsub231ph\0"
.LC1036:
	.ascii "vfmaddsub231ps\0"
.LC1037:
	.ascii "vfmaddsubpd\0"
.LC1038:
	.ascii "vfmaddsubps\0"
.LC1039:
	.ascii "vfmsub132pd\0"
.LC1040:
	.ascii "vfmsub132ph\0"
.LC1041:
	.ascii "vfmsub132ps\0"
.LC1042:
	.ascii "vfmsub132sd\0"
.LC1043:
	.ascii "vfmsub132sh\0"
.LC1044:
	.ascii "vfmsub132ss\0"
.LC1045:
	.ascii "vfmsub213pd\0"
.LC1046:
	.ascii "vfmsub213ph\0"
.LC1047:
	.ascii "vfmsub213ps\0"
.LC1048:
	.ascii "vfmsub213sd\0"
.LC1049:
	.ascii "vfmsub213sh\0"
.LC1050:
	.ascii "vfmsub213ss\0"
.LC1051:
	.ascii "vfmsub231pd\0"
.LC1052:
	.ascii "vfmsub231ph\0"
.LC1053:
	.ascii "vfmsub231ps\0"
.LC1054:
	.ascii "vfmsub231sd\0"
.LC1055:
	.ascii "vfmsub231sh\0"
.LC1056:
	.ascii "vfmsub231ss\0"
.LC1057:
	.ascii "vfmsubadd132pd\0"
.LC1058:
	.ascii "vfmsubadd132ph\0"
.LC1059:
	.ascii "vfmsubadd132ps\0"
.LC1060:
	.ascii "vfmsubadd213pd\0"
.LC1061:
	.ascii "vfmsubadd213ph\0"
.LC1062:
	.ascii "vfmsubadd213ps\0"
.LC1063:
	.ascii "vfmsubadd231pd\0"
.LC1064:
	.ascii "vfmsubadd231ph\0"
.LC1065:
	.ascii "vfmsubadd231ps\0"
.LC1066:
	.ascii "vfmsubaddpd\0"
.LC1067:
	.ascii "vfmsubaddps\0"
.LC1068:
	.ascii "vfmsubpd\0"
.LC1069:
	.ascii "vfmsubps\0"
.LC1070:
	.ascii "vfmsubsd\0"
.LC1071:
	.ascii "vfmsubss\0"
.LC1072:
	.ascii "vfmulcph\0"
.LC1073:
	.ascii "vfmulcsh\0"
.LC1074:
	.ascii "vfnmadd132pd\0"
.LC1075:
	.ascii "vfnmadd132ph\0"
.LC1076:
	.ascii "vfnmadd132ps\0"
.LC1077:
	.ascii "vfnmadd132sd\0"
.LC1078:
	.ascii "vfnmadd132sh\0"
.LC1079:
	.ascii "vfnmadd132ss\0"
.LC1080:
	.ascii "vfnmadd213pd\0"
.LC1081:
	.ascii "vfnmadd213ph\0"
.LC1082:
	.ascii "vfnmadd213ps\0"
.LC1083:
	.ascii "vfnmadd213sd\0"
.LC1084:
	.ascii "vfnmadd213sh\0"
.LC1085:
	.ascii "vfnmadd213ss\0"
.LC1086:
	.ascii "vfnmadd231pd\0"
.LC1087:
	.ascii "vfnmadd231ph\0"
.LC1088:
	.ascii "vfnmadd231ps\0"
.LC1089:
	.ascii "vfnmadd231sd\0"
.LC1090:
	.ascii "vfnmadd231sh\0"
.LC1091:
	.ascii "vfnmadd231ss\0"
.LC1092:
	.ascii "vfnmaddpd\0"
.LC1093:
	.ascii "vfnmaddps\0"
.LC1094:
	.ascii "vfnmaddsd\0"
.LC1095:
	.ascii "vfnmaddss\0"
.LC1096:
	.ascii "vfnmsub132pd\0"
.LC1097:
	.ascii "vfnmsub132ph\0"
.LC1098:
	.ascii "vfnmsub132ps\0"
.LC1099:
	.ascii "vfnmsub132sd\0"
.LC1100:
	.ascii "vfnmsub132sh\0"
.LC1101:
	.ascii "vfnmsub132ss\0"
.LC1102:
	.ascii "vfnmsub213pd\0"
.LC1103:
	.ascii "vfnmsub213ph\0"
.LC1104:
	.ascii "vfnmsub213ps\0"
.LC1105:
	.ascii "vfnmsub213sd\0"
.LC1106:
	.ascii "vfnmsub213sh\0"
.LC1107:
	.ascii "vfnmsub213ss\0"
.LC1108:
	.ascii "vfnmsub231pd\0"
.LC1109:
	.ascii "vfnmsub231ph\0"
.LC1110:
	.ascii "vfnmsub231ps\0"
.LC1111:
	.ascii "vfnmsub231sd\0"
.LC1112:
	.ascii "vfnmsub231sh\0"
.LC1113:
	.ascii "vfnmsub231ss\0"
.LC1114:
	.ascii "vfnmsubpd\0"
.LC1115:
	.ascii "vfnmsubps\0"
.LC1116:
	.ascii "vfnmsubsd\0"
.LC1117:
	.ascii "vfnmsubss\0"
.LC1118:
	.ascii "vfpclasspd\0"
.LC1119:
	.ascii "vfpclassph\0"
.LC1120:
	.ascii "vfpclassps\0"
.LC1121:
	.ascii "vfpclasssd\0"
.LC1122:
	.ascii "vfpclasssh\0"
.LC1123:
	.ascii "vfpclassss\0"
.LC1124:
	.ascii "vfrczpd\0"
.LC1125:
	.ascii "vfrczps\0"
.LC1126:
	.ascii "vfrczsd\0"
.LC1127:
	.ascii "vfrczss\0"
.LC1128:
	.ascii "vgatherdpd\0"
.LC1129:
	.ascii "vgatherdps\0"
.LC1130:
	.ascii "vgatherpf0dpd\0"
.LC1131:
	.ascii "vgatherpf0dps\0"
.LC1132:
	.ascii "vgatherpf0hintdpd\0"
.LC1133:
	.ascii "vgatherpf0hintdps\0"
.LC1134:
	.ascii "vgatherpf0qpd\0"
.LC1135:
	.ascii "vgatherpf0qps\0"
.LC1136:
	.ascii "vgatherpf1dpd\0"
.LC1137:
	.ascii "vgatherpf1dps\0"
.LC1138:
	.ascii "vgatherpf1qpd\0"
.LC1139:
	.ascii "vgatherpf1qps\0"
.LC1140:
	.ascii "vgatherqpd\0"
.LC1141:
	.ascii "vgatherqps\0"
.LC1142:
	.ascii "vgetexppd\0"
.LC1143:
	.ascii "vgetexpph\0"
.LC1144:
	.ascii "vgetexpps\0"
.LC1145:
	.ascii "vgetexpsd\0"
.LC1146:
	.ascii "vgetexpsh\0"
.LC1147:
	.ascii "vgetexpss\0"
.LC1148:
	.ascii "vgetmantpd\0"
.LC1149:
	.ascii "vgetmantph\0"
.LC1150:
	.ascii "vgetmantps\0"
.LC1151:
	.ascii "vgetmantsd\0"
.LC1152:
	.ascii "vgetmantsh\0"
.LC1153:
	.ascii "vgetmantss\0"
.LC1154:
	.ascii "vgf2p8affineinvqb\0"
.LC1155:
	.ascii "vgf2p8affineqb\0"
.LC1156:
	.ascii "vgf2p8mulb\0"
.LC1157:
	.ascii "vgmaxabsps\0"
.LC1158:
	.ascii "vgmaxpd\0"
.LC1159:
	.ascii "vgmaxps\0"
.LC1160:
	.ascii "vgminpd\0"
.LC1161:
	.ascii "vgminps\0"
.LC1162:
	.ascii "vhaddpd\0"
.LC1163:
	.ascii "vhaddps\0"
.LC1164:
	.ascii "vhsubpd\0"
.LC1165:
	.ascii "vhsubps\0"
.LC1166:
	.ascii "vinsertf128\0"
.LC1167:
	.ascii "vinsertf32x4\0"
.LC1168:
	.ascii "vinsertf32x8\0"
.LC1169:
	.ascii "vinsertf64x2\0"
.LC1170:
	.ascii "vinsertf64x4\0"
.LC1171:
	.ascii "vinserti128\0"
.LC1172:
	.ascii "vinserti32x4\0"
.LC1173:
	.ascii "vinserti32x8\0"
.LC1174:
	.ascii "vinserti64x2\0"
.LC1175:
	.ascii "vinserti64x4\0"
.LC1176:
	.ascii "vinsertps\0"
.LC1177:
	.ascii "vlddqu\0"
.LC1178:
	.ascii "vldmxcsr\0"
.LC1179:
	.ascii "vloadunpackhd\0"
.LC1180:
	.ascii "vloadunpackhpd\0"
.LC1181:
	.ascii "vloadunpackhps\0"
.LC1182:
	.ascii "vloadunpackhq\0"
.LC1183:
	.ascii "vloadunpackld\0"
.LC1184:
	.ascii "vloadunpacklpd\0"
.LC1185:
	.ascii "vloadunpacklps\0"
.LC1186:
	.ascii "vloadunpacklq\0"
.LC1187:
	.ascii "vlog2ps\0"
.LC1188:
	.ascii "vmaskmovdqu\0"
.LC1189:
	.ascii "vmaskmovpd\0"
.LC1190:
	.ascii "vmaskmovps\0"
.LC1191:
	.ascii "vmaxpd\0"
.LC1192:
	.ascii "vmaxph\0"
.LC1193:
	.ascii "vmaxps\0"
.LC1194:
	.ascii "vmaxsd\0"
.LC1195:
	.ascii "vmaxsh\0"
.LC1196:
	.ascii "vmaxss\0"
.LC1197:
	.ascii "vmcall\0"
.LC1198:
	.ascii "vmclear\0"
.LC1199:
	.ascii "vmfunc\0"
.LC1200:
	.ascii "vminpd\0"
.LC1201:
	.ascii "vminph\0"
.LC1202:
	.ascii "vminps\0"
.LC1203:
	.ascii "vminsd\0"
.LC1204:
	.ascii "vminsh\0"
.LC1205:
	.ascii "vminss\0"
.LC1206:
	.ascii "vmlaunch\0"
.LC1207:
	.ascii "vmload\0"
.LC1208:
	.ascii "vmmcall\0"
.LC1209:
	.ascii "vmovapd\0"
.LC1210:
	.ascii "vmovaps\0"
.LC1211:
	.ascii "vmovd\0"
.LC1212:
	.ascii "vmovddup\0"
.LC1213:
	.ascii "vmovdqa\0"
.LC1214:
	.ascii "vmovdqa32\0"
.LC1215:
	.ascii "vmovdqa64\0"
.LC1216:
	.ascii "vmovdqu\0"
.LC1217:
	.ascii "vmovdqu16\0"
.LC1218:
	.ascii "vmovdqu32\0"
.LC1219:
	.ascii "vmovdqu64\0"
.LC1220:
	.ascii "vmovdqu8\0"
.LC1221:
	.ascii "vmovhlps\0"
.LC1222:
	.ascii "vmovhpd\0"
.LC1223:
	.ascii "vmovhps\0"
.LC1224:
	.ascii "vmovlhps\0"
.LC1225:
	.ascii "vmovlpd\0"
.LC1226:
	.ascii "vmovlps\0"
.LC1227:
	.ascii "vmovmskpd\0"
.LC1228:
	.ascii "vmovmskps\0"
.LC1229:
	.ascii "vmovnrapd\0"
.LC1230:
	.ascii "vmovnraps\0"
.LC1231:
	.ascii "vmovnrngoapd\0"
.LC1232:
	.ascii "vmovnrngoaps\0"
.LC1233:
	.ascii "vmovntdq\0"
.LC1234:
	.ascii "vmovntdqa\0"
.LC1235:
	.ascii "vmovntpd\0"
.LC1236:
	.ascii "vmovntps\0"
.LC1237:
	.ascii "vmovq\0"
.LC1238:
	.ascii "vmovsd\0"
.LC1239:
	.ascii "vmovsh\0"
.LC1240:
	.ascii "vmovshdup\0"
.LC1241:
	.ascii "vmovsldup\0"
.LC1242:
	.ascii "vmovss\0"
.LC1243:
	.ascii "vmovupd\0"
.LC1244:
	.ascii "vmovups\0"
.LC1245:
	.ascii "vmovw\0"
.LC1246:
	.ascii "vmpsadbw\0"
.LC1247:
	.ascii "vmptrld\0"
.LC1248:
	.ascii "vmptrst\0"
.LC1249:
	.ascii "vmread\0"
.LC1250:
	.ascii "vmresume\0"
.LC1251:
	.ascii "vmrun\0"
.LC1252:
	.ascii "vmsave\0"
.LC1253:
	.ascii "vmulpd\0"
.LC1254:
	.ascii "vmulph\0"
.LC1255:
	.ascii "vmulps\0"
.LC1256:
	.ascii "vmulsd\0"
.LC1257:
	.ascii "vmulsh\0"
.LC1258:
	.ascii "vmulss\0"
.LC1259:
	.ascii "vmwrite\0"
.LC1260:
	.ascii "vmxoff\0"
.LC1261:
	.ascii "vmxon\0"
.LC1262:
	.ascii "vorpd\0"
.LC1263:
	.ascii "vorps\0"
.LC1264:
	.ascii "vp2intersectd\0"
.LC1265:
	.ascii "vp2intersectq\0"
.LC1266:
	.ascii "vp4dpwssd\0"
.LC1267:
	.ascii "vp4dpwssds\0"
.LC1268:
	.ascii "vpabsb\0"
.LC1269:
	.ascii "vpabsd\0"
.LC1270:
	.ascii "vpabsq\0"
.LC1271:
	.ascii "vpabsw\0"
.LC1272:
	.ascii "vpackssdw\0"
.LC1273:
	.ascii "vpacksswb\0"
.LC1274:
	.ascii "vpackstorehd\0"
.LC1275:
	.ascii "vpackstorehpd\0"
.LC1276:
	.ascii "vpackstorehps\0"
.LC1277:
	.ascii "vpackstorehq\0"
.LC1278:
	.ascii "vpackstoreld\0"
.LC1279:
	.ascii "vpackstorelpd\0"
.LC1280:
	.ascii "vpackstorelps\0"
.LC1281:
	.ascii "vpackstorelq\0"
.LC1282:
	.ascii "vpackusdw\0"
.LC1283:
	.ascii "vpackuswb\0"
.LC1284:
	.ascii "vpadcd\0"
.LC1285:
	.ascii "vpaddb\0"
.LC1286:
	.ascii "vpaddd\0"
.LC1287:
	.ascii "vpaddq\0"
.LC1288:
	.ascii "vpaddsb\0"
.LC1289:
	.ascii "vpaddsetcd\0"
.LC1290:
	.ascii "vpaddsetsd\0"
.LC1291:
	.ascii "vpaddsw\0"
.LC1292:
	.ascii "vpaddusb\0"
.LC1293:
	.ascii "vpaddusw\0"
.LC1294:
	.ascii "vpaddw\0"
.LC1295:
	.ascii "vpalignr\0"
.LC1296:
	.ascii "vpand\0"
.LC1297:
	.ascii "vpandd\0"
.LC1298:
	.ascii "vpandn\0"
.LC1299:
	.ascii "vpandnd\0"
.LC1300:
	.ascii "vpandnq\0"
.LC1301:
	.ascii "vpandq\0"
.LC1302:
	.ascii "vpavgb\0"
.LC1303:
	.ascii "vpavgw\0"
.LC1304:
	.ascii "vpblendd\0"
.LC1305:
	.ascii "vpblendmb\0"
.LC1306:
	.ascii "vpblendmd\0"
.LC1307:
	.ascii "vpblendmq\0"
.LC1308:
	.ascii "vpblendmw\0"
.LC1309:
	.ascii "vpblendvb\0"
.LC1310:
	.ascii "vpblendw\0"
.LC1311:
	.ascii "vpbroadcastb\0"
.LC1312:
	.ascii "vpbroadcastd\0"
.LC1313:
	.ascii "vpbroadcastmb2q\0"
.LC1314:
	.ascii "vpbroadcastmw2d\0"
.LC1315:
	.ascii "vpbroadcastq\0"
.LC1316:
	.ascii "vpbroadcastw\0"
.LC1317:
	.ascii "vpclmulqdq\0"
.LC1318:
	.ascii "vpcmov\0"
.LC1319:
	.ascii "vpcmpb\0"
.LC1320:
	.ascii "vpcmpd\0"
.LC1321:
	.ascii "vpcmpeqb\0"
.LC1322:
	.ascii "vpcmpeqd\0"
.LC1323:
	.ascii "vpcmpeqq\0"
.LC1324:
	.ascii "vpcmpeqw\0"
.LC1325:
	.ascii "vpcmpestri\0"
.LC1326:
	.ascii "vpcmpestrm\0"
.LC1327:
	.ascii "vpcmpgtb\0"
.LC1328:
	.ascii "vpcmpgtd\0"
.LC1329:
	.ascii "vpcmpgtq\0"
.LC1330:
	.ascii "vpcmpgtw\0"
.LC1331:
	.ascii "vpcmpistri\0"
.LC1332:
	.ascii "vpcmpistrm\0"
.LC1333:
	.ascii "vpcmpltd\0"
.LC1334:
	.ascii "vpcmpq\0"
.LC1335:
	.ascii "vpcmpub\0"
.LC1336:
	.ascii "vpcmpud\0"
.LC1337:
	.ascii "vpcmpuq\0"
.LC1338:
	.ascii "vpcmpuw\0"
.LC1339:
	.ascii "vpcmpw\0"
.LC1340:
	.ascii "vpcomb\0"
.LC1341:
	.ascii "vpcomd\0"
.LC1342:
	.ascii "vpcompressb\0"
.LC1343:
	.ascii "vpcompressd\0"
.LC1344:
	.ascii "vpcompressq\0"
.LC1345:
	.ascii "vpcompressw\0"
.LC1346:
	.ascii "vpcomq\0"
.LC1347:
	.ascii "vpcomub\0"
.LC1348:
	.ascii "vpcomud\0"
.LC1349:
	.ascii "vpcomuq\0"
.LC1350:
	.ascii "vpcomuw\0"
.LC1351:
	.ascii "vpcomw\0"
.LC1352:
	.ascii "vpconflictd\0"
.LC1353:
	.ascii "vpconflictq\0"
.LC1354:
	.ascii "vpdpbssd\0"
.LC1355:
	.ascii "vpdpbssds\0"
.LC1356:
	.ascii "vpdpbsud\0"
.LC1357:
	.ascii "vpdpbsuds\0"
.LC1358:
	.ascii "vpdpbusd\0"
.LC1359:
	.ascii "vpdpbusds\0"
.LC1360:
	.ascii "vpdpbuud\0"
.LC1361:
	.ascii "vpdpbuuds\0"
.LC1362:
	.ascii "vpdpwssd\0"
.LC1363:
	.ascii "vpdpwssds\0"
.LC1364:
	.ascii "vpdpwsud\0"
.LC1365:
	.ascii "vpdpwsuds\0"
.LC1366:
	.ascii "vpdpwusd\0"
.LC1367:
	.ascii "vpdpwusds\0"
.LC1368:
	.ascii "vpdpwuud\0"
.LC1369:
	.ascii "vpdpwuuds\0"
.LC1370:
	.ascii "vperm2f128\0"
.LC1371:
	.ascii "vperm2i128\0"
.LC1372:
	.ascii "vpermb\0"
.LC1373:
	.ascii "vpermd\0"
.LC1374:
	.ascii "vpermf32x4\0"
.LC1375:
	.ascii "vpermi2b\0"
.LC1376:
	.ascii "vpermi2d\0"
.LC1377:
	.ascii "vpermi2pd\0"
.LC1378:
	.ascii "vpermi2ps\0"
.LC1379:
	.ascii "vpermi2q\0"
.LC1380:
	.ascii "vpermi2w\0"
.LC1381:
	.ascii "vpermil2pd\0"
.LC1382:
	.ascii "vpermil2ps\0"
.LC1383:
	.ascii "vpermilpd\0"
.LC1384:
	.ascii "vpermilps\0"
.LC1385:
	.ascii "vpermpd\0"
.LC1386:
	.ascii "vpermps\0"
.LC1387:
	.ascii "vpermq\0"
.LC1388:
	.ascii "vpermt2b\0"
.LC1389:
	.ascii "vpermt2d\0"
.LC1390:
	.ascii "vpermt2pd\0"
.LC1391:
	.ascii "vpermt2ps\0"
.LC1392:
	.ascii "vpermt2q\0"
.LC1393:
	.ascii "vpermt2w\0"
.LC1394:
	.ascii "vpermw\0"
.LC1395:
	.ascii "vpexpandb\0"
.LC1396:
	.ascii "vpexpandd\0"
.LC1397:
	.ascii "vpexpandq\0"
.LC1398:
	.ascii "vpexpandw\0"
.LC1399:
	.ascii "vpextrb\0"
.LC1400:
	.ascii "vpextrd\0"
.LC1401:
	.ascii "vpextrq\0"
.LC1402:
	.ascii "vpextrw\0"
.LC1403:
	.ascii "vpgatherdd\0"
.LC1404:
	.ascii "vpgatherdq\0"
.LC1405:
	.ascii "vpgatherqd\0"
.LC1406:
	.ascii "vpgatherqq\0"
.LC1407:
	.ascii "vphaddbd\0"
.LC1408:
	.ascii "vphaddbq\0"
.LC1409:
	.ascii "vphaddbw\0"
.LC1410:
	.ascii "vphaddd\0"
.LC1411:
	.ascii "vphadddq\0"
.LC1412:
	.ascii "vphaddsw\0"
.LC1413:
	.ascii "vphaddubd\0"
.LC1414:
	.ascii "vphaddubq\0"
.LC1415:
	.ascii "vphaddubw\0"
.LC1416:
	.ascii "vphaddudq\0"
.LC1417:
	.ascii "vphadduwd\0"
.LC1418:
	.ascii "vphadduwq\0"
.LC1419:
	.ascii "vphaddw\0"
.LC1420:
	.ascii "vphaddwd\0"
.LC1421:
	.ascii "vphaddwq\0"
.LC1422:
	.ascii "vphminposuw\0"
.LC1423:
	.ascii "vphsubbw\0"
.LC1424:
	.ascii "vphsubd\0"
.LC1425:
	.ascii "vphsubdq\0"
.LC1426:
	.ascii "vphsubsw\0"
.LC1427:
	.ascii "vphsubw\0"
.LC1428:
	.ascii "vphsubwd\0"
.LC1429:
	.ascii "vpinsrb\0"
.LC1430:
	.ascii "vpinsrd\0"
.LC1431:
	.ascii "vpinsrq\0"
.LC1432:
	.ascii "vpinsrw\0"
.LC1433:
	.ascii "vplzcntd\0"
.LC1434:
	.ascii "vplzcntq\0"
.LC1435:
	.ascii "vpmacsdd\0"
.LC1436:
	.ascii "vpmacsdqh\0"
.LC1437:
	.ascii "vpmacsdql\0"
.LC1438:
	.ascii "vpmacssdd\0"
.LC1439:
	.ascii "vpmacssdqh\0"
.LC1440:
	.ascii "vpmacssdql\0"
.LC1441:
	.ascii "vpmacsswd\0"
.LC1442:
	.ascii "vpmacssww\0"
.LC1443:
	.ascii "vpmacswd\0"
.LC1444:
	.ascii "vpmacsww\0"
.LC1445:
	.ascii "vpmadcsswd\0"
.LC1446:
	.ascii "vpmadcswd\0"
.LC1447:
	.ascii "vpmadd231d\0"
.LC1448:
	.ascii "vpmadd233d\0"
.LC1449:
	.ascii "vpmadd52huq\0"
.LC1450:
	.ascii "vpmadd52luq\0"
.LC1451:
	.ascii "vpmaddubsw\0"
.LC1452:
	.ascii "vpmaddwd\0"
.LC1453:
	.ascii "vpmaskmovd\0"
.LC1454:
	.ascii "vpmaskmovq\0"
.LC1455:
	.ascii "vpmaxsb\0"
.LC1456:
	.ascii "vpmaxsd\0"
.LC1457:
	.ascii "vpmaxsq\0"
.LC1458:
	.ascii "vpmaxsw\0"
.LC1459:
	.ascii "vpmaxub\0"
.LC1460:
	.ascii "vpmaxud\0"
.LC1461:
	.ascii "vpmaxuq\0"
.LC1462:
	.ascii "vpmaxuw\0"
.LC1463:
	.ascii "vpminsb\0"
.LC1464:
	.ascii "vpminsd\0"
.LC1465:
	.ascii "vpminsq\0"
.LC1466:
	.ascii "vpminsw\0"
.LC1467:
	.ascii "vpminub\0"
.LC1468:
	.ascii "vpminud\0"
.LC1469:
	.ascii "vpminuq\0"
.LC1470:
	.ascii "vpminuw\0"
.LC1471:
	.ascii "vpmovb2m\0"
.LC1472:
	.ascii "vpmovd2m\0"
.LC1473:
	.ascii "vpmovdb\0"
.LC1474:
	.ascii "vpmovdw\0"
.LC1475:
	.ascii "vpmovm2b\0"
.LC1476:
	.ascii "vpmovm2d\0"
.LC1477:
	.ascii "vpmovm2q\0"
.LC1478:
	.ascii "vpmovm2w\0"
.LC1479:
	.ascii "vpmovmskb\0"
.LC1480:
	.ascii "vpmovq2m\0"
.LC1481:
	.ascii "vpmovqb\0"
.LC1482:
	.ascii "vpmovqd\0"
.LC1483:
	.ascii "vpmovqw\0"
.LC1484:
	.ascii "vpmovsdb\0"
.LC1485:
	.ascii "vpmovsdw\0"
.LC1486:
	.ascii "vpmovsqb\0"
.LC1487:
	.ascii "vpmovsqd\0"
.LC1488:
	.ascii "vpmovsqw\0"
.LC1489:
	.ascii "vpmovswb\0"
.LC1490:
	.ascii "vpmovsxbd\0"
.LC1491:
	.ascii "vpmovsxbq\0"
.LC1492:
	.ascii "vpmovsxbw\0"
.LC1493:
	.ascii "vpmovsxdq\0"
.LC1494:
	.ascii "vpmovsxwd\0"
.LC1495:
	.ascii "vpmovsxwq\0"
.LC1496:
	.ascii "vpmovusdb\0"
.LC1497:
	.ascii "vpmovusdw\0"
.LC1498:
	.ascii "vpmovusqb\0"
.LC1499:
	.ascii "vpmovusqd\0"
.LC1500:
	.ascii "vpmovusqw\0"
.LC1501:
	.ascii "vpmovuswb\0"
.LC1502:
	.ascii "vpmovw2m\0"
.LC1503:
	.ascii "vpmovwb\0"
.LC1504:
	.ascii "vpmovzxbd\0"
.LC1505:
	.ascii "vpmovzxbq\0"
.LC1506:
	.ascii "vpmovzxbw\0"
.LC1507:
	.ascii "vpmovzxdq\0"
.LC1508:
	.ascii "vpmovzxwd\0"
.LC1509:
	.ascii "vpmovzxwq\0"
.LC1510:
	.ascii "vpmuldq\0"
.LC1511:
	.ascii "vpmulhd\0"
.LC1512:
	.ascii "vpmulhrsw\0"
.LC1513:
	.ascii "vpmulhud\0"
.LC1514:
	.ascii "vpmulhuw\0"
.LC1515:
	.ascii "vpmulhw\0"
.LC1516:
	.ascii "vpmulld\0"
.LC1517:
	.ascii "vpmullq\0"
.LC1518:
	.ascii "vpmullw\0"
.LC1519:
	.ascii "vpmultishiftqb\0"
.LC1520:
	.ascii "vpmuludq\0"
.LC1521:
	.ascii "vpopcntb\0"
.LC1522:
	.ascii "vpopcntd\0"
.LC1523:
	.ascii "vpopcntq\0"
.LC1524:
	.ascii "vpopcntw\0"
.LC1525:
	.ascii "vpor\0"
.LC1526:
	.ascii "vpord\0"
.LC1527:
	.ascii "vporq\0"
.LC1528:
	.ascii "vpperm\0"
.LC1529:
	.ascii "vprefetch0\0"
.LC1530:
	.ascii "vprefetch1\0"
.LC1531:
	.ascii "vprefetch2\0"
.LC1532:
	.ascii "vprefetche0\0"
.LC1533:
	.ascii "vprefetche1\0"
.LC1534:
	.ascii "vprefetche2\0"
.LC1535:
	.ascii "vprefetchenta\0"
.LC1536:
	.ascii "vprefetchnta\0"
.LC1537:
	.ascii "vprold\0"
.LC1538:
	.ascii "vprolq\0"
.LC1539:
	.ascii "vprolvd\0"
.LC1540:
	.ascii "vprolvq\0"
.LC1541:
	.ascii "vprord\0"
.LC1542:
	.ascii "vprorq\0"
.LC1543:
	.ascii "vprorvd\0"
.LC1544:
	.ascii "vprorvq\0"
.LC1545:
	.ascii "vprotb\0"
.LC1546:
	.ascii "vprotd\0"
.LC1547:
	.ascii "vprotq\0"
.LC1548:
	.ascii "vprotw\0"
.LC1549:
	.ascii "vpsadbw\0"
.LC1550:
	.ascii "vpsbbd\0"
.LC1551:
	.ascii "vpsbbrd\0"
.LC1552:
	.ascii "vpscatterdd\0"
.LC1553:
	.ascii "vpscatterdq\0"
.LC1554:
	.ascii "vpscatterqd\0"
.LC1555:
	.ascii "vpscatterqq\0"
.LC1556:
	.ascii "vpshab\0"
.LC1557:
	.ascii "vpshad\0"
.LC1558:
	.ascii "vpshaq\0"
.LC1559:
	.ascii "vpshaw\0"
.LC1560:
	.ascii "vpshlb\0"
.LC1561:
	.ascii "vpshld\0"
.LC1562:
	.ascii "vpshldd\0"
.LC1563:
	.ascii "vpshldq\0"
.LC1564:
	.ascii "vpshldvd\0"
.LC1565:
	.ascii "vpshldvq\0"
.LC1566:
	.ascii "vpshldvw\0"
.LC1567:
	.ascii "vpshldw\0"
.LC1568:
	.ascii "vpshlq\0"
.LC1569:
	.ascii "vpshlw\0"
.LC1570:
	.ascii "vpshrdd\0"
.LC1571:
	.ascii "vpshrdq\0"
.LC1572:
	.ascii "vpshrdvd\0"
.LC1573:
	.ascii "vpshrdvq\0"
.LC1574:
	.ascii "vpshrdvw\0"
.LC1575:
	.ascii "vpshrdw\0"
.LC1576:
	.ascii "vpshufb\0"
.LC1577:
	.ascii "vpshufbitqmb\0"
.LC1578:
	.ascii "vpshufd\0"
.LC1579:
	.ascii "vpshufhw\0"
.LC1580:
	.ascii "vpshuflw\0"
.LC1581:
	.ascii "vpsignb\0"
.LC1582:
	.ascii "vpsignd\0"
.LC1583:
	.ascii "vpsignw\0"
.LC1584:
	.ascii "vpslld\0"
.LC1585:
	.ascii "vpslldq\0"
.LC1586:
	.ascii "vpsllq\0"
.LC1587:
	.ascii "vpsllvd\0"
.LC1588:
	.ascii "vpsllvq\0"
.LC1589:
	.ascii "vpsllvw\0"
.LC1590:
	.ascii "vpsllw\0"
.LC1591:
	.ascii "vpsrad\0"
.LC1592:
	.ascii "vpsraq\0"
.LC1593:
	.ascii "vpsravd\0"
.LC1594:
	.ascii "vpsravq\0"
.LC1595:
	.ascii "vpsravw\0"
.LC1596:
	.ascii "vpsraw\0"
.LC1597:
	.ascii "vpsrld\0"
.LC1598:
	.ascii "vpsrldq\0"
.LC1599:
	.ascii "vpsrlq\0"
.LC1600:
	.ascii "vpsrlvd\0"
.LC1601:
	.ascii "vpsrlvq\0"
.LC1602:
	.ascii "vpsrlvw\0"
.LC1603:
	.ascii "vpsrlw\0"
.LC1604:
	.ascii "vpsubb\0"
.LC1605:
	.ascii "vpsubd\0"
.LC1606:
	.ascii "vpsubq\0"
.LC1607:
	.ascii "vpsubrd\0"
.LC1608:
	.ascii "vpsubrsetbd\0"
.LC1609:
	.ascii "vpsubsb\0"
.LC1610:
	.ascii "vpsubsetbd\0"
.LC1611:
	.ascii "vpsubsw\0"
.LC1612:
	.ascii "vpsubusb\0"
.LC1613:
	.ascii "vpsubusw\0"
.LC1614:
	.ascii "vpsubw\0"
.LC1615:
	.ascii "vpternlogd\0"
.LC1616:
	.ascii "vpternlogq\0"
.LC1617:
	.ascii "vptest\0"
.LC1618:
	.ascii "vptestmb\0"
.LC1619:
	.ascii "vptestmd\0"
.LC1620:
	.ascii "vptestmq\0"
.LC1621:
	.ascii "vptestmw\0"
.LC1622:
	.ascii "vptestnmb\0"
.LC1623:
	.ascii "vptestnmd\0"
.LC1624:
	.ascii "vptestnmq\0"
.LC1625:
	.ascii "vptestnmw\0"
.LC1626:
	.ascii "vpunpckhbw\0"
.LC1627:
	.ascii "vpunpckhdq\0"
.LC1628:
	.ascii "vpunpckhqdq\0"
.LC1629:
	.ascii "vpunpckhwd\0"
.LC1630:
	.ascii "vpunpcklbw\0"
.LC1631:
	.ascii "vpunpckldq\0"
.LC1632:
	.ascii "vpunpcklqdq\0"
.LC1633:
	.ascii "vpunpcklwd\0"
.LC1634:
	.ascii "vpxor\0"
.LC1635:
	.ascii "vpxord\0"
.LC1636:
	.ascii "vpxorq\0"
.LC1637:
	.ascii "vrangepd\0"
.LC1638:
	.ascii "vrangeps\0"
.LC1639:
	.ascii "vrangesd\0"
.LC1640:
	.ascii "vrangess\0"
.LC1641:
	.ascii "vrcp14pd\0"
.LC1642:
	.ascii "vrcp14ps\0"
.LC1643:
	.ascii "vrcp14sd\0"
.LC1644:
	.ascii "vrcp14ss\0"
.LC1645:
	.ascii "vrcp23ps\0"
.LC1646:
	.ascii "vrcp28pd\0"
.LC1647:
	.ascii "vrcp28ps\0"
.LC1648:
	.ascii "vrcp28sd\0"
.LC1649:
	.ascii "vrcp28ss\0"
.LC1650:
	.ascii "vrcpph\0"
.LC1651:
	.ascii "vrcpps\0"
.LC1652:
	.ascii "vrcpsh\0"
.LC1653:
	.ascii "vrcpss\0"
.LC1654:
	.ascii "vreducepd\0"
.LC1655:
	.ascii "vreduceph\0"
.LC1656:
	.ascii "vreduceps\0"
.LC1657:
	.ascii "vreducesd\0"
.LC1658:
	.ascii "vreducesh\0"
.LC1659:
	.ascii "vreducess\0"
.LC1660:
	.ascii "vrndfxpntpd\0"
.LC1661:
	.ascii "vrndfxpntps\0"
.LC1662:
	.ascii "vrndscalepd\0"
.LC1663:
	.ascii "vrndscaleph\0"
.LC1664:
	.ascii "vrndscaleps\0"
.LC1665:
	.ascii "vrndscalesd\0"
.LC1666:
	.ascii "vrndscalesh\0"
.LC1667:
	.ascii "vrndscaless\0"
.LC1668:
	.ascii "vroundpd\0"
.LC1669:
	.ascii "vroundps\0"
.LC1670:
	.ascii "vroundsd\0"
.LC1671:
	.ascii "vroundss\0"
.LC1672:
	.ascii "vrsqrt14pd\0"
.LC1673:
	.ascii "vrsqrt14ps\0"
.LC1674:
	.ascii "vrsqrt14sd\0"
.LC1675:
	.ascii "vrsqrt14ss\0"
.LC1676:
	.ascii "vrsqrt23ps\0"
.LC1677:
	.ascii "vrsqrt28pd\0"
.LC1678:
	.ascii "vrsqrt28ps\0"
.LC1679:
	.ascii "vrsqrt28sd\0"
.LC1680:
	.ascii "vrsqrt28ss\0"
.LC1681:
	.ascii "vrsqrtph\0"
.LC1682:
	.ascii "vrsqrtps\0"
.LC1683:
	.ascii "vrsqrtsh\0"
.LC1684:
	.ascii "vrsqrtss\0"
.LC1685:
	.ascii "vscalefpd\0"
.LC1686:
	.ascii "vscalefph\0"
.LC1687:
	.ascii "vscalefps\0"
.LC1688:
	.ascii "vscalefsd\0"
.LC1689:
	.ascii "vscalefsh\0"
.LC1690:
	.ascii "vscalefss\0"
.LC1691:
	.ascii "vscaleps\0"
.LC1692:
	.ascii "vscatterdpd\0"
.LC1693:
	.ascii "vscatterdps\0"
.LC1694:
	.ascii "vscatterpf0dpd\0"
.LC1695:
	.ascii "vscatterpf0dps\0"
.LC1696:
	.ascii "vscatterpf0hintdpd\0"
.LC1697:
	.ascii "vscatterpf0hintdps\0"
.LC1698:
	.ascii "vscatterpf0qpd\0"
.LC1699:
	.ascii "vscatterpf0qps\0"
.LC1700:
	.ascii "vscatterpf1dpd\0"
.LC1701:
	.ascii "vscatterpf1dps\0"
.LC1702:
	.ascii "vscatterpf1qpd\0"
.LC1703:
	.ascii "vscatterpf1qps\0"
.LC1704:
	.ascii "vscatterqpd\0"
.LC1705:
	.ascii "vscatterqps\0"
.LC1706:
	.ascii "vsha512msg1\0"
.LC1707:
	.ascii "vsha512msg2\0"
.LC1708:
	.ascii "vsha512rnds2\0"
.LC1709:
	.ascii "vshuff32x4\0"
.LC1710:
	.ascii "vshuff64x2\0"
.LC1711:
	.ascii "vshufi32x4\0"
.LC1712:
	.ascii "vshufi64x2\0"
.LC1713:
	.ascii "vshufpd\0"
.LC1714:
	.ascii "vshufps\0"
.LC1715:
	.ascii "vsm3msg1\0"
.LC1716:
	.ascii "vsm3msg2\0"
.LC1717:
	.ascii "vsm3rnds2\0"
.LC1718:
	.ascii "vsm4key4\0"
.LC1719:
	.ascii "vsm4rnds4\0"
.LC1720:
	.ascii "vsqrtpd\0"
.LC1721:
	.ascii "vsqrtph\0"
.LC1722:
	.ascii "vsqrtps\0"
.LC1723:
	.ascii "vsqrtsd\0"
.LC1724:
	.ascii "vsqrtsh\0"
.LC1725:
	.ascii "vsqrtss\0"
.LC1726:
	.ascii "vstmxcsr\0"
.LC1727:
	.ascii "vsubpd\0"
.LC1728:
	.ascii "vsubph\0"
.LC1729:
	.ascii "vsubps\0"
.LC1730:
	.ascii "vsubrpd\0"
.LC1731:
	.ascii "vsubrps\0"
.LC1732:
	.ascii "vsubsd\0"
.LC1733:
	.ascii "vsubsh\0"
.LC1734:
	.ascii "vsubss\0"
.LC1735:
	.ascii "vtestpd\0"
.LC1736:
	.ascii "vtestps\0"
.LC1737:
	.ascii "vucomisd\0"
.LC1738:
	.ascii "vucomish\0"
.LC1739:
	.ascii "vucomiss\0"
.LC1740:
	.ascii "vunpckhpd\0"
.LC1741:
	.ascii "vunpckhps\0"
.LC1742:
	.ascii "vunpcklpd\0"
.LC1743:
	.ascii "vunpcklps\0"
.LC1744:
	.ascii "vxorpd\0"
.LC1745:
	.ascii "vxorps\0"
.LC1746:
	.ascii "vzeroall\0"
.LC1747:
	.ascii "vzeroupper\0"
.LC1748:
	.ascii "wbinvd\0"
.LC1749:
	.ascii "wrfsbase\0"
.LC1750:
	.ascii "wrgsbase\0"
.LC1751:
	.ascii "wrmsr\0"
.LC1752:
	.ascii "wrmsrlist\0"
.LC1753:
	.ascii "wrmsrns\0"
.LC1754:
	.ascii "wrpkru\0"
.LC1755:
	.ascii "wrssd\0"
.LC1756:
	.ascii "wrssq\0"
.LC1757:
	.ascii "wrussd\0"
.LC1758:
	.ascii "wrussq\0"
.LC1759:
	.ascii "xabort\0"
.LC1760:
	.ascii "xadd\0"
.LC1761:
	.ascii "xbegin\0"
.LC1762:
	.ascii "xchg\0"
.LC1763:
	.ascii "xcrypt_cbc\0"
.LC1764:
	.ascii "xcrypt_cfb\0"
.LC1765:
	.ascii "xcrypt_ctr\0"
.LC1766:
	.ascii "xcrypt_ecb\0"
.LC1767:
	.ascii "xcrypt_ofb\0"
.LC1768:
	.ascii "xend\0"
.LC1769:
	.ascii "xgetbv\0"
.LC1770:
	.ascii "xlat\0"
.LC1771:
	.ascii "xor\0"
.LC1772:
	.ascii "xorpd\0"
.LC1773:
	.ascii "xorps\0"
.LC1774:
	.ascii "xresldtrk\0"
.LC1775:
	.ascii "xrstor\0"
.LC1776:
	.ascii "xrstor64\0"
.LC1777:
	.ascii "xrstors\0"
.LC1778:
	.ascii "xrstors64\0"
.LC1779:
	.ascii "xsave\0"
.LC1780:
	.ascii "xsave64\0"
.LC1781:
	.ascii "xsavec\0"
.LC1782:
	.ascii "xsavec64\0"
.LC1783:
	.ascii "xsaveopt\0"
.LC1784:
	.ascii "xsaveopt64\0"
.LC1785:
	.ascii "xsaves\0"
.LC1786:
	.ascii "xsaves64\0"
.LC1787:
	.ascii "xsetbv\0"
.LC1788:
	.ascii "xsha1\0"
.LC1789:
	.ascii "xsha256\0"
.LC1790:
	.ascii "xstore\0"
.LC1791:
	.ascii "xsusldtrk\0"
.LC1792:
	.ascii "xtest\0"
	.align 32
STR_MNEMONIC:
	.quad	.LC0
	.byte	7
	.quad	.LC1
	.byte	3
	.quad	.LC2
	.byte	3
	.quad	.LC3
	.byte	4
	.quad	.LC4
	.byte	3
	.quad	.LC5
	.byte	4
	.quad	.LC6
	.byte	3
	.quad	.LC7
	.byte	3
	.quad	.LC8
	.byte	4
	.quad	.LC9
	.byte	3
	.quad	.LC10
	.byte	5
	.quad	.LC11
	.byte	5
	.quad	.LC12
	.byte	5
	.quad	.LC13
	.byte	5
	.quad	.LC14
	.byte	8
	.quad	.LC15
	.byte	8
	.quad	.LC16
	.byte	4
	.quad	.LC17
	.byte	6
	.quad	.LC18
	.byte	11
	.quad	.LC19
	.byte	11
	.quad	.LC20
	.byte	10
	.quad	.LC21
	.byte	15
	.quad	.LC22
	.byte	15
	.quad	.LC23
	.byte	6
	.quad	.LC24
	.byte	11
	.quad	.LC25
	.byte	11
	.quad	.LC26
	.byte	10
	.quad	.LC27
	.byte	15
	.quad	.LC28
	.byte	15
	.quad	.LC29
	.byte	6
	.quad	.LC30
	.byte	15
	.quad	.LC31
	.byte	3
	.quad	.LC32
	.byte	4
	.quad	.LC33
	.byte	6
	.quad	.LC34
	.byte	6
	.quad	.LC35
	.byte	5
	.quad	.LC36
	.byte	5
	.quad	.LC37
	.byte	3
	.quad	.LC38
	.byte	4
	.quad	.LC39
	.byte	4
	.quad	.LC40
	.byte	5
	.quad	.LC41
	.byte	7
	.quad	.LC42
	.byte	4
	.quad	.LC43
	.byte	5
	.quad	.LC44
	.byte	6
	.quad	.LC45
	.byte	4
	.quad	.LC46
	.byte	7
	.quad	.LC47
	.byte	7
	.quad	.LC48
	.byte	8
	.quad	.LC49
	.byte	8
	.quad	.LC50
	.byte	7
	.quad	.LC51
	.byte	4
	.quad	.LC52
	.byte	5
	.quad	.LC53
	.byte	6
	.quad	.LC54
	.byte	4
	.quad	.LC55
	.byte	5
	.quad	.LC56
	.byte	5
	.quad	.LC57
	.byte	5
	.quad	.LC58
	.byte	6
	.quad	.LC59
	.byte	5
	.quad	.LC60
	.byte	6
	.quad	.LC61
	.byte	6
	.quad	.LC62
	.byte	5
	.quad	.LC63
	.byte	3
	.quad	.LC64
	.byte	3
	.quad	.LC65
	.byte	5
	.quad	.LC66
	.byte	2
	.quad	.LC67
	.byte	3
	.quad	.LC68
	.byte	3
	.quad	.LC69
	.byte	3
	.quad	.LC70
	.byte	4
	.quad	.LC71
	.byte	4
	.quad	.LC72
	.byte	3
	.quad	.LC73
	.byte	3
	.quad	.LC74
	.byte	4
	.quad	.LC75
	.byte	4
	.quad	.LC76
	.byte	3
	.quad	.LC77
	.byte	3
	.quad	.LC78
	.byte	8
	.quad	.LC79
	.byte	8
	.quad	.LC80
	.byte	8
	.quad	.LC81
	.byte	7
	.quad	.LC82
	.byte	10
	.quad	.LC83
	.byte	4
	.quad	.LC84
	.byte	3
	.quad	.LC85
	.byte	8
	.quad	.LC86
	.byte	4
	.quad	.LC87
	.byte	4
	.quad	.LC88
	.byte	4
	.quad	.LC89
	.byte	6
	.quad	.LC90
	.byte	3
	.quad	.LC91
	.byte	5
	.quad	.LC92
	.byte	6
	.quad	.LC93
	.byte	5
	.quad	.LC94
	.byte	6
	.quad	.LC95
	.byte	6
	.quad	.LC96
	.byte	7
	.quad	.LC97
	.byte	6
	.quad	.LC98
	.byte	7
	.quad	.LC99
	.byte	6
	.quad	.LC100
	.byte	6
	.quad	.LC101
	.byte	6
	.quad	.LC102
	.byte	6
	.quad	.LC103
	.byte	5
	.quad	.LC104
	.byte	5
	.quad	.LC105
	.byte	5
	.quad	.LC106
	.byte	5
	.quad	.LC107
	.byte	3
	.quad	.LC108
	.byte	5
	.quad	.LC109
	.byte	5
	.quad	.LC110
	.byte	5
	.quad	.LC111
	.byte	5
	.quad	.LC112
	.byte	5
	.quad	.LC113
	.byte	5
	.quad	.LC114
	.byte	5
	.quad	.LC115
	.byte	7
	.quad	.LC116
	.byte	10
	.quad	.LC117
	.byte	9
	.quad	.LC118
	.byte	6
	.quad	.LC119
	.byte	6
	.quad	.LC120
	.byte	5
	.quad	.LC121
	.byte	3
	.quad	.LC122
	.byte	5
	.quad	.LC123
	.byte	8
	.quad	.LC124
	.byte	8
	.quad	.LC125
	.byte	8
	.quad	.LC126
	.byte	8
	.quad	.LC127
	.byte	8
	.quad	.LC128
	.byte	8
	.quad	.LC129
	.byte	8
	.quad	.LC130
	.byte	8
	.quad	.LC131
	.byte	8
	.quad	.LC132
	.byte	8
	.quad	.LC133
	.byte	8
	.quad	.LC134
	.byte	8
	.quad	.LC135
	.byte	8
	.quad	.LC136
	.byte	8
	.quad	.LC137
	.byte	8
	.quad	.LC138
	.byte	8
	.quad	.LC139
	.byte	9
	.quad	.LC140
	.byte	9
	.quad	.LC141
	.byte	9
	.quad	.LC142
	.byte	9
	.quad	.LC143
	.byte	9
	.quad	.LC144
	.byte	9
	.quad	.LC145
	.byte	3
	.quad	.LC146
	.byte	4
	.quad	.LC147
	.byte	3
	.quad	.LC148
	.byte	3
	.quad	.LC149
	.byte	3
	.quad	.LC150
	.byte	5
	.quad	.LC151
	.byte	3
	.quad	.LC152
	.byte	5
	.quad	.LC153
	.byte	5
	.quad	.LC154
	.byte	5
	.quad	.LC155
	.byte	5
	.quad	.LC156
	.byte	4
	.quad	.LC157
	.byte	4
	.quad	.LC158
	.byte	4
	.quad	.LC159
	.byte	5
	.quad	.LC160
	.byte	5
	.quad	.LC161
	.byte	5
	.quad	.LC162
	.byte	12
	.quad	.LC163
	.byte	12
	.quad	.LC164
	.byte	7
	.quad	.LC165
	.byte	7
	.quad	.LC166
	.byte	6
	.quad	.LC167
	.byte	7
	.quad	.LC168
	.byte	5
	.quad	.LC169
	.byte	9
	.quad	.LC170
	.byte	5
	.quad	.LC171
	.byte	5
	.quad	.LC172
	.byte	4
	.quad	.LC173
	.byte	4
	.quad	.LC174
	.byte	5
	.quad	.LC175
	.byte	4
	.quad	.LC176
	.byte	5
	.quad	.LC177
	.byte	4
	.quad	.LC178
	.byte	6
	.quad	.LC179
	.byte	7
	.quad	.LC180
	.byte	6
	.quad	.LC181
	.byte	7
	.quad	.LC182
	.byte	8
	.quad	.LC183
	.byte	7
	.quad	.LC184
	.byte	7
	.quad	.LC185
	.byte	6
	.quad	.LC186
	.byte	4
	.quad	.LC187
	.byte	5
	.quad	.LC188
	.byte	6
	.quad	.LC189
	.byte	5
	.quad	.LC190
	.byte	6
	.quad	.LC191
	.byte	4
	.quad	.LC192
	.byte	7
	.quad	.LC193
	.byte	13
	.quad	.LC194
	.byte	4
	.quad	.LC195
	.byte	5
	.quad	.LC196
	.byte	5
	.quad	.LC197
	.byte	6
	.quad	.LC198
	.byte	5
	.quad	.LC199
	.byte	12
	.quad	.LC200
	.byte	5
	.quad	.LC201
	.byte	6
	.quad	.LC202
	.byte	5
	.quad	.LC203
	.byte	5
	.quad	.LC204
	.byte	6
	.quad	.LC205
	.byte	5
	.quad	.LC206
	.byte	6
	.quad	.LC207
	.byte	4
	.quad	.LC208
	.byte	5
	.quad	.LC209
	.byte	7
	.quad	.LC210
	.byte	4
	.quad	.LC211
	.byte	5
	.quad	.LC212
	.byte	6
	.quad	.LC213
	.byte	5
	.quad	.LC214
	.byte	6
	.quad	.LC215
	.byte	3
	.quad	.LC216
	.byte	4
	.quad	.LC217
	.byte	5
	.quad	.LC218
	.byte	6
	.quad	.LC219
	.byte	6
	.quad	.LC220
	.byte	6
	.quad	.LC221
	.byte	6
	.quad	.LC222
	.byte	6
	.quad	.LC223
	.byte	5
	.quad	.LC224
	.byte	4
	.quad	.LC225
	.byte	4
	.quad	.LC226
	.byte	5
	.quad	.LC227
	.byte	6
	.quad	.LC228
	.byte	6
	.quad	.LC229
	.byte	4
	.quad	.LC230
	.byte	6
	.quad	.LC231
	.byte	6
	.quad	.LC232
	.byte	7
	.quad	.LC233
	.byte	6
	.quad	.LC234
	.byte	6
	.quad	.LC235
	.byte	5
	.quad	.LC236
	.byte	6
	.quad	.LC237
	.byte	5
	.quad	.LC238
	.byte	7
	.quad	.LC239
	.byte	6
	.quad	.LC240
	.byte	6
	.quad	.LC241
	.byte	13
	.quad	.LC242
	.byte	4
	.quad	.LC243
	.byte	7
	.quad	.LC244
	.byte	5
	.quad	.LC245
	.byte	3
	.quad	.LC246
	.byte	4
	.quad	.LC247
	.byte	7
	.quad	.LC248
	.byte	4
	.quad	.LC249
	.byte	5
	.quad	.LC250
	.byte	5
	.quad	.LC251
	.byte	6
	.quad	.LC252
	.byte	4
	.quad	.LC253
	.byte	5
	.quad	.LC254
	.byte	6
	.quad	.LC255
	.byte	7
	.quad	.LC256
	.byte	6
	.quad	.LC257
	.byte	7
	.quad	.LC258
	.byte	5
	.quad	.LC259
	.byte	4
	.quad	.LC260
	.byte	4
	.quad	.LC261
	.byte	7
	.quad	.LC262
	.byte	9
	.quad	.LC263
	.byte	6
	.quad	.LC264
	.byte	8
	.quad	.LC265
	.byte	7
	.quad	.LC266
	.byte	5
	.quad	.LC267
	.byte	7
	.quad	.LC268
	.byte	6
	.quad	.LC269
	.byte	16
	.quad	.LC270
	.byte	13
	.quad	.LC271
	.byte	9
	.quad	.LC272
	.byte	6
	.quad	.LC273
	.byte	6
	.quad	.LC274
	.byte	3
	.quad	.LC275
	.byte	6
	.quad	.LC276
	.byte	6
	.quad	.LC277
	.byte	6
	.quad	.LC278
	.byte	4
	.quad	.LC279
	.byte	4
	.quad	.LC280
	.byte	2
	.quad	.LC281
	.byte	3
	.quad	.LC282
	.byte	7
	.quad	.LC283
	.byte	7
	.quad	.LC284
	.byte	4
	.quad	.LC285
	.byte	4
	.quad	.LC286
	.byte	8
	.quad	.LC287
	.byte	7
	.quad	.LC288
	.byte	4
	.quad	.LC289
	.byte	3
	.quad	.LC290
	.byte	4
	.quad	.LC291
	.byte	4
	.quad	.LC292
	.byte	4
	.quad	.LC293
	.byte	4
	.quad	.LC294
	.byte	6
	.quad	.LC295
	.byte	6
	.quad	.LC296
	.byte	7
	.quad	.LC297
	.byte	7
	.quad	.LC298
	.byte	7
	.quad	.LC299
	.byte	7
	.quad	.LC300
	.byte	4
	.quad	.LC301
	.byte	5
	.quad	.LC302
	.byte	5
	.quad	.LC303
	.byte	2
	.quad	.LC304
	.byte	3
	.quad	.LC305
	.byte	4
	.quad	.LC306
	.byte	5
	.quad	.LC307
	.byte	5
	.quad	.LC308
	.byte	4
	.quad	.LC309
	.byte	2
	.quad	.LC310
	.byte	3
	.quad	.LC311
	.byte	3
	.quad	.LC312
	.byte	3
	.quad	.LC313
	.byte	4
	.quad	.LC314
	.byte	3
	.quad	.LC315
	.byte	4
	.quad	.LC316
	.byte	3
	.quad	.LC317
	.byte	3
	.quad	.LC318
	.byte	3
	.quad	.LC319
	.byte	3
	.quad	.LC320
	.byte	2
	.quad	.LC321
	.byte	2
	.quad	.LC322
	.byte	5
	.quad	.LC323
	.byte	2
	.quad	.LC324
	.byte	2
	.quad	.LC325
	.byte	5
	.quad	.LC326
	.byte	5
	.quad	.LC327
	.byte	5
	.quad	.LC328
	.byte	5
	.quad	.LC329
	.byte	4
	.quad	.LC330
	.byte	5
	.quad	.LC331
	.byte	5
	.quad	.LC332
	.byte	5
	.quad	.LC333
	.byte	6
	.quad	.LC334
	.byte	6
	.quad	.LC335
	.byte	6
	.quad	.LC336
	.byte	6
	.quad	.LC337
	.byte	6
	.quad	.LC338
	.byte	5
	.quad	.LC339
	.byte	5
	.quad	.LC340
	.byte	8
	.quad	.LC341
	.byte	8
	.quad	.LC342
	.byte	8
	.quad	.LC343
	.byte	10
	.quad	.LC344
	.byte	10
	.quad	.LC345
	.byte	4
	.quad	.LC346
	.byte	5
	.quad	.LC347
	.byte	5
	.quad	.LC348
	.byte	5
	.quad	.LC349
	.byte	5
	.quad	.LC350
	.byte	4
	.quad	.LC351
	.byte	5
	.quad	.LC352
	.byte	5
	.quad	.LC353
	.byte	5
	.quad	.LC354
	.byte	5
	.quad	.LC355
	.byte	3
	.quad	.LC356
	.byte	4
	.quad	.LC357
	.byte	4
	.quad	.LC358
	.byte	4
	.quad	.LC359
	.byte	7
	.quad	.LC360
	.byte	8
	.quad	.LC361
	.byte	8
	.quad	.LC362
	.byte	8
	.quad	.LC363
	.byte	8
	.quad	.LC364
	.byte	4
	.quad	.LC365
	.byte	8
	.quad	.LC366
	.byte	8
	.quad	.LC367
	.byte	8
	.quad	.LC368
	.byte	8
	.quad	.LC369
	.byte	8
	.quad	.LC370
	.byte	8
	.quad	.LC371
	.byte	8
	.quad	.LC372
	.byte	8
	.quad	.LC373
	.byte	6
	.quad	.LC374
	.byte	6
	.quad	.LC375
	.byte	6
	.quad	.LC376
	.byte	6
	.quad	.LC377
	.byte	8
	.quad	.LC378
	.byte	8
	.quad	.LC379
	.byte	8
	.quad	.LC380
	.byte	5
	.quad	.LC381
	.byte	6
	.quad	.LC382
	.byte	6
	.quad	.LC383
	.byte	6
	.quad	.LC384
	.byte	6
	.quad	.LC385
	.byte	4
	.quad	.LC386
	.byte	5
	.quad	.LC387
	.byte	5
	.quad	.LC388
	.byte	5
	.quad	.LC389
	.byte	5
	.quad	.LC390
	.byte	4
	.quad	.LC391
	.byte	3
	.quad	.LC392
	.byte	5
	.quad	.LC393
	.byte	7
	.quad	.LC394
	.byte	3
	.quad	.LC395
	.byte	9
	.quad	.LC396
	.byte	3
	.quad	.LC397
	.byte	5
	.quad	.LC398
	.byte	3
	.quad	.LC399
	.byte	6
	.quad	.LC400
	.byte	3
	.quad	.LC401
	.byte	4
	.quad	.LC402
	.byte	3
	.quad	.LC403
	.byte	4
	.quad	.LC404
	.byte	4
	.quad	.LC405
	.byte	6
	.quad	.LC406
	.byte	4
	.quad	.LC407
	.byte	9
	.quad	.LC408
	.byte	5
	.quad	.LC409
	.byte	5
	.quad	.LC410
	.byte	5
	.quad	.LC411
	.byte	5
	.quad	.LC412
	.byte	4
	.quad	.LC413
	.byte	5
	.quad	.LC414
	.byte	6
	.quad	.LC415
	.byte	3
	.quad	.LC416
	.byte	3
	.quad	.LC417
	.byte	3
	.quad	.LC418
	.byte	6
	.quad	.LC419
	.byte	6
	.quad	.LC420
	.byte	5
	.quad	.LC421
	.byte	10
	.quad	.LC422
	.byte	8
	.quad	.LC423
	.byte	5
	.quad	.LC424
	.byte	5
	.quad	.LC425
	.byte	5
	.quad	.LC426
	.byte	5
	.quad	.LC427
	.byte	7
	.quad	.LC428
	.byte	6
	.quad	.LC429
	.byte	5
	.quad	.LC430
	.byte	5
	.quad	.LC431
	.byte	5
	.quad	.LC432
	.byte	5
	.quad	.LC433
	.byte	7
	.quad	.LC434
	.byte	8
	.quad	.LC435
	.byte	7
	.quad	.LC436
	.byte	3
	.quad	.LC437
	.byte	6
	.quad	.LC438
	.byte	6
	.quad	.LC439
	.byte	5
	.quad	.LC440
	.byte	4
	.quad	.LC441
	.byte	7
	.quad	.LC442
	.byte	9
	.quad	.LC443
	.byte	7
	.quad	.LC444
	.byte	7
	.quad	.LC445
	.byte	6
	.quad	.LC446
	.byte	6
	.quad	.LC447
	.byte	7
	.quad	.LC448
	.byte	6
	.quad	.LC449
	.byte	6
	.quad	.LC450
	.byte	7
	.quad	.LC451
	.byte	6
	.quad	.LC452
	.byte	6
	.quad	.LC453
	.byte	8
	.quad	.LC454
	.byte	8
	.quad	.LC455
	.byte	7
	.quad	.LC456
	.byte	8
	.quad	.LC457
	.byte	6
	.quad	.LC458
	.byte	7
	.quad	.LC459
	.byte	7
	.quad	.LC460
	.byte	6
	.quad	.LC461
	.byte	7
	.quad	.LC462
	.byte	7
	.quad	.LC463
	.byte	4
	.quad	.LC464
	.byte	7
	.quad	.LC465
	.byte	5
	.quad	.LC466
	.byte	5
	.quad	.LC467
	.byte	8
	.quad	.LC468
	.byte	8
	.quad	.LC469
	.byte	5
	.quad	.LC470
	.byte	5
	.quad	.LC471
	.byte	5
	.quad	.LC472
	.byte	5
	.quad	.LC473
	.byte	6
	.quad	.LC474
	.byte	6
	.quad	.LC475
	.byte	6
	.quad	.LC476
	.byte	5
	.quad	.LC477
	.byte	7
	.quad	.LC478
	.byte	3
	.quad	.LC479
	.byte	5
	.quad	.LC480
	.byte	5
	.quad	.LC481
	.byte	5
	.quad	.LC482
	.byte	5
	.quad	.LC483
	.byte	4
	.quad	.LC484
	.byte	5
	.quad	.LC485
	.byte	6
	.quad	.LC486
	.byte	3
	.quad	.LC487
	.byte	3
	.quad	.LC488
	.byte	3
	.quad	.LC489
	.byte	2
	.quad	.LC490
	.byte	4
	.quad	.LC491
	.byte	4
	.quad	.LC492
	.byte	3
	.quad	.LC493
	.byte	5
	.quad	.LC494
	.byte	5
	.quad	.LC495
	.byte	5
	.quad	.LC496
	.byte	5
	.quad	.LC497
	.byte	5
	.quad	.LC498
	.byte	5
	.quad	.LC499
	.byte	8
	.quad	.LC500
	.byte	8
	.quad	.LC501
	.byte	8
	.quad	.LC502
	.byte	8
	.quad	.LC503
	.byte	5
	.quad	.LC504
	.byte	5
	.quad	.LC505
	.byte	5
	.quad	.LC506
	.byte	6
	.quad	.LC507
	.byte	6
	.quad	.LC508
	.byte	7
	.quad	.LC509
	.byte	7
	.quad	.LC510
	.byte	5
	.quad	.LC511
	.byte	7
	.quad	.LC512
	.byte	4
	.quad	.LC513
	.byte	5
	.quad	.LC514
	.byte	5
	.quad	.LC515
	.byte	5
	.quad	.LC516
	.byte	7
	.quad	.LC517
	.byte	5
	.quad	.LC518
	.byte	8
	.quad	.LC519
	.byte	7
	.quad	.LC520
	.byte	6
	.quad	.LC521
	.byte	9
	.quad	.LC522
	.byte	7
	.quad	.LC523
	.byte	7
	.quad	.LC524
	.byte	7
	.quad	.LC525
	.byte	7
	.quad	.LC526
	.byte	9
	.quad	.LC527
	.byte	9
	.quad	.LC528
	.byte	7
	.quad	.LC529
	.byte	7
	.quad	.LC530
	.byte	7
	.quad	.LC531
	.byte	7
	.quad	.LC532
	.byte	9
	.quad	.LC533
	.byte	9
	.quad	.LC534
	.byte	7
	.quad	.LC535
	.byte	7
	.quad	.LC536
	.byte	4
	.quad	.LC537
	.byte	4
	.quad	.LC538
	.byte	6
	.quad	.LC539
	.byte	6
	.quad	.LC540
	.byte	6
	.quad	.LC541
	.byte	6
	.quad	.LC542
	.byte	5
	.quad	.LC543
	.byte	5
	.quad	.LC544
	.byte	5
	.quad	.LC545
	.byte	5
	.quad	.LC546
	.byte	7
	.quad	.LC547
	.byte	7
	.quad	.LC548
	.byte	7
	.quad	.LC549
	.byte	7
	.quad	.LC550
	.byte	5
	.quad	.LC551
	.byte	5
	.quad	.LC552
	.byte	5
	.quad	.LC553
	.byte	6
	.quad	.LC554
	.byte	7
	.quad	.LC555
	.byte	5
	.quad	.LC556
	.byte	8
	.quad	.LC557
	.byte	8
	.quad	.LC558
	.byte	6
	.quad	.LC559
	.byte	5
	.quad	.LC560
	.byte	6
	.quad	.LC561
	.byte	6
	.quad	.LC562
	.byte	7
	.quad	.LC563
	.byte	6
	.quad	.LC564
	.byte	10
	.quad	.LC565
	.byte	6
	.quad	.LC566
	.byte	7
	.quad	.LC567
	.byte	6
	.quad	.LC568
	.byte	5
	.quad	.LC569
	.byte	5
	.quad	.LC570
	.byte	6
	.quad	.LC571
	.byte	6
	.quad	.LC572
	.byte	6
	.quad	.LC573
	.byte	6
	.quad	.LC574
	.byte	9
	.quad	.LC575
	.byte	7
	.quad	.LC576
	.byte	6
	.quad	.LC577
	.byte	6
	.quad	.LC578
	.byte	6
	.quad	.LC579
	.byte	6
	.quad	.LC580
	.byte	6
	.quad	.LC581
	.byte	6
	.quad	.LC582
	.byte	6
	.quad	.LC583
	.byte	6
	.quad	.LC584
	.byte	6
	.quad	.LC585
	.byte	6
	.quad	.LC586
	.byte	6
	.quad	.LC587
	.byte	6
	.quad	.LC588
	.byte	8
	.quad	.LC589
	.byte	8
	.quad	.LC590
	.byte	8
	.quad	.LC591
	.byte	8
	.quad	.LC592
	.byte	8
	.quad	.LC593
	.byte	8
	.quad	.LC594
	.byte	8
	.quad	.LC595
	.byte	8
	.quad	.LC596
	.byte	8
	.quad	.LC597
	.byte	8
	.quad	.LC598
	.byte	8
	.quad	.LC599
	.byte	8
	.quad	.LC600
	.byte	8
	.quad	.LC601
	.byte	6
	.quad	.LC602
	.byte	8
	.quad	.LC603
	.byte	7
	.quad	.LC604
	.byte	7
	.quad	.LC605
	.byte	6
	.quad	.LC606
	.byte	6
	.quad	.LC607
	.byte	6
	.quad	.LC608
	.byte	7
	.quad	.LC609
	.byte	3
	.quad	.LC610
	.byte	4
	.quad	.LC611
	.byte	5
	.quad	.LC612
	.byte	6
	.quad	.LC613
	.byte	4
	.quad	.LC614
	.byte	5
	.quad	.LC615
	.byte	5
	.quad	.LC616
	.byte	3
	.quad	.LC617
	.byte	8
	.quad	.LC618
	.byte	11
	.quad	.LC619
	.byte	11
	.quad	.LC620
	.byte	11
	.quad	.LC621
	.byte	10
	.quad	.LC622
	.byte	10
	.quad	.LC623
	.byte	10
	.quad	.LC624
	.byte	9
	.quad	.LC625
	.byte	11
	.quad	.LC626
	.byte	6
	.quad	.LC627
	.byte	6
	.quad	.LC628
	.byte	6
	.quad	.LC629
	.byte	7
	.quad	.LC630
	.byte	7
	.quad	.LC631
	.byte	6
	.quad	.LC632
	.byte	6
	.quad	.LC633
	.byte	6
	.quad	.LC634
	.byte	6
	.quad	.LC635
	.byte	5
	.quad	.LC636
	.byte	6
	.quad	.LC637
	.byte	5
	.quad	.LC638
	.byte	5
	.quad	.LC639
	.byte	6
	.quad	.LC640
	.byte	5
	.quad	.LC641
	.byte	5
	.quad	.LC642
	.byte	5
	.quad	.LC643
	.byte	6
	.quad	.LC644
	.byte	5
	.quad	.LC645
	.byte	5
	.quad	.LC646
	.byte	5
	.quad	.LC647
	.byte	5
	.quad	.LC648
	.byte	5
	.quad	.LC649
	.byte	6
	.quad	.LC650
	.byte	6
	.quad	.LC651
	.byte	7
	.quad	.LC652
	.byte	7
	.quad	.LC653
	.byte	5
	.quad	.LC654
	.byte	6
	.quad	.LC655
	.byte	5
	.quad	.LC656
	.byte	7
	.quad	.LC657
	.byte	9
	.quad	.LC658
	.byte	9
	.quad	.LC659
	.byte	10
	.quad	.LC660
	.byte	9
	.quad	.LC661
	.byte	9
	.quad	.LC662
	.byte	9
	.quad	.LC663
	.byte	10
	.quad	.LC664
	.byte	9
	.quad	.LC665
	.byte	4
	.quad	.LC666
	.byte	5
	.quad	.LC667
	.byte	6
	.quad	.LC668
	.byte	5
	.quad	.LC669
	.byte	6
	.quad	.LC670
	.byte	6
	.quad	.LC671
	.byte	9
	.quad	.LC672
	.byte	4
	.quad	.LC673
	.byte	3
	.quad	.LC674
	.byte	5
	.quad	.LC675
	.byte	5
	.quad	.LC676
	.byte	3
	.quad	.LC677
	.byte	8
	.quad	.LC678
	.byte	8
	.quad	.LC679
	.byte	5
	.quad	.LC680
	.byte	9
	.quad	.LC681
	.byte	5
	.quad	.LC682
	.byte	6
	.quad	.LC683
	.byte	5
	.quad	.LC684
	.byte	5
	.quad	.LC685
	.byte	6
	.quad	.LC686
	.byte	6
	.quad	.LC687
	.byte	6
	.quad	.LC688
	.byte	6
	.quad	.LC689
	.byte	5
	.quad	.LC690
	.byte	6
	.quad	.LC691
	.byte	3
	.quad	.LC692
	.byte	9
	.quad	.LC693
	.byte	9
	.quad	.LC694
	.byte	3
	.quad	.LC695
	.byte	3
	.quad	.LC696
	.byte	4
	.quad	.LC697
	.byte	7
	.quad	.LC698
	.byte	7
	.quad	.LC699
	.byte	7
	.quad	.LC700
	.byte	7
	.quad	.LC701
	.byte	3
	.quad	.LC702
	.byte	7
	.quad	.LC703
	.byte	7
	.quad	.LC704
	.byte	8
	.quad	.LC705
	.byte	4
	.quad	.LC706
	.byte	4
	.quad	.LC707
	.byte	3
	.quad	.LC708
	.byte	4
	.quad	.LC709
	.byte	11
	.quad	.LC710
	.byte	3
	.quad	.LC711
	.byte	5
	.quad	.LC712
	.byte	5
	.quad	.LC713
	.byte	5
	.quad	.LC714
	.byte	5
	.quad	.LC715
	.byte	8
	.quad	.LC716
	.byte	7
	.quad	.LC717
	.byte	7
	.quad	.LC718
	.byte	8
	.quad	.LC719
	.byte	9
	.quad	.LC720
	.byte	4
	.quad	.LC721
	.byte	5
	.quad	.LC722
	.byte	4
	.quad	.LC723
	.byte	5
	.quad	.LC724
	.byte	5
	.quad	.LC725
	.byte	6
	.quad	.LC726
	.byte	5
	.quad	.LC727
	.byte	6
	.quad	.LC728
	.byte	5
	.quad	.LC729
	.byte	5
	.quad	.LC730
	.byte	5
	.quad	.LC731
	.byte	5
	.quad	.LC732
	.byte	4
	.quad	.LC733
	.byte	4
	.quad	.LC734
	.byte	4
	.quad	.LC735
	.byte	8
	.quad	.LC736
	.byte	4
	.quad	.LC737
	.byte	6
	.quad	.LC738
	.byte	4
	.quad	.LC739
	.byte	8
	.quad	.LC740
	.byte	8
	.quad	.LC741
	.byte	9
	.quad	.LC742
	.byte	9
	.quad	.LC743
	.byte	10
	.quad	.LC744
	.byte	10
	.quad	.LC745
	.byte	11
	.quad	.LC746
	.byte	3
	.quad	.LC747
	.byte	4
	.quad	.LC748
	.byte	4
	.quad	.LC749
	.byte	3
	.quad	.LC750
	.byte	4
	.quad	.LC751
	.byte	4
	.quad	.LC752
	.byte	6
	.quad	.LC753
	.byte	6
	.quad	.LC754
	.byte	4
	.quad	.LC755
	.byte	6
	.quad	.LC756
	.byte	4
	.quad	.LC757
	.byte	6
	.quad	.LC758
	.byte	4
	.quad	.LC759
	.byte	5
	.quad	.LC760
	.byte	6
	.quad	.LC761
	.byte	6
	.quad	.LC762
	.byte	6
	.quad	.LC763
	.byte	6
	.quad	.LC764
	.byte	4
	.quad	.LC765
	.byte	3
	.quad	.LC766
	.byte	3
	.quad	.LC767
	.byte	4
	.quad	.LC768
	.byte	3
	.quad	.LC769
	.byte	7
	.quad	.LC770
	.byte	5
	.quad	.LC771
	.byte	5
	.quad	.LC772
	.byte	5
	.quad	.LC773
	.byte	5
	.quad	.LC774
	.byte	3
	.quad	.LC775
	.byte	9
	.quad	.LC776
	.byte	4
	.quad	.LC777
	.byte	3
	.quad	.LC778
	.byte	5
	.quad	.LC779
	.byte	5
	.quad	.LC780
	.byte	5
	.quad	.LC781
	.byte	5
	.quad	.LC782
	.byte	6
	.quad	.LC783
	.byte	7
	.quad	.LC784
	.byte	8
	.quad	.LC785
	.byte	7
	.quad	.LC786
	.byte	6
	.quad	.LC787
	.byte	6
	.quad	.LC788
	.byte	6
	.quad	.LC789
	.byte	9
	.quad	.LC790
	.byte	7
	.quad	.LC791
	.byte	7
	.quad	.LC792
	.byte	7
	.quad	.LC793
	.byte	7
	.quad	.LC794
	.byte	9
	.quad	.LC795
	.byte	4
	.quad	.LC796
	.byte	6
	.quad	.LC797
	.byte	9
	.quad	.LC798
	.byte	11
	.quad	.LC799
	.byte	11
	.quad	.LC800
	.byte	10
	.quad	.LC801
	.byte	8
	.quad	.LC802
	.byte	7
	.quad	.LC803
	.byte	6
	.quad	.LC804
	.byte	5
	.quad	.LC805
	.byte	6
	.quad	.LC806
	.byte	5
	.quad	.LC807
	.byte	7
	.quad	.LC808
	.byte	7
	.quad	.LC809
	.byte	3
	.quad	.LC810
	.byte	3
	.quad	.LC811
	.byte	3
	.quad	.LC812
	.byte	5
	.quad	.LC813
	.byte	8
	.quad	.LC814
	.byte	6
	.quad	.LC815
	.byte	8
	.quad	.LC816
	.byte	8
	.quad	.LC817
	.byte	8
	.quad	.LC818
	.byte	8
	.quad	.LC819
	.byte	9
	.quad	.LC820
	.byte	9
	.quad	.LC821
	.byte	10
	.quad	.LC822
	.byte	10
	.quad	.LC823
	.byte	7
	.quad	.LC824
	.byte	7
	.quad	.LC825
	.byte	6
	.quad	.LC826
	.byte	6
	.quad	.LC827
	.byte	6
	.quad	.LC828
	.byte	6
	.quad	.LC829
	.byte	10
	.quad	.LC830
	.byte	6
	.quad	.LC831
	.byte	6
	.quad	.LC832
	.byte	9
	.quad	.LC833
	.byte	9
	.quad	.LC834
	.byte	7
	.quad	.LC835
	.byte	11
	.quad	.LC836
	.byte	7
	.quad	.LC837
	.byte	11
	.quad	.LC838
	.byte	7
	.quad	.LC839
	.byte	16
	.quad	.LC840
	.byte	7
	.quad	.LC841
	.byte	7
	.quad	.LC842
	.byte	7
	.quad	.LC843
	.byte	7
	.quad	.LC844
	.byte	6
	.quad	.LC845
	.byte	6
	.quad	.LC846
	.byte	14
	.quad	.LC847
	.byte	12
	.quad	.LC848
	.byte	9
	.quad	.LC849
	.byte	9
	.quad	.LC850
	.byte	8
	.quad	.LC851
	.byte	8
	.quad	.LC852
	.byte	9
	.quad	.LC853
	.byte	9
	.quad	.LC854
	.byte	14
	.quad	.LC855
	.byte	15
	.quad	.LC856
	.byte	15
	.quad	.LC857
	.byte	15
	.quad	.LC858
	.byte	15
	.quad	.LC859
	.byte	15
	.quad	.LC860
	.byte	14
	.quad	.LC861
	.byte	15
	.quad	.LC862
	.byte	15
	.quad	.LC863
	.byte	15
	.quad	.LC864
	.byte	15
	.quad	.LC865
	.byte	15
	.quad	.LC866
	.byte	12
	.quad	.LC867
	.byte	12
	.quad	.LC868
	.byte	6
	.quad	.LC869
	.byte	6
	.quad	.LC870
	.byte	6
	.quad	.LC871
	.byte	6
	.quad	.LC872
	.byte	6
	.quad	.LC873
	.byte	6
	.quad	.LC874
	.byte	7
	.quad	.LC875
	.byte	7
	.quad	.LC876
	.byte	7
	.quad	.LC877
	.byte	11
	.quad	.LC878
	.byte	11
	.quad	.LC879
	.byte	9
	.quad	.LC880
	.byte	9
	.quad	.LC881
	.byte	9
	.quad	.LC882
	.byte	14
	.quad	.LC883
	.byte	14
	.quad	.LC884
	.byte	15
	.quad	.LC885
	.byte	14
	.quad	.LC886
	.byte	15
	.quad	.LC887
	.byte	15
	.quad	.LC888
	.byte	14
	.quad	.LC889
	.byte	14
	.quad	.LC890
	.byte	12
	.quad	.LC891
	.byte	14
	.quad	.LC892
	.byte	12
	.quad	.LC893
	.byte	13
	.quad	.LC894
	.byte	9
	.quad	.LC895
	.byte	9
	.quad	.LC896
	.byte	9
	.quad	.LC897
	.byte	9
	.quad	.LC898
	.byte	10
	.quad	.LC899
	.byte	10
	.quad	.LC900
	.byte	9
	.quad	.LC901
	.byte	9
	.quad	.LC902
	.byte	9
	.quad	.LC903
	.byte	10
	.quad	.LC904
	.byte	9
	.quad	.LC905
	.byte	10
	.quad	.LC906
	.byte	10
	.quad	.LC907
	.byte	9
	.quad	.LC908
	.byte	8
	.quad	.LC909
	.byte	9
	.quad	.LC910
	.byte	9
	.quad	.LC911
	.byte	9
	.quad	.LC912
	.byte	10
	.quad	.LC913
	.byte	9
	.quad	.LC914
	.byte	10
	.quad	.LC915
	.byte	10
	.quad	.LC916
	.byte	9
	.quad	.LC917
	.byte	9
	.quad	.LC918
	.byte	9
	.quad	.LC919
	.byte	9
	.quad	.LC920
	.byte	9
	.quad	.LC921
	.byte	9
	.quad	.LC922
	.byte	10
	.quad	.LC923
	.byte	9
	.quad	.LC924
	.byte	9
	.quad	.LC925
	.byte	9
	.quad	.LC926
	.byte	10
	.quad	.LC927
	.byte	9
	.quad	.LC928
	.byte	9
	.quad	.LC929
	.byte	9
	.quad	.LC930
	.byte	9
	.quad	.LC931
	.byte	9
	.quad	.LC932
	.byte	9
	.quad	.LC933
	.byte	10
	.quad	.LC934
	.byte	10
	.quad	.LC935
	.byte	10
	.quad	.LC936
	.byte	11
	.quad	.LC937
	.byte	11
	.quad	.LC938
	.byte	10
	.quad	.LC939
	.byte	10
	.quad	.LC940
	.byte	11
	.quad	.LC941
	.byte	11
	.quad	.LC942
	.byte	10
	.quad	.LC943
	.byte	9
	.quad	.LC944
	.byte	10
	.quad	.LC945
	.byte	10
	.quad	.LC946
	.byte	11
	.quad	.LC947
	.byte	11
	.quad	.LC948
	.byte	10
	.quad	.LC949
	.byte	11
	.quad	.LC950
	.byte	10
	.quad	.LC951
	.byte	11
	.quad	.LC952
	.byte	10
	.quad	.LC953
	.byte	11
	.quad	.LC954
	.byte	10
	.quad	.LC955
	.byte	10
	.quad	.LC956
	.byte	10
	.quad	.LC957
	.byte	10
	.quad	.LC958
	.byte	10
	.quad	.LC959
	.byte	10
	.quad	.LC960
	.byte	10
	.quad	.LC961
	.byte	10
	.quad	.LC962
	.byte	10
	.quad	.LC963
	.byte	9
	.quad	.LC964
	.byte	8
	.quad	.LC965
	.byte	9
	.quad	.LC966
	.byte	6
	.quad	.LC967
	.byte	6
	.quad	.LC968
	.byte	6
	.quad	.LC969
	.byte	6
	.quad	.LC970
	.byte	6
	.quad	.LC971
	.byte	6
	.quad	.LC972
	.byte	9
	.quad	.LC973
	.byte	5
	.quad	.LC974
	.byte	5
	.quad	.LC975
	.byte	4
	.quad	.LC976
	.byte	4
	.quad	.LC977
	.byte	9
	.quad	.LC978
	.byte	7
	.quad	.LC979
	.byte	7
	.quad	.LC980
	.byte	9
	.quad	.LC981
	.byte	9
	.quad	.LC982
	.byte	12
	.quad	.LC983
	.byte	13
	.quad	.LC984
	.byte	13
	.quad	.LC985
	.byte	13
	.quad	.LC986
	.byte	13
	.quad	.LC987
	.byte	12
	.quad	.LC988
	.byte	13
	.quad	.LC989
	.byte	13
	.quad	.LC990
	.byte	13
	.quad	.LC991
	.byte	13
	.quad	.LC992
	.byte	10
	.quad	.LC993
	.byte	10
	.quad	.LC994
	.byte	10
	.quad	.LC995
	.byte	9
	.quad	.LC996
	.byte	9
	.quad	.LC997
	.byte	11
	.quad	.LC998
	.byte	11
	.quad	.LC999
	.byte	11
	.quad	.LC1000
	.byte	11
	.quad	.LC1001
	.byte	11
	.quad	.LC1002
	.byte	11
	.quad	.LC1003
	.byte	11
	.quad	.LC1004
	.byte	11
	.quad	.LC1005
	.byte	11
	.quad	.LC1006
	.byte	11
	.quad	.LC1007
	.byte	11
	.quad	.LC1008
	.byte	11
	.quad	.LC1009
	.byte	11
	.quad	.LC1010
	.byte	11
	.quad	.LC1011
	.byte	11
	.quad	.LC1012
	.byte	11
	.quad	.LC1013
	.byte	11
	.quad	.LC1014
	.byte	11
	.quad	.LC1015
	.byte	11
	.quad	.LC1016
	.byte	11
	.quad	.LC1017
	.byte	11
	.quad	.LC1018
	.byte	11
	.quad	.LC1019
	.byte	11
	.quad	.LC1020
	.byte	11
	.quad	.LC1021
	.byte	11
	.quad	.LC1022
	.byte	9
	.quad	.LC1023
	.byte	9
	.quad	.LC1024
	.byte	8
	.quad	.LC1025
	.byte	8
	.quad	.LC1026
	.byte	8
	.quad	.LC1027
	.byte	8
	.quad	.LC1028
	.byte	14
	.quad	.LC1029
	.byte	14
	.quad	.LC1030
	.byte	14
	.quad	.LC1031
	.byte	14
	.quad	.LC1032
	.byte	14
	.quad	.LC1033
	.byte	14
	.quad	.LC1034
	.byte	14
	.quad	.LC1035
	.byte	14
	.quad	.LC1036
	.byte	14
	.quad	.LC1037
	.byte	11
	.quad	.LC1038
	.byte	11
	.quad	.LC1039
	.byte	11
	.quad	.LC1040
	.byte	11
	.quad	.LC1041
	.byte	11
	.quad	.LC1042
	.byte	11
	.quad	.LC1043
	.byte	11
	.quad	.LC1044
	.byte	11
	.quad	.LC1045
	.byte	11
	.quad	.LC1046
	.byte	11
	.quad	.LC1047
	.byte	11
	.quad	.LC1048
	.byte	11
	.quad	.LC1049
	.byte	11
	.quad	.LC1050
	.byte	11
	.quad	.LC1051
	.byte	11
	.quad	.LC1052
	.byte	11
	.quad	.LC1053
	.byte	11
	.quad	.LC1054
	.byte	11
	.quad	.LC1055
	.byte	11
	.quad	.LC1056
	.byte	11
	.quad	.LC1057
	.byte	14
	.quad	.LC1058
	.byte	14
	.quad	.LC1059
	.byte	14
	.quad	.LC1060
	.byte	14
	.quad	.LC1061
	.byte	14
	.quad	.LC1062
	.byte	14
	.quad	.LC1063
	.byte	14
	.quad	.LC1064
	.byte	14
	.quad	.LC1065
	.byte	14
	.quad	.LC1066
	.byte	11
	.quad	.LC1067
	.byte	11
	.quad	.LC1068
	.byte	8
	.quad	.LC1069
	.byte	8
	.quad	.LC1070
	.byte	8
	.quad	.LC1071
	.byte	8
	.quad	.LC1072
	.byte	8
	.quad	.LC1073
	.byte	8
	.quad	.LC1074
	.byte	12
	.quad	.LC1075
	.byte	12
	.quad	.LC1076
	.byte	12
	.quad	.LC1077
	.byte	12
	.quad	.LC1078
	.byte	12
	.quad	.LC1079
	.byte	12
	.quad	.LC1080
	.byte	12
	.quad	.LC1081
	.byte	12
	.quad	.LC1082
	.byte	12
	.quad	.LC1083
	.byte	12
	.quad	.LC1084
	.byte	12
	.quad	.LC1085
	.byte	12
	.quad	.LC1086
	.byte	12
	.quad	.LC1087
	.byte	12
	.quad	.LC1088
	.byte	12
	.quad	.LC1089
	.byte	12
	.quad	.LC1090
	.byte	12
	.quad	.LC1091
	.byte	12
	.quad	.LC1092
	.byte	9
	.quad	.LC1093
	.byte	9
	.quad	.LC1094
	.byte	9
	.quad	.LC1095
	.byte	9
	.quad	.LC1096
	.byte	12
	.quad	.LC1097
	.byte	12
	.quad	.LC1098
	.byte	12
	.quad	.LC1099
	.byte	12
	.quad	.LC1100
	.byte	12
	.quad	.LC1101
	.byte	12
	.quad	.LC1102
	.byte	12
	.quad	.LC1103
	.byte	12
	.quad	.LC1104
	.byte	12
	.quad	.LC1105
	.byte	12
	.quad	.LC1106
	.byte	12
	.quad	.LC1107
	.byte	12
	.quad	.LC1108
	.byte	12
	.quad	.LC1109
	.byte	12
	.quad	.LC1110
	.byte	12
	.quad	.LC1111
	.byte	12
	.quad	.LC1112
	.byte	12
	.quad	.LC1113
	.byte	12
	.quad	.LC1114
	.byte	9
	.quad	.LC1115
	.byte	9
	.quad	.LC1116
	.byte	9
	.quad	.LC1117
	.byte	9
	.quad	.LC1118
	.byte	10
	.quad	.LC1119
	.byte	10
	.quad	.LC1120
	.byte	10
	.quad	.LC1121
	.byte	10
	.quad	.LC1122
	.byte	10
	.quad	.LC1123
	.byte	10
	.quad	.LC1124
	.byte	7
	.quad	.LC1125
	.byte	7
	.quad	.LC1126
	.byte	7
	.quad	.LC1127
	.byte	7
	.quad	.LC1128
	.byte	10
	.quad	.LC1129
	.byte	10
	.quad	.LC1130
	.byte	13
	.quad	.LC1131
	.byte	13
	.quad	.LC1132
	.byte	17
	.quad	.LC1133
	.byte	17
	.quad	.LC1134
	.byte	13
	.quad	.LC1135
	.byte	13
	.quad	.LC1136
	.byte	13
	.quad	.LC1137
	.byte	13
	.quad	.LC1138
	.byte	13
	.quad	.LC1139
	.byte	13
	.quad	.LC1140
	.byte	10
	.quad	.LC1141
	.byte	10
	.quad	.LC1142
	.byte	9
	.quad	.LC1143
	.byte	9
	.quad	.LC1144
	.byte	9
	.quad	.LC1145
	.byte	9
	.quad	.LC1146
	.byte	9
	.quad	.LC1147
	.byte	9
	.quad	.LC1148
	.byte	10
	.quad	.LC1149
	.byte	10
	.quad	.LC1150
	.byte	10
	.quad	.LC1151
	.byte	10
	.quad	.LC1152
	.byte	10
	.quad	.LC1153
	.byte	10
	.quad	.LC1154
	.byte	17
	.quad	.LC1155
	.byte	14
	.quad	.LC1156
	.byte	10
	.quad	.LC1157
	.byte	10
	.quad	.LC1158
	.byte	7
	.quad	.LC1159
	.byte	7
	.quad	.LC1160
	.byte	7
	.quad	.LC1161
	.byte	7
	.quad	.LC1162
	.byte	7
	.quad	.LC1163
	.byte	7
	.quad	.LC1164
	.byte	7
	.quad	.LC1165
	.byte	7
	.quad	.LC1166
	.byte	11
	.quad	.LC1167
	.byte	12
	.quad	.LC1168
	.byte	12
	.quad	.LC1169
	.byte	12
	.quad	.LC1170
	.byte	12
	.quad	.LC1171
	.byte	11
	.quad	.LC1172
	.byte	12
	.quad	.LC1173
	.byte	12
	.quad	.LC1174
	.byte	12
	.quad	.LC1175
	.byte	12
	.quad	.LC1176
	.byte	9
	.quad	.LC1177
	.byte	6
	.quad	.LC1178
	.byte	8
	.quad	.LC1179
	.byte	13
	.quad	.LC1180
	.byte	14
	.quad	.LC1181
	.byte	14
	.quad	.LC1182
	.byte	13
	.quad	.LC1183
	.byte	13
	.quad	.LC1184
	.byte	14
	.quad	.LC1185
	.byte	14
	.quad	.LC1186
	.byte	13
	.quad	.LC1187
	.byte	7
	.quad	.LC1188
	.byte	11
	.quad	.LC1189
	.byte	10
	.quad	.LC1190
	.byte	10
	.quad	.LC1191
	.byte	6
	.quad	.LC1192
	.byte	6
	.quad	.LC1193
	.byte	6
	.quad	.LC1194
	.byte	6
	.quad	.LC1195
	.byte	6
	.quad	.LC1196
	.byte	6
	.quad	.LC1197
	.byte	6
	.quad	.LC1198
	.byte	7
	.quad	.LC1199
	.byte	6
	.quad	.LC1200
	.byte	6
	.quad	.LC1201
	.byte	6
	.quad	.LC1202
	.byte	6
	.quad	.LC1203
	.byte	6
	.quad	.LC1204
	.byte	6
	.quad	.LC1205
	.byte	6
	.quad	.LC1206
	.byte	8
	.quad	.LC1207
	.byte	6
	.quad	.LC1208
	.byte	7
	.quad	.LC1209
	.byte	7
	.quad	.LC1210
	.byte	7
	.quad	.LC1211
	.byte	5
	.quad	.LC1212
	.byte	8
	.quad	.LC1213
	.byte	7
	.quad	.LC1214
	.byte	9
	.quad	.LC1215
	.byte	9
	.quad	.LC1216
	.byte	7
	.quad	.LC1217
	.byte	9
	.quad	.LC1218
	.byte	9
	.quad	.LC1219
	.byte	9
	.quad	.LC1220
	.byte	8
	.quad	.LC1221
	.byte	8
	.quad	.LC1222
	.byte	7
	.quad	.LC1223
	.byte	7
	.quad	.LC1224
	.byte	8
	.quad	.LC1225
	.byte	7
	.quad	.LC1226
	.byte	7
	.quad	.LC1227
	.byte	9
	.quad	.LC1228
	.byte	9
	.quad	.LC1229
	.byte	9
	.quad	.LC1230
	.byte	9
	.quad	.LC1231
	.byte	12
	.quad	.LC1232
	.byte	12
	.quad	.LC1233
	.byte	8
	.quad	.LC1234
	.byte	9
	.quad	.LC1235
	.byte	8
	.quad	.LC1236
	.byte	8
	.quad	.LC1237
	.byte	5
	.quad	.LC1238
	.byte	6
	.quad	.LC1239
	.byte	6
	.quad	.LC1240
	.byte	9
	.quad	.LC1241
	.byte	9
	.quad	.LC1242
	.byte	6
	.quad	.LC1243
	.byte	7
	.quad	.LC1244
	.byte	7
	.quad	.LC1245
	.byte	5
	.quad	.LC1246
	.byte	8
	.quad	.LC1247
	.byte	7
	.quad	.LC1248
	.byte	7
	.quad	.LC1249
	.byte	6
	.quad	.LC1250
	.byte	8
	.quad	.LC1251
	.byte	5
	.quad	.LC1252
	.byte	6
	.quad	.LC1253
	.byte	6
	.quad	.LC1254
	.byte	6
	.quad	.LC1255
	.byte	6
	.quad	.LC1256
	.byte	6
	.quad	.LC1257
	.byte	6
	.quad	.LC1258
	.byte	6
	.quad	.LC1259
	.byte	7
	.quad	.LC1260
	.byte	6
	.quad	.LC1261
	.byte	5
	.quad	.LC1262
	.byte	5
	.quad	.LC1263
	.byte	5
	.quad	.LC1264
	.byte	13
	.quad	.LC1265
	.byte	13
	.quad	.LC1266
	.byte	9
	.quad	.LC1267
	.byte	10
	.quad	.LC1268
	.byte	6
	.quad	.LC1269
	.byte	6
	.quad	.LC1270
	.byte	6
	.quad	.LC1271
	.byte	6
	.quad	.LC1272
	.byte	9
	.quad	.LC1273
	.byte	9
	.quad	.LC1274
	.byte	12
	.quad	.LC1275
	.byte	13
	.quad	.LC1276
	.byte	13
	.quad	.LC1277
	.byte	12
	.quad	.LC1278
	.byte	12
	.quad	.LC1279
	.byte	13
	.quad	.LC1280
	.byte	13
	.quad	.LC1281
	.byte	12
	.quad	.LC1282
	.byte	9
	.quad	.LC1283
	.byte	9
	.quad	.LC1284
	.byte	6
	.quad	.LC1285
	.byte	6
	.quad	.LC1286
	.byte	6
	.quad	.LC1287
	.byte	6
	.quad	.LC1288
	.byte	7
	.quad	.LC1289
	.byte	10
	.quad	.LC1290
	.byte	10
	.quad	.LC1291
	.byte	7
	.quad	.LC1292
	.byte	8
	.quad	.LC1293
	.byte	8
	.quad	.LC1294
	.byte	6
	.quad	.LC1295
	.byte	8
	.quad	.LC1296
	.byte	5
	.quad	.LC1297
	.byte	6
	.quad	.LC1298
	.byte	6
	.quad	.LC1299
	.byte	7
	.quad	.LC1300
	.byte	7
	.quad	.LC1301
	.byte	6
	.quad	.LC1302
	.byte	6
	.quad	.LC1303
	.byte	6
	.quad	.LC1304
	.byte	8
	.quad	.LC1305
	.byte	9
	.quad	.LC1306
	.byte	9
	.quad	.LC1307
	.byte	9
	.quad	.LC1308
	.byte	9
	.quad	.LC1309
	.byte	9
	.quad	.LC1310
	.byte	8
	.quad	.LC1311
	.byte	12
	.quad	.LC1312
	.byte	12
	.quad	.LC1313
	.byte	15
	.quad	.LC1314
	.byte	15
	.quad	.LC1315
	.byte	12
	.quad	.LC1316
	.byte	12
	.quad	.LC1317
	.byte	10
	.quad	.LC1318
	.byte	6
	.quad	.LC1319
	.byte	6
	.quad	.LC1320
	.byte	6
	.quad	.LC1321
	.byte	8
	.quad	.LC1322
	.byte	8
	.quad	.LC1323
	.byte	8
	.quad	.LC1324
	.byte	8
	.quad	.LC1325
	.byte	10
	.quad	.LC1326
	.byte	10
	.quad	.LC1327
	.byte	8
	.quad	.LC1328
	.byte	8
	.quad	.LC1329
	.byte	8
	.quad	.LC1330
	.byte	8
	.quad	.LC1331
	.byte	10
	.quad	.LC1332
	.byte	10
	.quad	.LC1333
	.byte	8
	.quad	.LC1334
	.byte	6
	.quad	.LC1335
	.byte	7
	.quad	.LC1336
	.byte	7
	.quad	.LC1337
	.byte	7
	.quad	.LC1338
	.byte	7
	.quad	.LC1339
	.byte	6
	.quad	.LC1340
	.byte	6
	.quad	.LC1341
	.byte	6
	.quad	.LC1342
	.byte	11
	.quad	.LC1343
	.byte	11
	.quad	.LC1344
	.byte	11
	.quad	.LC1345
	.byte	11
	.quad	.LC1346
	.byte	6
	.quad	.LC1347
	.byte	7
	.quad	.LC1348
	.byte	7
	.quad	.LC1349
	.byte	7
	.quad	.LC1350
	.byte	7
	.quad	.LC1351
	.byte	6
	.quad	.LC1352
	.byte	11
	.quad	.LC1353
	.byte	11
	.quad	.LC1354
	.byte	8
	.quad	.LC1355
	.byte	9
	.quad	.LC1356
	.byte	8
	.quad	.LC1357
	.byte	9
	.quad	.LC1358
	.byte	8
	.quad	.LC1359
	.byte	9
	.quad	.LC1360
	.byte	8
	.quad	.LC1361
	.byte	9
	.quad	.LC1362
	.byte	8
	.quad	.LC1363
	.byte	9
	.quad	.LC1364
	.byte	8
	.quad	.LC1365
	.byte	9
	.quad	.LC1366
	.byte	8
	.quad	.LC1367
	.byte	9
	.quad	.LC1368
	.byte	8
	.quad	.LC1369
	.byte	9
	.quad	.LC1370
	.byte	10
	.quad	.LC1371
	.byte	10
	.quad	.LC1372
	.byte	6
	.quad	.LC1373
	.byte	6
	.quad	.LC1374
	.byte	10
	.quad	.LC1375
	.byte	8
	.quad	.LC1376
	.byte	8
	.quad	.LC1377
	.byte	9
	.quad	.LC1378
	.byte	9
	.quad	.LC1379
	.byte	8
	.quad	.LC1380
	.byte	8
	.quad	.LC1381
	.byte	10
	.quad	.LC1382
	.byte	10
	.quad	.LC1383
	.byte	9
	.quad	.LC1384
	.byte	9
	.quad	.LC1385
	.byte	7
	.quad	.LC1386
	.byte	7
	.quad	.LC1387
	.byte	6
	.quad	.LC1388
	.byte	8
	.quad	.LC1389
	.byte	8
	.quad	.LC1390
	.byte	9
	.quad	.LC1391
	.byte	9
	.quad	.LC1392
	.byte	8
	.quad	.LC1393
	.byte	8
	.quad	.LC1394
	.byte	6
	.quad	.LC1395
	.byte	9
	.quad	.LC1396
	.byte	9
	.quad	.LC1397
	.byte	9
	.quad	.LC1398
	.byte	9
	.quad	.LC1399
	.byte	7
	.quad	.LC1400
	.byte	7
	.quad	.LC1401
	.byte	7
	.quad	.LC1402
	.byte	7
	.quad	.LC1403
	.byte	10
	.quad	.LC1404
	.byte	10
	.quad	.LC1405
	.byte	10
	.quad	.LC1406
	.byte	10
	.quad	.LC1407
	.byte	8
	.quad	.LC1408
	.byte	8
	.quad	.LC1409
	.byte	8
	.quad	.LC1410
	.byte	7
	.quad	.LC1411
	.byte	8
	.quad	.LC1412
	.byte	8
	.quad	.LC1413
	.byte	9
	.quad	.LC1414
	.byte	9
	.quad	.LC1415
	.byte	9
	.quad	.LC1416
	.byte	9
	.quad	.LC1417
	.byte	9
	.quad	.LC1418
	.byte	9
	.quad	.LC1419
	.byte	7
	.quad	.LC1420
	.byte	8
	.quad	.LC1421
	.byte	8
	.quad	.LC1422
	.byte	11
	.quad	.LC1423
	.byte	8
	.quad	.LC1424
	.byte	7
	.quad	.LC1425
	.byte	8
	.quad	.LC1426
	.byte	8
	.quad	.LC1427
	.byte	7
	.quad	.LC1428
	.byte	8
	.quad	.LC1429
	.byte	7
	.quad	.LC1430
	.byte	7
	.quad	.LC1431
	.byte	7
	.quad	.LC1432
	.byte	7
	.quad	.LC1433
	.byte	8
	.quad	.LC1434
	.byte	8
	.quad	.LC1435
	.byte	8
	.quad	.LC1436
	.byte	9
	.quad	.LC1437
	.byte	9
	.quad	.LC1438
	.byte	9
	.quad	.LC1439
	.byte	10
	.quad	.LC1440
	.byte	10
	.quad	.LC1441
	.byte	9
	.quad	.LC1442
	.byte	9
	.quad	.LC1443
	.byte	8
	.quad	.LC1444
	.byte	8
	.quad	.LC1445
	.byte	10
	.quad	.LC1446
	.byte	9
	.quad	.LC1447
	.byte	10
	.quad	.LC1448
	.byte	10
	.quad	.LC1449
	.byte	11
	.quad	.LC1450
	.byte	11
	.quad	.LC1451
	.byte	10
	.quad	.LC1452
	.byte	8
	.quad	.LC1453
	.byte	10
	.quad	.LC1454
	.byte	10
	.quad	.LC1455
	.byte	7
	.quad	.LC1456
	.byte	7
	.quad	.LC1457
	.byte	7
	.quad	.LC1458
	.byte	7
	.quad	.LC1459
	.byte	7
	.quad	.LC1460
	.byte	7
	.quad	.LC1461
	.byte	7
	.quad	.LC1462
	.byte	7
	.quad	.LC1463
	.byte	7
	.quad	.LC1464
	.byte	7
	.quad	.LC1465
	.byte	7
	.quad	.LC1466
	.byte	7
	.quad	.LC1467
	.byte	7
	.quad	.LC1468
	.byte	7
	.quad	.LC1469
	.byte	7
	.quad	.LC1470
	.byte	7
	.quad	.LC1471
	.byte	8
	.quad	.LC1472
	.byte	8
	.quad	.LC1473
	.byte	7
	.quad	.LC1474
	.byte	7
	.quad	.LC1475
	.byte	8
	.quad	.LC1476
	.byte	8
	.quad	.LC1477
	.byte	8
	.quad	.LC1478
	.byte	8
	.quad	.LC1479
	.byte	9
	.quad	.LC1480
	.byte	8
	.quad	.LC1481
	.byte	7
	.quad	.LC1482
	.byte	7
	.quad	.LC1483
	.byte	7
	.quad	.LC1484
	.byte	8
	.quad	.LC1485
	.byte	8
	.quad	.LC1486
	.byte	8
	.quad	.LC1487
	.byte	8
	.quad	.LC1488
	.byte	8
	.quad	.LC1489
	.byte	8
	.quad	.LC1490
	.byte	9
	.quad	.LC1491
	.byte	9
	.quad	.LC1492
	.byte	9
	.quad	.LC1493
	.byte	9
	.quad	.LC1494
	.byte	9
	.quad	.LC1495
	.byte	9
	.quad	.LC1496
	.byte	9
	.quad	.LC1497
	.byte	9
	.quad	.LC1498
	.byte	9
	.quad	.LC1499
	.byte	9
	.quad	.LC1500
	.byte	9
	.quad	.LC1501
	.byte	9
	.quad	.LC1502
	.byte	8
	.quad	.LC1503
	.byte	7
	.quad	.LC1504
	.byte	9
	.quad	.LC1505
	.byte	9
	.quad	.LC1506
	.byte	9
	.quad	.LC1507
	.byte	9
	.quad	.LC1508
	.byte	9
	.quad	.LC1509
	.byte	9
	.quad	.LC1510
	.byte	7
	.quad	.LC1511
	.byte	7
	.quad	.LC1512
	.byte	9
	.quad	.LC1513
	.byte	8
	.quad	.LC1514
	.byte	8
	.quad	.LC1515
	.byte	7
	.quad	.LC1516
	.byte	7
	.quad	.LC1517
	.byte	7
	.quad	.LC1518
	.byte	7
	.quad	.LC1519
	.byte	14
	.quad	.LC1520
	.byte	8
	.quad	.LC1521
	.byte	8
	.quad	.LC1522
	.byte	8
	.quad	.LC1523
	.byte	8
	.quad	.LC1524
	.byte	8
	.quad	.LC1525
	.byte	4
	.quad	.LC1526
	.byte	5
	.quad	.LC1527
	.byte	5
	.quad	.LC1528
	.byte	6
	.quad	.LC1529
	.byte	10
	.quad	.LC1530
	.byte	10
	.quad	.LC1531
	.byte	10
	.quad	.LC1532
	.byte	11
	.quad	.LC1533
	.byte	11
	.quad	.LC1534
	.byte	11
	.quad	.LC1535
	.byte	13
	.quad	.LC1536
	.byte	12
	.quad	.LC1537
	.byte	6
	.quad	.LC1538
	.byte	6
	.quad	.LC1539
	.byte	7
	.quad	.LC1540
	.byte	7
	.quad	.LC1541
	.byte	6
	.quad	.LC1542
	.byte	6
	.quad	.LC1543
	.byte	7
	.quad	.LC1544
	.byte	7
	.quad	.LC1545
	.byte	6
	.quad	.LC1546
	.byte	6
	.quad	.LC1547
	.byte	6
	.quad	.LC1548
	.byte	6
	.quad	.LC1549
	.byte	7
	.quad	.LC1550
	.byte	6
	.quad	.LC1551
	.byte	7
	.quad	.LC1552
	.byte	11
	.quad	.LC1553
	.byte	11
	.quad	.LC1554
	.byte	11
	.quad	.LC1555
	.byte	11
	.quad	.LC1556
	.byte	6
	.quad	.LC1557
	.byte	6
	.quad	.LC1558
	.byte	6
	.quad	.LC1559
	.byte	6
	.quad	.LC1560
	.byte	6
	.quad	.LC1561
	.byte	6
	.quad	.LC1562
	.byte	7
	.quad	.LC1563
	.byte	7
	.quad	.LC1564
	.byte	8
	.quad	.LC1565
	.byte	8
	.quad	.LC1566
	.byte	8
	.quad	.LC1567
	.byte	7
	.quad	.LC1568
	.byte	6
	.quad	.LC1569
	.byte	6
	.quad	.LC1570
	.byte	7
	.quad	.LC1571
	.byte	7
	.quad	.LC1572
	.byte	8
	.quad	.LC1573
	.byte	8
	.quad	.LC1574
	.byte	8
	.quad	.LC1575
	.byte	7
	.quad	.LC1576
	.byte	7
	.quad	.LC1577
	.byte	12
	.quad	.LC1578
	.byte	7
	.quad	.LC1579
	.byte	8
	.quad	.LC1580
	.byte	8
	.quad	.LC1581
	.byte	7
	.quad	.LC1582
	.byte	7
	.quad	.LC1583
	.byte	7
	.quad	.LC1584
	.byte	6
	.quad	.LC1585
	.byte	7
	.quad	.LC1586
	.byte	6
	.quad	.LC1587
	.byte	7
	.quad	.LC1588
	.byte	7
	.quad	.LC1589
	.byte	7
	.quad	.LC1590
	.byte	6
	.quad	.LC1591
	.byte	6
	.quad	.LC1592
	.byte	6
	.quad	.LC1593
	.byte	7
	.quad	.LC1594
	.byte	7
	.quad	.LC1595
	.byte	7
	.quad	.LC1596
	.byte	6
	.quad	.LC1597
	.byte	6
	.quad	.LC1598
	.byte	7
	.quad	.LC1599
	.byte	6
	.quad	.LC1600
	.byte	7
	.quad	.LC1601
	.byte	7
	.quad	.LC1602
	.byte	7
	.quad	.LC1603
	.byte	6
	.quad	.LC1604
	.byte	6
	.quad	.LC1605
	.byte	6
	.quad	.LC1606
	.byte	6
	.quad	.LC1607
	.byte	7
	.quad	.LC1608
	.byte	11
	.quad	.LC1609
	.byte	7
	.quad	.LC1610
	.byte	10
	.quad	.LC1611
	.byte	7
	.quad	.LC1612
	.byte	8
	.quad	.LC1613
	.byte	8
	.quad	.LC1614
	.byte	6
	.quad	.LC1615
	.byte	10
	.quad	.LC1616
	.byte	10
	.quad	.LC1617
	.byte	6
	.quad	.LC1618
	.byte	8
	.quad	.LC1619
	.byte	8
	.quad	.LC1620
	.byte	8
	.quad	.LC1621
	.byte	8
	.quad	.LC1622
	.byte	9
	.quad	.LC1623
	.byte	9
	.quad	.LC1624
	.byte	9
	.quad	.LC1625
	.byte	9
	.quad	.LC1626
	.byte	10
	.quad	.LC1627
	.byte	10
	.quad	.LC1628
	.byte	11
	.quad	.LC1629
	.byte	10
	.quad	.LC1630
	.byte	10
	.quad	.LC1631
	.byte	10
	.quad	.LC1632
	.byte	11
	.quad	.LC1633
	.byte	10
	.quad	.LC1634
	.byte	5
	.quad	.LC1635
	.byte	6
	.quad	.LC1636
	.byte	6
	.quad	.LC1637
	.byte	8
	.quad	.LC1638
	.byte	8
	.quad	.LC1639
	.byte	8
	.quad	.LC1640
	.byte	8
	.quad	.LC1641
	.byte	8
	.quad	.LC1642
	.byte	8
	.quad	.LC1643
	.byte	8
	.quad	.LC1644
	.byte	8
	.quad	.LC1645
	.byte	8
	.quad	.LC1646
	.byte	8
	.quad	.LC1647
	.byte	8
	.quad	.LC1648
	.byte	8
	.quad	.LC1649
	.byte	8
	.quad	.LC1650
	.byte	6
	.quad	.LC1651
	.byte	6
	.quad	.LC1652
	.byte	6
	.quad	.LC1653
	.byte	6
	.quad	.LC1654
	.byte	9
	.quad	.LC1655
	.byte	9
	.quad	.LC1656
	.byte	9
	.quad	.LC1657
	.byte	9
	.quad	.LC1658
	.byte	9
	.quad	.LC1659
	.byte	9
	.quad	.LC1660
	.byte	11
	.quad	.LC1661
	.byte	11
	.quad	.LC1662
	.byte	11
	.quad	.LC1663
	.byte	11
	.quad	.LC1664
	.byte	11
	.quad	.LC1665
	.byte	11
	.quad	.LC1666
	.byte	11
	.quad	.LC1667
	.byte	11
	.quad	.LC1668
	.byte	8
	.quad	.LC1669
	.byte	8
	.quad	.LC1670
	.byte	8
	.quad	.LC1671
	.byte	8
	.quad	.LC1672
	.byte	10
	.quad	.LC1673
	.byte	10
	.quad	.LC1674
	.byte	10
	.quad	.LC1675
	.byte	10
	.quad	.LC1676
	.byte	10
	.quad	.LC1677
	.byte	10
	.quad	.LC1678
	.byte	10
	.quad	.LC1679
	.byte	10
	.quad	.LC1680
	.byte	10
	.quad	.LC1681
	.byte	8
	.quad	.LC1682
	.byte	8
	.quad	.LC1683
	.byte	8
	.quad	.LC1684
	.byte	8
	.quad	.LC1685
	.byte	9
	.quad	.LC1686
	.byte	9
	.quad	.LC1687
	.byte	9
	.quad	.LC1688
	.byte	9
	.quad	.LC1689
	.byte	9
	.quad	.LC1690
	.byte	9
	.quad	.LC1691
	.byte	8
	.quad	.LC1692
	.byte	11
	.quad	.LC1693
	.byte	11
	.quad	.LC1694
	.byte	14
	.quad	.LC1695
	.byte	14
	.quad	.LC1696
	.byte	18
	.quad	.LC1697
	.byte	18
	.quad	.LC1698
	.byte	14
	.quad	.LC1699
	.byte	14
	.quad	.LC1700
	.byte	14
	.quad	.LC1701
	.byte	14
	.quad	.LC1702
	.byte	14
	.quad	.LC1703
	.byte	14
	.quad	.LC1704
	.byte	11
	.quad	.LC1705
	.byte	11
	.quad	.LC1706
	.byte	11
	.quad	.LC1707
	.byte	11
	.quad	.LC1708
	.byte	12
	.quad	.LC1709
	.byte	10
	.quad	.LC1710
	.byte	10
	.quad	.LC1711
	.byte	10
	.quad	.LC1712
	.byte	10
	.quad	.LC1713
	.byte	7
	.quad	.LC1714
	.byte	7
	.quad	.LC1715
	.byte	8
	.quad	.LC1716
	.byte	8
	.quad	.LC1717
	.byte	9
	.quad	.LC1718
	.byte	8
	.quad	.LC1719
	.byte	9
	.quad	.LC1720
	.byte	7
	.quad	.LC1721
	.byte	7
	.quad	.LC1722
	.byte	7
	.quad	.LC1723
	.byte	7
	.quad	.LC1724
	.byte	7
	.quad	.LC1725
	.byte	7
	.quad	.LC1726
	.byte	8
	.quad	.LC1727
	.byte	6
	.quad	.LC1728
	.byte	6
	.quad	.LC1729
	.byte	6
	.quad	.LC1730
	.byte	7
	.quad	.LC1731
	.byte	7
	.quad	.LC1732
	.byte	6
	.quad	.LC1733
	.byte	6
	.quad	.LC1734
	.byte	6
	.quad	.LC1735
	.byte	7
	.quad	.LC1736
	.byte	7
	.quad	.LC1737
	.byte	8
	.quad	.LC1738
	.byte	8
	.quad	.LC1739
	.byte	8
	.quad	.LC1740
	.byte	9
	.quad	.LC1741
	.byte	9
	.quad	.LC1742
	.byte	9
	.quad	.LC1743
	.byte	9
	.quad	.LC1744
	.byte	6
	.quad	.LC1745
	.byte	6
	.quad	.LC1746
	.byte	8
	.quad	.LC1747
	.byte	10
	.quad	.LC1748
	.byte	6
	.quad	.LC1749
	.byte	8
	.quad	.LC1750
	.byte	8
	.quad	.LC1751
	.byte	5
	.quad	.LC1752
	.byte	9
	.quad	.LC1753
	.byte	7
	.quad	.LC1754
	.byte	6
	.quad	.LC1755
	.byte	5
	.quad	.LC1756
	.byte	5
	.quad	.LC1757
	.byte	6
	.quad	.LC1758
	.byte	6
	.quad	.LC1759
	.byte	6
	.quad	.LC1760
	.byte	4
	.quad	.LC1761
	.byte	6
	.quad	.LC1762
	.byte	4
	.quad	.LC1763
	.byte	10
	.quad	.LC1764
	.byte	10
	.quad	.LC1765
	.byte	10
	.quad	.LC1766
	.byte	10
	.quad	.LC1767
	.byte	10
	.quad	.LC1768
	.byte	4
	.quad	.LC1769
	.byte	6
	.quad	.LC1770
	.byte	4
	.quad	.LC1771
	.byte	3
	.quad	.LC1772
	.byte	5
	.quad	.LC1773
	.byte	5
	.quad	.LC1774
	.byte	9
	.quad	.LC1775
	.byte	6
	.quad	.LC1776
	.byte	8
	.quad	.LC1777
	.byte	7
	.quad	.LC1778
	.byte	9
	.quad	.LC1779
	.byte	5
	.quad	.LC1780
	.byte	7
	.quad	.LC1781
	.byte	6
	.quad	.LC1782
	.byte	8
	.quad	.LC1783
	.byte	8
	.quad	.LC1784
	.byte	10
	.quad	.LC1785
	.byte	6
	.quad	.LC1786
	.byte	8
	.quad	.LC1787
	.byte	6
	.quad	.LC1788
	.byte	5
	.quad	.LC1789
	.byte	7
	.quad	.LC1790
	.byte	6
	.quad	.LC1791
	.byte	9
	.quad	.LC1792
	.byte	5
	.ident	"GCC: (MinGW-W64 x86_64-ucrt-posix-seh, built by Brecht Sanders, r3) 16.2.0"
