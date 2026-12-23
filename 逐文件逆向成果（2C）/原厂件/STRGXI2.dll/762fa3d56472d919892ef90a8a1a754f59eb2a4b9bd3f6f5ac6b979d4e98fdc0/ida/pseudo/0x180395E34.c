__int64 __fastcall setmode_nolock(int a1, int a2)
{
  __int64 v2; // r10
  __int64 v3; // r8
  __int64 v4; // r9
  char v5; // cl
  int v6; // r11d
  __int64 v7; // rax
  __int64 v8; // rax

  v2 = (__int64)a1 >> 5;
  v3 = 88LL * (a1 & 0x1F);
  v4 = qword_18054FEF0[v2];
  v5 = *(_BYTE *)(v4 + v3 + 8);
  v6 = (char)(2 * *(_BYTE *)(v4 + v3 + 56)) >> 1;
  if ( a2 == 0x4000 )
  {
    *(_BYTE *)(v4 + v3 + 8) = v5 | 0x80;
    *(_BYTE *)(qword_18054FEF0[v2] + v3 + 56) &= 0x80u;
  }
  else if ( a2 == 0x8000 )
  {
    *(_BYTE *)(v4 + v3 + 8) = v5 & 0x7F;
  }
  else if ( ((a2 - 0x10000) & 0xFFFEFFFF) != 0 )
  {
    if ( a2 == 0x40000 )
    {
      *(_BYTE *)(v4 + v3 + 8) = v5 | 0x80;
      v7 = qword_18054FEF0[v2];
      *(_BYTE *)(v7 + v3 + 56) &= 0x81u;
      *(_BYTE *)(v7 + v3 + 56) |= 1u;
    }
  }
  else
  {
    *(_BYTE *)(v4 + v3 + 8) = v5 | 0x80;
    v8 = qword_18054FEF0[v2];
    *(_BYTE *)(v8 + v3 + 56) &= 0x82u;
    *(_BYTE *)(v8 + v3 + 56) |= 2u;
  }
  if ( v5 < 0 )
    return v6 != 0 ? 0x10000 : 0x4000;
  else
    return 0x8000;
}
