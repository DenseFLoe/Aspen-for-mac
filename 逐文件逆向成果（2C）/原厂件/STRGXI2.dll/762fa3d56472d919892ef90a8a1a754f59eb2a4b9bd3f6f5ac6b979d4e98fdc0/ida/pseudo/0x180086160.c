__int16 __fastcall sub_180086160(__int64 a1)
{
  __int16 result; // ax
  __int64 v2; // rax
  __int64 v3; // rbx
  char *v4; // rdi
  unsigned int v5; // eax
  unsigned int v6; // esi
  bool v7; // cf
  __int16 v8; // ax
  unsigned __int16 v9; // ax
  __int16 v10; // cx
  char v11; // al
  char v12; // r8
  int v13; // edi

  if ( a1 == 0 )
    return 2;
  v2 = sub_1800FED70(a1);
  v3 = v2 + 24;
  v4 = (char *)v2;
  if ( *(_WORD *)(v2 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v2 + 42) & 4) == 0 )
  {
    *(_WORD *)(v2 + 30) = 2873;
    return 57;
  }
  v5 = sub_1801006E0(0);
  *(_WORD *)(v3 + 48) = 3;
  v6 = v5;
  if ( (v5 & 0x100) == 0 )
    v6 = 0;
  *(_DWORD *)(v3 + 200) = v6;
  result = sub_1800FEC20((LPVOID)v3);
  if ( result == 259 )
    result = 274;
  else
    result = (unsigned __int8)result;
  *(_WORD *)(v3 + 6) = result;
  if ( (_BYTE)result != 0 )
  {
    if ( (result & 9) != 0 )
      return 3;
  }
  else
  {
    v7 = *(_BYTE *)(v3 + 10) < 3u;
    *(_WORD *)(v3 + 48) = 9;
    if ( v7 )
    {
      do
      {
        v8 = sub_1800FEC20((LPVOID)v3);
        if ( v8 == 259 )
          v8 = 274;
        else
          v8 = (unsigned __int8)v8;
        *(_WORD *)(v3 + 6) = v8;
        if ( v8 != 3 )
          break;
        v9 = *(_WORD *)(v3 + 208);
        *(_WORD *)(v3 + 48) = 8;
        *(_BYTE *)(v3 + 52) = 0;
        *(_BYTE *)(v3 + 53) = 0;
        *(_BYTE *)(v3 + 54) = -1;
        *(_BYTE *)(v3 + 55) = 0;
        *(_WORD *)(v3 + 56) = v9;
        *(_DWORD *)(v3 + 58) = v9;
        *(_WORD *)(v3 + 62) = -1;
        ++*(_BYTE *)(v3 + 10);
      }
      while ( *(_BYTE *)(v3 + 10) < 3u );
    }
    result = *(_WORD *)(v3 + 6);
    if ( result == 9 )
      return 3;
    if ( result != 0 )
      return result;
    *v4 &= 0xFCu;
    v10 = *(_WORD *)(v3 + 60);
    v11 = *v4;
    v12 = -111;
    if ( v10 == 5 )
    {
      v12 = 1;
      *v4 = v11 | 2;
    }
    else if ( v10 == 7 )
    {
      *v4 = v11 | 1;
    }
    if ( v6 != 0 )
    {
      v13 = *(_DWORD *)(v3 + 200);
      if ( v13 != (unsigned int)sub_1800846B0(v12, v6) && v13 != (unsigned int)sub_1801007F0(v6) )
        return 3;
    }
    return *(_WORD *)(v3 + 6);
  }
  return result;
}
