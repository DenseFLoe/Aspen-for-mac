__int64 __fastcall sub_18036B6F0(_WORD *a1, __int16 a2)
{
  unsigned __int16 v3; // cx
  __int16 v4; // r10
  __int64 result; // rax
  __int16 v6; // r9
  __int16 v7; // r9
  __int64 v8; // rcx
  __int16 v9; // ax
  __int16 v10; // r10

  v3 = a1[1];
  v4 = (unsigned __int8)(v3 >> 7);
  if ( v4 == 255 )
  {
    if ( (v3 & 0x7F) != 0 )
      return 2;
    result = 1;
    if ( *a1 != 0 )
      return 2;
  }
  else if ( ((v3 & 0x7FFF) != 0 || *a1 != 0) && (v6 = 150 - v4 - a2) > 0 )
  {
    if ( v6 < 24 )
    {
      v7 = v6 >> 4;
      v8 = qword_1803F6A20[v7];
      v9 = a1[v8];
      v10 = v9 & word_1803F6A00[(-106 - (_BYTE)v4 - (_BYTE)a2) & 0xF];
      a1[v8] = v10 ^ v9;
      if ( v7 > 0 )
      {
        v10 |= *a1;
        *a1 = 0;
      }
      return (unsigned int)-(v10 != 0);
    }
    else
    {
      *a1 = 0;
      a1[1] = v3 & 0x8000;
      return 0xFFFFFFFFLL;
    }
  }
  else
  {
    return 0;
  }
  return result;
}
