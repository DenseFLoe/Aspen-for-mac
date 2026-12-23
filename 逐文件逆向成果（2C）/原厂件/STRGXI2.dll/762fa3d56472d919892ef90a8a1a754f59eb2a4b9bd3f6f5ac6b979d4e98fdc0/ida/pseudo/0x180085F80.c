__int16 __fastcall sub_180085F80(__int64 a1, __int16 a2)
{
  __int64 v4; // rsi
  void *v5; // rdi
  DWORD v6; // eax
  __int16 result; // ax
  unsigned int v8; // eax
  bool v9; // cf
  unsigned int v10; // ebp
  unsigned __int8 v11; // bl
  __int16 v12; // cx
  char v13; // al
  char v14; // r8
  int v15; // ebx
  unsigned int ThrdAddr[6]; // [rsp+30h] [rbp-48h] BYREF

  v4 = sub_1800FED70(a1);
  if ( word_18051D098 == 0 )
  {
    v5 = (void *)beginthreadex(nullptr, 0, (_beginthreadex_proc_type)sub_180084E60, &word_18051D098, 0, ThrdAddr);
    v6 = WaitForSingleObject(v5, 0xEA60u);
    if ( v6 == 128 )
    {
      word_18051D098 = 0;
    }
    else if ( v6 == 258 )
    {
      word_18051D098 = 1;
    }
    CloseHandle(v5);
    if ( word_18051D098 == 0 )
      return 104;
  }
  if ( a1 == 0 || *(_WORD *)(v4 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v4 + 42) & 4) == 0 )
  {
    *(_WORD *)(v4 + 30) = 2873;
    return 57;
  }
  v8 = sub_1801006E0(0);
  *(_WORD *)(v4 + 232) = a2;
  *(_WORD *)(v4 + 72) = 8;
  v9 = (v8 & 0x100) != 0;
  v10 = v8;
  result = 3;
  if ( !v9 )
    v10 = 0;
  v11 = 0;
  *(_DWORD *)(v4 + 224) = v10;
  *(_BYTE *)(v4 + 76) = 0;
  *(_BYTE *)(v4 + 77) = 0;
  *(_BYTE *)(v4 + 78) = -1;
  *(_BYTE *)(v4 + 79) = 0;
  *(_WORD *)(v4 + 80) = a2;
  *(_WORD *)(v4 + 82) = a2;
  *(_WORD *)(v4 + 84) = 0;
  *(_WORD *)(v4 + 86) = -1;
  do
  {
    if ( result != 3 && result != 7 )
      break;
    *(_BYTE *)(v4 + 34) = v11;
    result = sub_1800FEC20((LPVOID)(v4 + 24));
    result = result == 259 ? 274 : (unsigned __int8)result;
    ++v11;
  }
  while ( v11 <= 3u );
  if ( result == 9 )
    return 3;
  if ( result == 0 )
  {
    *(_BYTE *)v4 &= 0xFCu;
    v12 = *(_WORD *)(v4 + 84);
    v13 = *(_BYTE *)v4;
    v14 = -111;
    if ( v12 == 5 )
    {
      v14 = 1;
      *(_BYTE *)v4 = v13 | 2;
    }
    else if ( v12 == 7 )
    {
      *(_BYTE *)v4 = v13 | 1;
    }
    if ( v10 != 0 )
    {
      v15 = *(_DWORD *)(v4 + 224);
      if ( v15 != (unsigned int)sub_1800846B0(v14, v10) && v15 != (unsigned int)sub_1801007F0(v10) )
        return 3;
    }
    return 0;
  }
  return result;
}
