int __cdecl sub_1024C1F0(const unsigned __int16 *a1)
{
  const char *v1; // eax
  char *v2; // esi
  char *v3; // edi
  int v4; // esi
  unsigned __int16 *v5; // edi
  wchar_t *v6; // esi
  wchar_t *v7; // ecx
  __int16 v8; // ax
  int v9; // esi
  unsigned __int16 *v10; // eax
  __int16 v11; // cx
  int v13; // [esp+Ch] [ebp-Ch] BYREF
  size_t Size; // [esp+10h] [ebp-8h] BYREF
  void *Block; // [esp+14h] [ebp-4h] BYREF

  v1 = sub_10239060(a1, wcslen(a1) + 1);
  v2 = (char *)v1;
  if ( v1 == nullptr )
    return 0;
  if ( strlen(v1) == 0 )
    return 0;
  Size = 0;
  v3 = (char *)sub_102538B0((int)v2, (int)&Size);
  memset(v2, 0, strlen(v2));
  free(v2);
  if ( v3 == nullptr || strlen(v3) == 0 )
    return 0;
  Block = nullptr;
  v13 = (int)sub_10244580((int)dword_103D734C, ::Size);
  v4 = sub_10244E70((int)v3, Size, (void *)v13, &Block);
  sub_1023EE40((void **)&v13, ::Size);
  if ( Size != 0 )
    memset(v3, 0, Size);
  free(v3);
  if ( Block == nullptr || v4 == 0 || strlen((const char *)Block) == 0 )
    return 0;
  v5 = sub_10239010((int)Block, strlen((const char *)Block) + 1);
  if ( Block != nullptr )
  {
    memset(Block, 0, strlen((const char *)Block));
    free(Block);
    Block = nullptr;
  }
  if ( v5 == nullptr || wcslen(v5) == 0 )
    return 0;
  v6 = (wchar_t *)sub_1023AB30(a1zCmLZyaibEyib);
  if ( sub_1023A010(v5, v6, 0x30u, 0x31u) == 0 && byte_103D7430 != 0 )
    sub_1023D330(0, (int)"x", aNfnamCfoZYHhg);
  if ( v6 != nullptr )
  {
    v7 = v6;
    do
      v8 = *v7++;
    while ( v8 != 0 );
    memset(v6, 0, 2 * (v7 - (v6 + 1)));
    free(v6);
  }
  v9 = sub_1024AFF0(v5);
  v10 = v5;
  do
    v11 = *v10++;
  while ( v11 != 0 );
  memset(v5, 0, 2 * (v10 - (v5 + 1)));
  free(v5);
  return v9;
}
