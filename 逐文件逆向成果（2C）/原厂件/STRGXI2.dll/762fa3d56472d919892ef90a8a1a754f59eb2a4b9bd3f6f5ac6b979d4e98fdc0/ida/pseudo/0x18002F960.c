__int64 __fastcall sub_18002F960(_BYTE *a1, unsigned int a2, _BYTE *a3)
{
  char *v3; // r9
  unsigned int v4; // edx
  _BYTE *v6; // rcx
  __int64 result; // rax
  char v8; // cl

  v3 = off_180491690;
  *a1 = 0;
  result = a2 & 0xF;
  v4 = a2 >> 4;
  a1[1] = v3[result];
  LOBYTE(result) = v4;
  v4 >>= 4;
  a1[2] = v3[result & 0xF];
  LOBYTE(result) = v4;
  v4 >>= 4;
  a1[3] = v3[result & 0xF];
  LOBYTE(result) = v4;
  v4 >>= 4;
  a1[4] = v3[result & 0xF];
  LOBYTE(result) = v4;
  v4 >>= 4;
  a1[5] = v3[result & 0xF];
  LOBYTE(result) = v4;
  v4 >>= 4;
  a1[6] = v3[result & 0xF];
  a1[7] = v3[v4 & 0xF];
  v6 = a1 + 8;
  a1[8] = v3[(unsigned __int8)v4 >> 4];
  LODWORD(result) = 8;
  if ( *v6 == 48 )
  {
    do
    {
      --v6;
      LODWORD(result) = result - 1;
    }
    while ( *v6 == 48 );
    if ( (_DWORD)result == 0 )
      LODWORD(result) = 1;
  }
  for ( result = (int)result; result >= 0; *a3++ = v8 )
    v8 = a1[result--];
  return result;
}
