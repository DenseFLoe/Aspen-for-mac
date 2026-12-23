__int16 __fastcall sub_180086FB0(__int64 a1, unsigned __int8 a2, int a3, int *a4)
{
  _BYTE *v8; // r12
  __int16 result; // ax
  __int64 v10; // rax
  __int64 v11; // rbx
  __int16 v12; // r11
  size_t Size; // [rsp+28h] [rbp-70h]
  size_t v14; // [rsp+38h] [rbp-60h]
  __int64 v15; // [rsp+50h] [rbp-48h] BYREF
  __int128 Src; // [rsp+58h] [rbp-40h] BYREF

  v8 = (_BYTE *)sub_1800FED70(a1);
  if ( a1 == 0 )
    return 2;
  v10 = sub_1800FED70(a1);
  v11 = v10;
  if ( *(_WORD *)(v10 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v10 + 42) & 4) != 0 )
  {
    if ( (*v8 & 2) != 0 )
    {
      LODWORD(Src) = a3;
      memset((char *)&Src + 4, a2, 0xCu);
      LODWORD(v14) = 16;
      LODWORD(Size) = 16;
      v12 = sub_180085060((__int64)v8, 6553614, 0, 0, &Src, Size, &Src, v14, &v15);
      if ( v12 == 0 )
        *a4 = (unsigned __int8)Src | ((BYTE1(Src) | (WORD1(Src) << 8)) << 8);
      return v12;
    }
    else if ( (unsigned __int8)(a2 + 112) > 3u )
    {
      return 16;
    }
    else
    {
      *(_WORD *)(v10 + 72) = 18;
      *(_BYTE *)(v10 + 76) = a2;
      *(_DWORD *)(v10 + 80) = a3;
      *(_DWORD *)(v10 + 84) = 0;
      result = sub_1800FEC20((LPVOID)(v10 + 24));
      if ( result == 259 )
      {
        *a4 = *(_DWORD *)(v11 + 84);
        return 274;
      }
      else
      {
        result = (unsigned __int8)result;
        if ( (unsigned __int8)result == 12 || (unsigned __int8)result == 9 )
          return 3;
        else
          *a4 = *(_DWORD *)(v11 + 84);
      }
    }
  }
  else
  {
    *(_WORD *)(v10 + 30) = 2873;
    return 57;
  }
  return result;
}
