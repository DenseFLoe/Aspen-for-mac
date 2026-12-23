char __cdecl sub_10230F40(int a1, int a2, int a3)
{
  WCHAR *v3; // eax
  struct _LSA_UNICODE_STRING Names; // [esp+0h] [ebp-3Ch] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [esp+8h] [ebp-34h]
  PLSA_TRANSLATED_SID Sids; // [esp+Ch] [ebp-30h] BYREF
  int v8; // [esp+10h] [ebp-2Ch]
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [esp+14h] [ebp-28h] BYREF
  LSA_HANDLE PolicyHandle; // [esp+18h] [ebp-24h]
  char v11; // [esp+1Fh] [ebp-1Dh]
  int v12[6]; // [esp+20h] [ebp-1Ch] BYREF

  v11 = 0;
  v8 = *(_DWORD *)(a2 + 16);
  if ( v8 != 0 )
  {
    PolicyHandle = sub_10230EC0(a1);
    if ( PolicyHandle != nullptr )
    {
      v3 = sub_102138F0(a2);
      sub_10231010((int)&Names, v3);
      ReferencedDomains = nullptr;
      Sids = nullptr;
      if ( LsaLookupNames(PolicyHandle, 1u, &Names, &ReferencedDomains, &Sids) == 0 )
      {
        v6 = sub_102177E0(
               (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
               ReferencedDomains->Domains->Name.Buffer);
        sub_10204270(a3, (int)v6);
        Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v12);
        v11 = 1;
      }
      LsaClose(PolicyHandle);
    }
  }
  return v11;
}
