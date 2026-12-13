extern void p_add(Data*);
extern void p_word(Data*);
extern void p_low(Data*);
extern void p_hbyte(Data*);
extern void p_inc(Data*);
extern void p_adc(Data*);
extern void p_sub(Data*);
extern void p_cmp(Data*);
extern void p_neg(Data*);
extern void p_btest(Data*);
extern void p_logic(Data*);
extern void p_mask(Data*);
extern void p_bor(Data*);
extern void p_shift(Data*);
extern void p_sar(Data*);
extern void p_shr(Data*);
extern void p_rot(Data*);
extern void p_movzx(Data*);
extern void p_lea(Data*);
extern void p_mode(Data*);
extern void p_load(Data*);
extern void p_store(Data*);
extern void p_alias(Data*);
extern void p_div(Data*);
extern void p_sse(Data*);
extern void p_mul(Data*);
extern void p_cvt(Data*);
extern void p_simd(Data*);
extern void p_vadd(Data*);
extern void p_x87(Data*);
static Probe cases[]={
{"add",p_add},
{"word",p_word},
{"low",p_low},
{"hbyte",p_hbyte},
{"inc",p_inc},
{"adc",p_adc},
{"sub",p_sub},
{"cmp",p_cmp},
{"neg",p_neg},
{"btest",p_btest},
{"logic",p_logic},
{"mask",p_mask},
{"bor",p_bor},
{"shift",p_shift},
{"sar",p_sar},
{"shr",p_shr},
{"rot",p_rot},
{"movzx",p_movzx},
{"lea",p_lea},
{"mode",p_mode},
{"load",p_load},
{"store",p_store},
{"alias",p_alias},
{"div",p_div},
{"sse",p_sse},
{"mul",p_mul},
{"cvt",p_cvt},
{"simd",p_simd},
{"vadd",p_vadd},
{"x87",p_x87},
{0,0}};