__int64 __fastcall sub_180327320(_BYTE *a1, __int64 a2)
{
  _BYTE v3[4]; // [rsp+24h] [rbp-14h] BYREF
  unsigned int v4; // [rsp+28h] [rbp-10h]
  _BYTE *v5; // [rsp+40h] [rbp+8h]

  v5 = a1;
  v4 = 0;
  *a1 = 0;
  LOBYTE(a2) = 4;
  LOBYTE(a1) = 123;
  v4 = sub_180327DF0(a1, a2, v3);
  if ( v4 == 0 )
  {
    *v5 = ((v3[0] & 0xF0) >> 4) + 47;
    v5[1] = (v3[0] & 0xF) + 47;
    v5[2] = ((v3[1] & 0xF0) >> 4) + 46;
    v5[3] = (v3[1] & 0xF) + 46;
    v5[4] = ((v3[2] & 0xF0) >> 4) + 45;
    v5[5] = (v3[2] & 0xF) + 45;
    v5[6] = ((v3[3] & 0xF0) >> 4) + 44;
    v5[7] = (v3[3] & 0xF) + 44;
    v5[8] = 0;
  }
  return v4;
}
