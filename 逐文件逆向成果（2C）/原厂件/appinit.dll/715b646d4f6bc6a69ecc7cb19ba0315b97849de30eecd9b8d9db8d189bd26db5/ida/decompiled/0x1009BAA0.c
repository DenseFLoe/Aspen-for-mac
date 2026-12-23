__int16 __stdcall sub_1009BAA0(unsigned int ThrdAddr, __int16 a2)
{
  unsigned int v2; // esi
  unsigned int v3; // eax
  unsigned int v4; // edi
  __int16 result; // ax
  unsigned int v6; // ebp
  __int16 v7; // ax
  unsigned __int8 v8; // bl
  __int16 v9; // cx
  char v10; // al
  char v11; // al
  int v12; // esi

  v2 = ThrdAddr;
  v3 = sub_10097470(ThrdAddr);
  v4 = v3;
  if ( v2 == 0 || *(_WORD *)(v3 + 24) != 29250 )
    return 2;
  if ( (*(_BYTE *)(v3 + 42) & 4) == 0 )
  {
    *(_WORD *)(v3 + 30) = 2873;
    return 57;
  }
  v6 = sub_100B8300(0);
  if ( (v6 & 0x100) == 0 )
    v6 = 0;
  v7 = a2;
  *(_WORD *)(v4 + 232) = a2;
  *(_DWORD *)(v4 + 224) = v6;
  *(_WORD *)(v4 + 72) = 8;
  *(_WORD *)(v4 + 80) = v7;
  *(_WORD *)(v4 + 82) = v7;
  *(_BYTE *)(v4 + 76) = 0;
  *(_BYTE *)(v4 + 77) = 0;
  *(_BYTE *)(v4 + 78) = -1;
  *(_BYTE *)(v4 + 79) = 0;
  *(_WORD *)(v4 + 84) = 0;
  *(_WORD *)(v4 + 86) = -1;
  v8 = 0;
  result = 3;
  do
  {
    if ( result != 3 && result != 7 )
      break;
    *(_BYTE *)(v4 + 34) = v8;
    result = sub_100A8BC0(v4 + 24);
    result = result == 259 ? 274 : (unsigned __int8)result;
    ++v8;
  }
  while ( v8 <= 3u );
  if ( result == 9 )
    return 3;
  if ( result != 0 )
    return result;
  *(_BYTE *)v4 &= 0xFCu;
  v9 = *(_WORD *)(v4 + 84);
  v10 = *(_BYTE *)v4;
  LOBYTE(a2) = -111;
  if ( v9 == 5 )
  {
    v11 = v10 | 2;
    LOBYTE(a2) = 1;
LABEL_21:
    *(_BYTE *)v4 = v11;
    goto LABEL_22;
  }
  if ( v9 == 7 )
  {
    v11 = v10 | 1;
    goto LABEL_21;
  }
LABEL_22:
  if ( v6 != 0 )
  {
    v12 = *(_DWORD *)(v4 + 224);
    if ( v12 != sub_10099660(a2, v6) && v12 != sub_100B8380(v6) )
      return 3;
  }
  if ( hThread == (HANDLE)-1
    && (hThread = (HANDLE)_beginthreadex(
                            nullptr,
                            0,
                            (_beginthreadex_proc_type)sub_10099DE0,
                            &unk_105251A4,
                            0,
                            &ThrdAddr),
        byte_105251A0 == 1) )
  {
    return 104;
  }
  else
  {
    return 0;
  }
}
