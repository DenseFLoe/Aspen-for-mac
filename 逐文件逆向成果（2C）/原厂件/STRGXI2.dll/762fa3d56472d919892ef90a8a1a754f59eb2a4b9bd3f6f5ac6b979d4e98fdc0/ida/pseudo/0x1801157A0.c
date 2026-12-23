__int64 __fastcall sub_1801157A0(char *a1, __int64 a2, int a3)
{
  unsigned int v3; // ebx
  int v4; // edi
  int v5; // ebp
  char *v7; // r14
  __int64 v8; // rsi
  unsigned int v9; // ebx

  v3 = 0;
  v4 = 0;
  v5 = 0;
  v7 = a1;
  if ( a1 == nullptr || a2 == 0 || a3 < 16 )
    return 4294967294LL;
  v8 = 0;
  while ( *v7 != 0 )
  {
    v3 = sub_180115630(*v7) + (v3 << 6);
    if ( (v4 & 3) == 3 )
    {
      *(_BYTE *)(a2 + v8 + 2) = v3;
      v9 = v3 >> 8;
      v8 += 3;
      *(_BYTE *)(a2 + v8 - 2) = v9;
      v5 += 3;
      *(_BYTE *)(a2 + v8 - 3) = BYTE1(v9);
      v3 = 0;
    }
    ++v4;
    ++v7;
    if ( v4 >= 22 )
    {
      *(_BYTE *)(v5 + a2) = v3;
      return 0;
    }
  }
  return 4294967294LL;
}
