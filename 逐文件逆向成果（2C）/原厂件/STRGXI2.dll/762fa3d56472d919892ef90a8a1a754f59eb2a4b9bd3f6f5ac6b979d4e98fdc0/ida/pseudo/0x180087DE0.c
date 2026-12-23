__int16 __fastcall sub_180087DE0(__int64 a1, char a2, __int16 a3, char a4, int *a5, _QWORD *a6)
{
  __int64 v9; // rax
  __int64 v10; // rcx
  __int16 v12; // r11
  int v13; // eax
  size_t Size; // [rsp+28h] [rbp-80h]
  size_t v15; // [rsp+38h] [rbp-70h]
  __int64 v16; // [rsp+50h] [rbp-58h] BYREF
  _WORD Src[10]; // [rsp+58h] [rbp-50h] BYREF

  if ( a1 == 0 )
    return 2;
  v9 = sub_1800FED70(a1);
  v10 = v9;
  if ( *(_WORD *)(v9 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v9 + 42) & 4) != 0 )
  {
    LOBYTE(Src[0]) = a4;
    HIBYTE(Src[0]) = HIBYTE(a3);
    *(_DWORD *)&Src[1] = *a5;
    Src[3] = *((_WORD *)a5 + 2);
    if ( (*(_BYTE *)v9 & 2) != 0 )
    {
      LODWORD(v15) = 16;
      LODWORD(Size) = 8;
      v12 = sub_180085060(v9, ((a2 & 1) << 6) | 0x64000A, a3, 0, Src, Size, Src, v15, &v16);
      if ( v12 == 0 )
      {
        *a6 = *(_QWORD *)Src;
        a6[1] = *(_QWORD *)&Src[4];
      }
    }
    else
    {
      v13 = *a5;
      LOBYTE(Src[0]) = 0;
      HIBYTE(Src[0]) = a3;
      LOBYTE(Src[1]) = a4;
      HIBYTE(Src[1]) = a2;
      *(_DWORD *)&Src[2] = v13;
      Src[4] = *((_WORD *)a5 + 2);
      LODWORD(v15) = 20;
      v12 = sub_180085B10(v10, 52, 0, 0, (__int64)Src, 12, (__int64)Src, v15, (__int64)&v16);
      if ( v12 == 0 )
      {
        *a6 = *(_QWORD *)&Src[2];
        a6[1] = *(_QWORD *)&Src[6];
      }
    }
    return v12;
  }
  else
  {
    *(_WORD *)(v9 + 30) = 2873;
    return 57;
  }
}
