unsigned __int16 *sub_1025B020()
{
  unsigned __int16 *v0; // ebx
  wchar_t *v1; // eax
  wchar_t *v2; // esi
  void *v3; // edx
  char *v4; // ecx
  char *v5; // esi
  __int16 v6; // ax
  char *v7; // ecx
  __int16 v8; // ax
  __int16 v9; // ax
  int v11; // eax
  WCHAR *v12; // eax
  char *v13; // edx
  WCHAR *v14; // esi
  __int16 v15; // ax
  unsigned int v16; // edx
  unsigned __int16 *v17; // edi
  unsigned __int16 v18; // ax
  void *v19; // esi
  unsigned __int16 *v20; // edi
  unsigned __int16 v21; // ax
  WCHAR *v22; // eax
  char *v23; // edx
  WCHAR *v24; // esi
  __int16 v25; // ax
  unsigned int v26; // edx
  unsigned __int16 *v27; // edi
  unsigned __int16 v28; // ax
  void *v29; // esi
  unsigned __int16 *v30; // edi
  unsigned __int16 v31; // ax
  WCHAR *v32; // eax
  char *v33; // edx
  WCHAR *v34; // esi
  __int16 v35; // ax
  unsigned int v36; // edx
  unsigned __int16 *v37; // edi
  unsigned __int16 v38; // ax
  unsigned int v39; // ecx
  void *v40; // esi
  unsigned __int16 *v41; // edi
  unsigned __int16 v42; // ax
  char Buffer[64]; // [esp+18h] [ebp-78h] BYREF
  wchar_t v44[10]; // [esp+58h] [ebp-38h] BYREF
  double v45; // [esp+6Ch] [ebp-24h] BYREF
  double v46; // [esp+74h] [ebp-1Ch] BYREF
  double Value; // [esp+7Ch] [ebp-14h] BYREF
  void *v48; // [esp+84h] [ebp-Ch]
  unsigned int v49; // [esp+88h] [ebp-8h] BYREF
  void *Block; // [esp+8Ch] [ebp-4h] BYREF

  v0 = nullptr;
  Block = nullptr;
  v1 = (wchar_t *)sub_1023C380((const unsigned __int16 **)&Block);
  v2 = v1;
  if ( v1 == nullptr )
  {
    v3 = Block;
    if ( Block == nullptr )
      return nullptr;
    v4 = (char *)Block;
    v5 = (char *)Block + 2;
    do
    {
      v6 = *(_WORD *)v4;
      v4 += 2;
    }
    while ( v6 != 0 );
LABEL_12:
    memset(v3, 0, 2 * ((v4 - v5) >> 1));
    free(Block);
    return nullptr;
  }
  if ( sub_1023B1D0(v1, (wchar_t *)L"Server") != nullptr )
  {
    v7 = (char *)v2;
    do
    {
      v8 = *(_WORD *)v7;
      v7 += 2;
    }
    while ( v8 != 0 );
    memset(v2, 0, 2 * ((v7 - (char *)(v2 + 1)) >> 1));
    free(v2);
    v3 = Block;
    if ( Block == nullptr )
      return nullptr;
    v4 = (char *)Block;
    v5 = (char *)Block + 2;
    do
    {
      v9 = *(_WORD *)v4;
      v4 += 2;
    }
    while ( v9 != 0 );
    goto LABEL_12;
  }
  v49 = 4;
  Value = 0.0;
  v46 = 0.0;
  v45 = 0.0;
  v11 = sub_101F4530(&Value, &v46, &v45, &v49);
  if ( v11 != 0 )
  {
    sub_10245750((int)Buffer, 20, "Error - %d", v11);
    if ( byte_103D7430 != 0 )
      sub_1023D4E0(0, "x", Buffer);
    return v0;
  }
  v0 = (unsigned __int16 *)calloc(1u, 0xC0u);
  if ( v0 == nullptr )
    return v0;
  memset(Buffer, 0, sizeof(Buffer));
  _gcvt_s(Buffer, 0x40u, Value, 10);
  v12 = sub_1023A870(Buffer);
  v48 = v12;
  if ( v12 != nullptr )
  {
    v13 = (char *)v12;
    v14 = v12;
    do
    {
      v15 = *(_WORD *)v13;
      v13 += 2;
    }
    while ( v15 != 0 );
    v16 = v13 - (char *)v14;
    v17 = v0 - 1;
    do
    {
      v18 = v17[1];
      ++v17;
    }
    while ( v18 != 0 );
    qmemcpy(v17, v14, v16);
    v19 = v48;
    memset(v48, 0, 2 * wcslen((const unsigned __int16 *)v48));
    free(v19);
  }
  v20 = v0 - 1;
  do
  {
    v21 = v20[1];
    ++v20;
  }
  while ( v21 != 0 );
  *(_DWORD *)v20 = 44;
  _gcvt_s(Buffer, 0x40u, v46, 10);
  v22 = sub_1023A870(Buffer);
  v48 = v22;
  if ( v22 != nullptr )
  {
    v23 = (char *)v22;
    v24 = v22;
    do
    {
      v25 = *(_WORD *)v23;
      v23 += 2;
    }
    while ( v25 != 0 );
    v26 = v23 - (char *)v24;
    v27 = v0 - 1;
    do
    {
      v28 = v27[1];
      ++v27;
    }
    while ( v28 != 0 );
    qmemcpy(v27, v24, v26);
    v29 = v48;
    memset(v48, 0, 2 * wcslen((const unsigned __int16 *)v48));
    free(v29);
  }
  v30 = v0 - 1;
  do
  {
    v31 = v30[1];
    ++v30;
  }
  while ( v31 != 0 );
  *(_DWORD *)v30 = 44;
  _gcvt_s(Buffer, 0x40u, v45, 10);
  v32 = sub_1023A870(Buffer);
  v48 = v32;
  if ( v32 != nullptr )
  {
    v33 = (char *)v32;
    v34 = v32;
    do
    {
      v35 = *(_WORD *)v33;
      v33 += 2;
    }
    while ( v35 != 0 );
    v36 = v33 - (char *)v34;
    v37 = v0 - 1;
    do
    {
      v38 = v37[1];
      ++v37;
    }
    while ( v38 != 0 );
    qmemcpy(v37, v34, v36);
    v39 = wcslen(v0);
    if ( v39 > 1 && v0[v39 - 1] == 46 )
      v0[v39 - 1] = 0;
    v40 = v48;
    memset(v48, 0, 2 * wcslen((const unsigned __int16 *)v48));
    free(v40);
  }
  unknown_libname_81(v49, v44, 0xAu);
  v41 = v0 - 1;
  do
  {
    v42 = v41[1];
    ++v41;
  }
  while ( v42 != 0 );
  *(_DWORD *)v41 = 44;
  return wcscat(v0, v44);
}
