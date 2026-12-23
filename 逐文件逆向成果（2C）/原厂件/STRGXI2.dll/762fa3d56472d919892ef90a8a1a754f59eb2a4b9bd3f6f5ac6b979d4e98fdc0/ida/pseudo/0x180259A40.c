// Hidden C++ exception states: #wind=2
_BOOL8 sub_180259A40()
{
  BOOL v1; // [rsp+30h] [rbp-88h]
  int i; // [rsp+34h] [rbp-84h]
  LPVOID ppv[3]; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v4[32]; // [rsp+58h] [rbp-60h] BYREF
  _BYTE v5[32]; // [rsp+78h] [rbp-40h] BYREF
  HMODULE ModuleHandleA; // [rsp+98h] [rbp-20h]
  __int64 v7; // [rsp+A0h] [rbp-18h]

  v7 = -2;
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
  if ( qword_1804ED4B8 != nullptr )
    sub_180249650(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4,
      qword_1804ED4B8);
  if ( qword_1804ED4C0 != nullptr )
    sub_180249650(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
      qword_1804ED4C0);
  v1 = strncmp(qword_1804ED4B8, qword_1804ED4C0, 0x10u) == 0;
  if ( !v1 )
  {
    CoFreeUnusedLibraries();
    ModuleHandleA = GetModuleHandleA("strgxi2.dll");
    CoUninitialize();
  }
  if ( sub_180243B80((__int64)v4, (__int64)v5) && v1
    || unknown_libname_263((__int64)v4) == 0
    || unknown_libname_263((__int64)v5) == 0 )
  {
    ppv[0] = nullptr;
    CoCreateInstance(&stru_1803DD328, nullptr, 1u, &stru_1803DD218, ppv);
    for ( i = 0; i < 10; ++i )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
    v1 = false;
  }
  if ( qword_1804ED4B8 != nullptr )
  {
    ppv[1] = qword_1804ED4B8;
    j_j_free(qword_1804ED4B8);
  }
  if ( qword_1804ED4C0 != nullptr )
  {
    ppv[2] = qword_1804ED4C0;
    j_j_free(qword_1804ED4C0);
  }
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4);
  return v1;
}
