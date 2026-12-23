std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__stdcall sub_1021AF80(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        HKEY hkey,
        int a3)
{
  const CHAR *v4; // [esp+3Ch] [ebp-60h]
  size_t *v5; // [esp+44h] [ebp-58h]
  const CHAR *v6; // [esp+50h] [ebp-4Ch]
  int v7; // [esp+58h] [ebp-44h]
  DWORD pcbData; // [esp+6Ch] [ebp-30h] BYREF
  bool v10; // [esp+72h] [ebp-2Ah]
  size_t Src[4]; // [esp+74h] [ebp-28h] BYREF
  DWORD v13; // [esp+84h] [ebp-18h]
  unsigned int v14; // [esp+88h] [ebp-14h]
  int v15; // [esp+98h] [ebp-4h]

  pcbData = 0;
  v6 = (const CHAR *)a3;
  if ( *(_DWORD *)(a3 + 20) >= 0x10u )
    v6 = *(const CHAR **)a3;
  RegGetValueA(hkey, nullptr, v6, 4u, nullptr, nullptr, &pcbData);
  sub_102133B0(Src);
  v15 = 0;
  if ( pcbData > v13 )
    sub_102005D0(Src, pcbData - v13, 0);
  else
    sub_10218560(Src, pcbData);
  v5 = Src;
  v10 = v14 >= 0x10;
  if ( v14 >= 0x10 )
    v5 = (size_t *)Src[0];
  v4 = (const CHAR *)a3;
  if ( *(_DWORD *)(a3 + 20) >= 0x10u )
    v4 = *(const CHAR **)a3;
  RegGetValueA(hkey, nullptr, v4, 4u, nullptr, v5, &pcbData);
  v7 = pcbData - 1;
  if ( pcbData - 1 > v13 )
    sub_102005D0(Src, v7 - v13, 0);
  else
    sub_10218560(Src, v7);
  std::string::string(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Src);
  v15 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(Src);
  return a1;
}
