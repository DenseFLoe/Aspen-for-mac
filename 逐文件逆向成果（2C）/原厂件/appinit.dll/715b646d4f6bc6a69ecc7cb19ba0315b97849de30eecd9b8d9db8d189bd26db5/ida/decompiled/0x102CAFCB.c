int __cdecl __acrt_fenv_set_control(__acrt_fenv_abstract_control a1)
{
  int result; // eax
  _DWORD v2[7]; // [esp+4h] [ebp-20h] BYREF

  memset(v2, 0, sizeof(v2));
  __asm { fnstenv byte ptr [ebp+var_20] }
  v2[0] ^= (LOWORD(v2[0]) ^ (unsigned __int16)to_machine_x87_control(a1)) & 0x1F3F;
  __asm { fldenv  byte ptr [ebp+var_20] }
  result = to_machine_sse_control(a1);
  if ( __isa_available >= 1 )
  {
    result = result & 0xFFC0 | _mm_getcsr() & 0xFFFF003F;
    _mm_setcsr(result);
  }
  return result;
}
