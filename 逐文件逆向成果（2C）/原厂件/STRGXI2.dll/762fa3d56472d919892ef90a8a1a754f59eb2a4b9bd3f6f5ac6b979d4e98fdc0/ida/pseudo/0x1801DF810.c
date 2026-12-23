__int64 __fastcall sub_1801DF810(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 v6; // r8
  __int64 v7; // r11
  __int64 v8; // r9
  char v9; // al
  char v10; // r10
  char *v11; // r9
  char v12; // al

  if ( a1 == 0 || a2 < 1 || a3 == 0 || a4 < 2 * a2 + 1 )
    return 805;
  v6 = 0;
  v7 = a2;
  v8 = a3;
  do
  {
    if ( v8 != 0 )
    {
      v9 = sub_1801DF720(*(_BYTE *)(v6 + a1) >> 4);
      *v11 = v9;
      v12 = sub_1801DF720(v10 & 0xF);
      *(_BYTE *)(v8 + 1) = v12;
    }
    ++v6;
    v8 += 2;
  }
  while ( v6 < v7 );
  *(_BYTE *)(a3 + 2 * v7) = 0;
  return 0;
}
