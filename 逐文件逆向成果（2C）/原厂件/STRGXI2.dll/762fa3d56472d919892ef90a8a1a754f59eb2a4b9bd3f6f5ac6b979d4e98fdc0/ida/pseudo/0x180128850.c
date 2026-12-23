__int64 __fastcall sub_180128850(char *a1, _BYTE *a2, __int64 a3, int a4)
{
  unsigned int v7; // r9d
  const char *v8; // rdx
  __int64 v9; // rax
  int v10; // r10d
  __int64 v11; // r8
  char v12; // bp
  int v13; // r12d
  int v14; // r15d
  int v15; // r11d
  _BYTE *v16; // r9
  __int64 i; // r14
  int v18; // ecx
  int v19; // eax
  char Buffer[4512]; // [rsp+20h] [rbp-11D8h] BYREF

  v7 = (unsigned int)sub_180127EB0(a1, 48) % 0x64;
  if ( v7 < 0xA )
    v7 += 10;
  snprintf(Buffer, 0x1194u, "%2d", v7);
  sub_18002F7A0(Buffer, a1, 4500);
  v8 = a38265678_0;
  if ( a4 < 840 )
    v8 = a87656283_2;
  strncpy(a87656283_1, v8, 8u);
  v9 = -1;
  do
    ++v9;
  while ( Buffer[v9] != 0 );
  v10 = 0;
  v11 = (int)v9;
  if ( (int)v9 <= 0 )
  {
    a2[(int)v9] = 0;
  }
  else
  {
    v12 = byte_1804AF76B;
    v13 = dword_1804AF7D4;
    v14 = dword_1804AF7E4;
    v15 = 2 * byte_1804AF76B;
    v16 = a2;
    for ( i = (int)v9; i != 0; --i )
    {
      v18 = (char)v16[Buffer - a2];
      v19 = v10++;
      *v16++ = v12 + (v18 + a87656283_1[v19 % v14] - v15) % v13;
    }
    a2[v11] = 0;
  }
  return 0;
}
