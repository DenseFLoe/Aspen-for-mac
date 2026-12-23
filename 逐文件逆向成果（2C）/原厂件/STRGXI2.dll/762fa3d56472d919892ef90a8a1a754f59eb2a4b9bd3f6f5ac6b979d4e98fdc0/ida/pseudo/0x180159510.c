__int64 __fastcall sub_180159510(char *Source)
{
  int v2; // edi
  int v3; // r14d
  int v4; // esi
  int v5; // ebp
  char *v7; // rax
  char *v8; // rdx
  char v9; // cl
  char *v10; // rax
  char *v11; // rdx
  char v12; // cl
  __int64 v13; // rdx
  int v14; // r9d
  __int64 v15; // r8
  __int64 v16; // r11
  char v17; // cl
  unsigned __int8 v18; // cl
  char v19[2]; // [rsp+2Eh] [rbp-12Ah]
  char Destination; // [rsp+30h] [rbp-128h] BYREF
  _BYTE v21[255]; // [rsp+31h] [rbp-127h] BYREF

  Destination = 0;
  memset(v21, 0, 0xFEu);
  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  if ( Source == nullptr )
    return 4294967294LL;
  strncpy(&Destination, Source, 0x34u);
  v7 = strchr(&Destination, 37);
  if ( v7 != nullptr )
  {
    v8 = v7;
    do
      v9 = *v8++;
    while ( v9 != 0 );
    *v7 = 0;
    return 0xFFFFFFFFLL;
  }
  v10 = strchr(&Destination, 47);
  if ( v10 != nullptr )
  {
    v11 = v10;
    do
      v12 = *v11++;
    while ( v12 != 0 );
    *v10 = 0;
  }
  v13 = -1;
  do
    ++v13;
  while ( v21[v13 - 1] != 0 );
  if ( (int)v13 < 3 )
    return 0xFFFFFFFFLL;
  v14 = 0;
  v15 = 0;
  v16 = 0x1F8000001F81FFDLL;
  do
  {
    v17 = v21[v15 - 1];
    if ( v17 == 58 )
    {
      if ( v21[v15] == 58 )
      {
        if ( v2 != 0 )
          return 0xFFFFFFFFLL;
        v2 = 1;
      }
      if ( v3 != 0 )
        return 0xFFFFFFFFLL;
      ++v4;
    }
    if ( v17 == 46 )
    {
      ++v5;
      v3 = 1;
      if ( v21[v15] == 46 || v14 == (_DWORD)v13 - 1 )
        return 0xFFFFFFFFLL;
    }
    v18 = v17 - 46;
    if ( v18 > 0x38u || !_bittest64(&v16, v18) )
      return 0xFFFFFFFFLL;
    ++v15;
    ++v14;
  }
  while ( v15 < (int)v13 );
  if ( Destination == 58 && v21[0] != 58 || v19[v14 + 1] == 58 && v19[v14] != 58 )
    return 0xFFFFFFFFLL;
  if ( v5 != 0 )
  {
    if ( v5 != 3 || v4 > 6 || v2 == 0 && v4 != 6 )
      return 0xFFFFFFFFLL;
  }
  else if ( v4 > 7 || v2 == 0 && v4 != 7 )
  {
    return 0xFFFFFFFFLL;
  }
  return 0;
}
