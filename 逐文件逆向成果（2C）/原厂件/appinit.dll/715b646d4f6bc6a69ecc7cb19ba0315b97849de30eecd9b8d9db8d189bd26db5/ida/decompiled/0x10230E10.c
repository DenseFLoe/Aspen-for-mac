char __cdecl sub_10230E10(int a1, int a2)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [esp+0h] [ebp-30h]
  LSA_HANDLE PolicyHandle; // [esp+8h] [ebp-28h]
  PVOID Buffer; // [esp+Ch] [ebp-24h] BYREF
  char v6; // [esp+13h] [ebp-1Dh]
  int v7[6]; // [esp+14h] [ebp-1Ch] BYREF

  v6 = 0;
  if ( *(_DWORD *)(a1 + 16) != 0 )
  {
    PolicyHandle = (LSA_HANDLE)sub_10230EC0(a1);
    if ( PolicyHandle != nullptr )
    {
      Buffer = nullptr;
      if ( LsaQueryInformationPolicy(PolicyHandle, PolicyDnsDomainInformation, &Buffer) == 0 )
      {
        v3 = sub_102177E0(
               (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
               *((LPCWCH *)Buffer + 1));
        sub_10204270(a2, (int)v3);
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v7);
        LsaFreeMemory(Buffer);
        v6 = 1;
      }
      LsaClose(PolicyHandle);
    }
  }
  return v6;
}
