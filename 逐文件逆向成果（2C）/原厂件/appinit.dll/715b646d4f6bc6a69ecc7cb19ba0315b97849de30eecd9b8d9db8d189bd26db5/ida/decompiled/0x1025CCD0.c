void *sub_1025CCD0()
{
  _DWORD *v0; // eax
  char *v1; // edi
  WCHAR *v2; // esi
  WCHAR *v3; // ecx
  __int16 v4; // ax
  unsigned __int16 *v5; // eax
  unsigned __int16 *v6; // edi
  WCHAR *v7; // ecx
  __int16 v8; // ax
  int v10; // edx
  WCHAR v11; // ax
  WCHAR *v12; // ecx
  __int16 v13; // ax
  unsigned __int16 *v14; // ecx
  __int16 v15; // ax
  void *v16; // [esp+8h] [ebp-8h] BYREF
  size_t RequiredCount; // [esp+Ch] [ebp-4h] BYREF

  v0 = sub_10235840();
  v16 = v0;
  if ( v0 == nullptr )
    return nullptr;
  if ( v0[3] == 0 )
    return nullptr;
  getenv_s(&RequiredCount, nullptr, 0, "APPDATA");
  if ( RequiredCount == 0 )
    return nullptr;
  v1 = (char *)malloc(RequiredCount);
  if ( v1 == nullptr )
    return nullptr;
  getenv_s(&RequiredCount, v1, RequiredCount, "APPDATA");
  v2 = sub_1023A870(v1);
  memset(v1, 0, strlen(v1));
  free(v1);
  if ( v2 == nullptr )
    return nullptr;
  v3 = v2;
  do
    v4 = *v3++;
  while ( v4 != 0 );
  v5 = (unsigned __int16 *)malloc(2 * (v3 - (v2 + 1)) + 54);
  v6 = v5;
  v7 = v2;
  if ( v5 == nullptr )
  {
    do
      v8 = *v7++;
    while ( v8 != 0 );
    memset(v2, 0, 2 * (v7 - (v2 + 1)));
    free(v2);
    return nullptr;
  }
  v10 = (char *)v5 - (char *)v2;
  do
  {
    v11 = *v7++;
    *(WCHAR *)((char *)v7 + v10 - 2) = v11;
  }
  while ( v11 != 0 );
  sub_1023B370((int)v6, aQdtwWahgkIhotu);
  v12 = v2;
  do
    v13 = *v12++;
  while ( v13 != 0 );
  memset(v2, 0, 2 * (v12 - (v2 + 1)));
  free(v2);
  sub_10255F30(v6, word_102DCF04, &v16, 16);
  v14 = v6;
  do
    v15 = *v14++;
  while ( v15 != 0 );
  memset(v6, 0, 2 * (v14 - (v6 + 1)));
  free(v6);
  return v16;
}
