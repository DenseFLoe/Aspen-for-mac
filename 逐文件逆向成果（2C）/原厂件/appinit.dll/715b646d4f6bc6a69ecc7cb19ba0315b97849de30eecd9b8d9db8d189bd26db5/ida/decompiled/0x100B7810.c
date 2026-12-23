__int16 __stdcall sub_100B7810(_WORD *a1, unsigned __int16 a2)
{
  int v2; // eax
  int v3; // edi
  unsigned __int16 v4; // cx
  _WORD *v5; // esi
  char v7; // [esp+Bh] [ebp-5h] BYREF
  __int16 v8; // [esp+Ch] [ebp-4h] BYREF

  if ( (unsigned __int8)sub_100F25C0(&v8) != 0 )
    a1[3] = v8;
  LOWORD(v2) = sub_100F26D0(&v8);
  if ( (_BYTE)v2 != 0 )
  {
    LOWORD(v2) = v8;
    *a1 = v8;
  }
  v3 = 0;
  if ( a2 == 0 )
    return v2;
  while ( 1 )
  {
    LOWORD(v2) = sub_100F20F0(v3, &v8);
    if ( (_BYTE)v2 != 0 )
      break;
LABEL_17:
    if ( (unsigned __int16)++v3 >= a2 )
      return v2;
  }
  v4 = 0;
  if ( (_WORD)v3 == 0 )
  {
LABEL_10:
    v5 = &a1[18 * (unsigned __int16)v3];
    v5[5] = v8;
    if ( (unsigned __int8)sub_100F22B0(v3, &v8) != 0 )
      v5[7] = v8;
    LOWORD(v2) = sub_100F2450(v3, &v7);
    if ( (_BYTE)v2 != 0 )
    {
      if ( v7 != 0 )
      {
        v2 = *((_DWORD *)v5 + 7) & 0x7FFFFFBF | 0x40;
        *((_DWORD *)v5 + 6) = *((_DWORD *)v5 + 6) & 0x7FFFFFFE | 1;
        *((_DWORD *)v5 + 7) = v2;
      }
      else
      {
        *((_DWORD *)v5 + 6) &= 0x7FFFFFFEu;
        *((_DWORD *)v5 + 7) &= 0x7FFFFFBFu;
      }
    }
    *((_DWORD *)v5 + 6) |= 4u;
    goto LABEL_17;
  }
  while ( 1 )
  {
    LOWORD(v2) = v4;
    if ( a1[18 * v4 + 5] == 0xFFFF )
      return v2;
    if ( ++v4 >= (unsigned __int16)v3 )
      goto LABEL_10;
  }
}
