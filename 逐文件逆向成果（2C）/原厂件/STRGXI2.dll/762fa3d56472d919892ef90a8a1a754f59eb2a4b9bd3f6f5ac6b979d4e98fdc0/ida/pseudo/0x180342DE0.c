__int64 __fastcall sub_180342DE0(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  unsigned __int8 v3; // [rsp+20h] [rbp-58h]
  LSA_HANDLE PolicyHandle; // [rsp+28h] [rbp-50h]
  PVOID Buffer; // [rsp+30h] [rbp-48h] BYREF
  __int64 v6; // [rsp+38h] [rbp-40h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+40h] [rbp-38h]
  _BYTE v8[32]; // [rsp+48h] [rbp-30h] BYREF

  v3 = 0;
  v6 = *(_QWORD *)(a1 + 16);
  if ( v6 != 0 )
  {
    PolicyHandle = (LSA_HANDLE)sub_180342ED0(a1);
    if ( PolicyHandle != nullptr )
    {
      Buffer = nullptr;
      if ( LsaQueryInformationPolicy(PolicyHandle, PolicyDnsDomainInformation, &Buffer) == 0 )
      {
        v7 = sub_1802E8340(
               (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8,
               *((const wchar_t **)Buffer + 1));
        std::string::operator=(a2, v7);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8,
          1,
          0);
        LsaFreeMemory(Buffer);
        v3 = 1;
      }
      LsaClose(PolicyHandle);
    }
  }
  return v3;
}
