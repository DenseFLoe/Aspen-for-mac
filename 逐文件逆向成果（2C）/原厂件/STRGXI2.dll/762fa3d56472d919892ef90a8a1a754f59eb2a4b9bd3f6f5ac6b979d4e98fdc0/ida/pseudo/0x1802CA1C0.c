// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802CA1C0(_QWORD *a1, char *a2, _DWORD *a3)
{
  const char *v3; // rax
  unsigned __int8 v5; // [rsp+20h] [rbp-48h]
  size_t Count; // [rsp+28h] [rbp-40h]
  __int64 v7[6]; // [rsp+38h] [rbp-30h] BYREF

  v5 = 0;
  if ( *a1 != 0 && a2 != nullptr && a3 != nullptr && *a3 != 0 )
  {
    sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
    if ( (unsigned int)sub_1802DCF10(a1, v7) != 0 )
    {
      Count = (unsigned int)*a3;
      v3 = (const char *)sub_1802516D0(v7);
      strncpy(a2, v3, Count);
      *a3 = unknown_libname_263((__int64)v7);
      v5 = 1;
    }
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
  }
  return v5;
}
