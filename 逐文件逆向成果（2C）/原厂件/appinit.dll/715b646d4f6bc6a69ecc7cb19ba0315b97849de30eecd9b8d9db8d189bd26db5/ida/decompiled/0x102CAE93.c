unsigned int __acrt_fenv_get_control()
{
  __int32 v0; // esi
  enum __acrt_fenv_machine_sse_control v1; // ecx
  int v2; // eax
  _WORD v4[14]; // [esp+8h] [ebp-20h] BYREF
  int v5; // [esp+24h] [ebp-4h]

  memset(v4, 0, sizeof(v4));
  __asm
  {
    fnstenv byte ptr [ebp+var_20]
    fldenv  byte ptr [ebp+var_20]
  }
  v0 = to_abstract_control((enum __acrt_fenv_machine_x87_control)(v4[0] & 0x1F3F));
  if ( __isa_available >= 1 )
  {
    v5 = _mm_getcsr();
    v1 = v5 & 0xFFC0;
  }
  else
  {
    v1 = 0;
  }
  v2 = to_abstract_control(v1);
  return v0 | ((v0 & 0x300 | (4 * (v0 & 0x3F | ((v2 & 0xFFFFFF00 | (4 * (v2 & 0x3F))) << 6)))) << 14) | v2;
}
