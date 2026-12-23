__int16 __stdcall sub_1009BC20(int a1)
{
  __int16 result; // ax
  unsigned int v2; // eax
  char *v3; // edi
  unsigned int v4; // esi
  unsigned int v5; // ebp
  bool v6; // cf
  __int16 v7; // ax
  __int16 v8; // ax
  __int16 v9; // cx
  char v10; // al
  char v11; // al
  int v12; // edi
  bool v13; // zf
  unsigned int v14; // [esp+0h] [ebp-Ch]
  char v15; // [esp+0h] [ebp-Ch]
  char *v16; // [esp+4h] [ebp-8h]

  if ( byte_105251A0 == 1 )
    return 104;
  if ( a1 == 0 )
    return 2;
  v2 = sub_10097470(a1);
  v3 = (char *)v2;
  v4 = v2 + 24;
  v16 = (char *)v2;
  if ( *(_WORD *)(v2 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v2 + 42) & 4) == 0 )
  {
    *(_WORD *)(v2 + 30) = 2873;
    return 57;
  }
  v5 = sub_100B8300(0);
  v14 = v5;
  if ( (v5 & 0x100) == 0 )
  {
    v14 = 0;
    v5 = 0;
  }
  *(_DWORD *)(v4 + 200) = v5;
  *(_WORD *)(v4 + 48) = 3;
  result = sub_100A8BC0(v4);
  if ( result == 259 )
    result = 274;
  else
    result = (unsigned __int8)result;
  *(_WORD *)(v4 + 6) = result;
  if ( (_BYTE)result != 0 )
  {
    if ( (result & 9) == 0 )
      return result;
    return 3;
  }
  v6 = *(_BYTE *)(v4 + 10) < 3u;
  *(_WORD *)(v4 + 48) = 9;
  if ( v6 )
  {
    do
    {
      v7 = sub_100A8BC0(v4);
      if ( v7 == 259 )
        v7 = 274;
      else
        v7 = (unsigned __int8)v7;
      *(_WORD *)(v4 + 6) = v7;
      if ( v7 != 3 )
        break;
      v8 = *(_WORD *)(v4 + 208);
      *(_WORD *)(v4 + 48) = 8;
      *(_BYTE *)(v4 + 52) = 0;
      *(_BYTE *)(v4 + 53) = 0;
      *(_BYTE *)(v4 + 54) = -1;
      *(_BYTE *)(v4 + 55) = 0;
      *(_WORD *)(v4 + 56) = v8;
      *(_WORD *)(v4 + 58) = v8;
      *(_WORD *)(v4 + 60) = 0;
      *(_WORD *)(v4 + 62) = -1;
      ++*(_BYTE *)(v4 + 10);
    }
    while ( *(_BYTE *)(v4 + 10) < 3u );
    v3 = v16;
    v5 = v14;
  }
  result = *(_WORD *)(v4 + 6);
  if ( result == 9 )
    return 3;
  if ( result == 0 )
  {
    *v3 &= 0xFCu;
    v9 = *(_WORD *)(v4 + 60);
    v10 = *v3;
    v15 = -111;
    if ( v9 == 5 )
    {
      v11 = v10 | 2;
      v15 = 1;
    }
    else
    {
      if ( v9 != 7 )
      {
LABEL_31:
        if ( v5 == 0 )
          return *(_WORD *)(v4 + 6);
        v12 = *(_DWORD *)(v4 + 200);
        if ( v12 == sub_10099660(v15, v5) )
          return *(_WORD *)(v4 + 6);
        v13 = v12 == sub_100B8380(v5);
        result = 3;
        if ( v13 )
          return *(_WORD *)(v4 + 6);
        return result;
      }
      v11 = v10 | 1;
    }
    *v3 = v11;
    goto LABEL_31;
  }
  return result;
}
