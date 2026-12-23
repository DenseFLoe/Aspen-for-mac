__int64 __fastcall sub_180010390(__int64 a1, DWORD a2)
{
  unsigned int v4; // ebx
  __int64 i; // rbx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v9; // r8
  char v10; // dl
  BYTE Data[1040]; // [rsp+20h] [rbp-448h] BYREF
  int v13; // [rsp+430h] [rbp-38h]
  __int16 v14; // [rsp+434h] [rbp-34h]
  int v15; // [rsp+440h] [rbp-28h]
  __int16 v16; // [rsp+444h] [rbp-24h]

  v4 = 0xFFFFFFFF;
  if ( (unsigned int)sub_18002D150() != 1 )
    return v4;
  v4 = sub_180016550(Data, a2);
  if ( v4 == 0 )
  {
    v4 = sub_180016620(Data);
    if ( v4 == 0 )
    {
      v15 = v13;
      v16 = v14;
    }
  }
  if ( v4 != 0 )
    return v4;
  *(_BYTE *)(a1 + 136) = 0;
  for ( i = 0; i < 6; ++i )
  {
    v6 = -1;
    do
      ++v6;
    while ( *(_BYTE *)(a1 + v6 + 136) != 0 );
    sprintf((char *const)(v6 + a1 + 136), "%02hx", *((unsigned __int8 *)&v15 + i));
    if ( i < 5 )
    {
      v7 = a1 + 135;
      while ( *(_BYTE *)++v7 != 0 )
        ;
      v9 = 0;
      do
      {
        v10 = asc_180476E78[v9++];
        *(_BYTE *)(v7 + v9 - 1) = v10;
      }
      while ( v10 != 0 );
    }
  }
  sub_180028560(a1 + 136);
  return 0;
}
