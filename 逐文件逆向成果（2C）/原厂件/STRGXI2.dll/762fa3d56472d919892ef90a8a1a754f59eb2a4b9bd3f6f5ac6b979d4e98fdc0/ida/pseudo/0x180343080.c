__int64 __fastcall sub_180343080(
        __int64 a1,
        __int64 a2,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  WCHAR *v3; // rax
  unsigned __int8 v5; // [rsp+30h] [rbp-78h]
  PVOID PolicyHandle; // [rsp+38h] [rbp-70h]
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [rsp+40h] [rbp-68h] BYREF
  __int64 v8; // [rsp+48h] [rbp-60h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+50h] [rbp-58h]
  PLSA_TRANSLATED_SID Sids; // [rsp+58h] [rbp-50h] BYREF
  struct _LSA_UNICODE_STRING Names; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v12[32]; // [rsp+70h] [rbp-38h] BYREF

  v5 = 0;
  v8 = *(_QWORD *)(a2 + 16);
  if ( v8 != 0 )
  {
    PolicyHandle = sub_180342ED0(a1);
    if ( PolicyHandle != nullptr )
    {
      v3 = sub_1802DCB80(a2);
      sub_1803431B0(&Names, v3);
      ReferencedDomains = nullptr;
      Sids = nullptr;
      if ( LsaLookupNames(PolicyHandle, 1u, &Names, &ReferencedDomains, &Sids) == 0 )
      {
        v9 = sub_1802E8340(
               (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
               ReferencedDomains->Domains->Name.Buffer);
        std::string::operator=(a3, v9);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
          1,
          0);
        v5 = 1;
      }
      LsaClose(PolicyHandle);
    }
  }
  return v5;
}
