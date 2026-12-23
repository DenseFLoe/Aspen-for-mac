NTSTATUS __fastcall sub_180342F70(
        __int64 a1,
        void *a2,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  NTSTATUS result; // eax
  PLSA_TRANSLATED_SID Sids; // [rsp+38h] [rbp-80h] BYREF
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [rsp+40h] [rbp-78h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+48h] [rbp-70h]
  struct _LSA_UNICODE_STRING Names; // [rsp+50h] [rbp-68h] BYREF
  struct _LSA_TRUST_INFORMATION v8; // [rsp+60h] [rbp-58h]
  _BYTE v9[32]; // [rsp+78h] [rbp-40h] BYREF

  result = (unsigned __int8)sub_1803431B0(&Names, a1);
  if ( (_BYTE)result != 0 )
  {
    result = LsaLookupNames(a2, 1u, &Names, &ReferencedDomains, &Sids);
    if ( result == 0 )
    {
      v8 = ReferencedDomains->Domains[Sids->DomainIndex];
      v6 = sub_1802E8340(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9,
             v8.Name.Buffer);
      std::string::operator=(a3, v6);
      std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, 1, 0);
      LsaFreeMemory(Sids);
      return LsaFreeMemory(ReferencedDomains);
    }
  }
  return result;
}
