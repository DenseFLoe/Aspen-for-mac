__int64 __fastcall _WSTRINGTOLD_L(__int64 a1, int a2, int a3, int a4, __int64 a5)
{
  unsigned int v6; // edi
  unsigned __int16 v8[8]; // [rsp+40h] [rbp-28h] BYREF

  v6 = _wstrgtold12_l((unsigned int)v8, a2, a3, a4, 0, 0, 0, a5);
  if ( (unsigned int)ld12told(v8, a1) == 1 )
    v6 |= 2u;
  return v6;
}
