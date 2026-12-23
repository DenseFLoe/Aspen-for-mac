__int16 __fastcall sub_180088540(__int64 a1, __int64 *a2, int a3)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v7; // rax
  size_t Size; // [rsp+28h] [rbp-70h]
  size_t v9; // [rsp+38h] [rbp-60h]
  _DWORD Src[12]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v11; // [rsp+B0h] [rbp+18h] BYREF

  LODWORD(v11) = a3;
  if ( a1 == 0 )
    return 2;
  v4 = sub_1800FED70(a1);
  v5 = v4;
  if ( *(_WORD *)(v4 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v4 + 42) & 4) != 0 )
  {
    if ( (_DWORD)v11 == 40 )
    {
      qmemcpy(Src, a2, 40);
      if ( (*(_BYTE *)v4 & 2) != 0 )
      {
        LODWORD(v9) = 0;
        LODWORD(Size) = 40;
        return sub_180085060(v4, 13107723, 0, 0, Src, Size, nullptr, v9, &v11);
      }
      else
      {
        v7 = *a2;
        Src[0] = 0;
        *(_QWORD *)&Src[1] = v7;
        *(_QWORD *)&Src[3] = a2[1];
        *(_QWORD *)&Src[5] = a2[2];
        *(_QWORD *)&Src[7] = a2[3];
        *(_QWORD *)&Src[9] = a2[4];
        LODWORD(v9) = 4;
        return sub_180085B10(v5, 50, 0, 0, (__int64)Src, 44, (__int64)Src, v9, (__int64)&v11);
      }
    }
    else
    {
      return 16;
    }
  }
  else
  {
    *(_WORD *)(v4 + 30) = 2873;
    return 57;
  }
}
