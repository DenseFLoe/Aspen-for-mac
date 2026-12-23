__int64 __fastcall sub_18036B9FC(_WORD *a1, __int16 a2)
{
  unsigned __int16 v3; // cx
  __int16 v4; // r9
  __int64 result; // rax
  __int16 v6; // r10
  __int16 v7; // r10
  __int64 v8; // rcx
  __int16 v9; // ax
  __int16 v10; // r9

  v3 = a1[3];
  v4 = (v3 >> 4) & 0x7FF;
  if ( v4 != 2047 )
  {
    if ( (v3 & 0x7FFF) == 0 && a1[2] == 0 && a1[1] == 0 && *a1 == 0 )
      return 0;
    v6 = 1075 - v4 - a2;
    if ( v6 <= 0 )
      return 0;
    if ( v6 >= 53 )
    {
      *(_DWORD *)(a1 + 1) = 0;
      *a1 = 0;
      a1[3] = v3 & 0x8000;
      return 0xFFFFFFFFLL;
    }
    v7 = v6 >> 4;
    v8 = qword_1803F6A50[v7];
    v9 = a1[v8];
    v10 = v9 & word_1803F6A30[(51 - (_BYTE)v4 - (_BYTE)a2) & 0xF];
    a1[v8] = v10 ^ v9;
    if ( v7 != 1 )
    {
      if ( v7 != 2 )
      {
        if ( v7 != 3 )
          return (unsigned int)-(v10 != 0);
        v10 |= a1[2];
        a1[2] = 0;
      }
      v10 |= a1[1];
      a1[1] = 0;
    }
    v10 |= *a1;
    *a1 = 0;
    return (unsigned int)-(v10 != 0);
  }
  if ( (v3 & 0xF) != 0 )
    return 2;
  if ( a1[2] != 0 )
    return 2;
  if ( a1[1] != 0 )
    return 2;
  result = 1;
  if ( *a1 != 0 )
    return 2;
  return result;
}
