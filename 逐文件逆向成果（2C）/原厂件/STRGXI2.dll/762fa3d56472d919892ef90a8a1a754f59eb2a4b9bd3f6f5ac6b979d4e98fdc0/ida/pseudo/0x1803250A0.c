// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803250A0(LPCVOID *a1, DWORD a2, unsigned int a3, const char *a4)
{
  DWORD LastError; // eax
  DWORD dwFlags; // [rsp+40h] [rbp-C8h]
  unsigned int i; // [rsp+44h] [rbp-C4h]
  va_list *Arguments; // [rsp+48h] [rbp-C0h]
  CHAR Buffer[8]; // [rsp+58h] [rbp-B0h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+60h] [rbp-A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+68h] [rbp-A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+70h] [rbp-98h]
  char *v14; // [rsp+78h] [rbp-90h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+80h] [rbp-88h]
  _BYTE *v16; // [rsp+88h] [rbp-80h]
  __int64 v17; // [rsp+90h] [rbp-78h]
  _BYTE v18[32]; // [rsp+98h] [rbp-70h] BYREF
  char v19; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v20[32]; // [rsp+D8h] [rbp-30h] BYREF

  v17 = -2;
  *(_QWORD *)Buffer = 0;
  dwFlags = 6400;
  Arguments = nullptr;
  if ( a3 != 0 )
  {
    Arguments = (va_list *)malloc(8LL * a3);
    if ( Arguments != nullptr )
    {
      dwFlags = 14592;
      for ( i = 0; i < a3; ++i )
      {
        Arguments[i] = (va_list)a4;
        a4 += strlen(a4) + 1;
      }
    }
    else
    {
      dwFlags = 6912;
      v16 = v18;
      v13 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
              "SLMLog:Failed to allocate memory for the insert string array.\n");
      sub_1802E9DE0(v13);
    }
  }
  if ( FormatMessageA(dwFlags, *a1, a2, 0, Buffer, 0, Arguments) == 0 )
  {
    v14 = &v19;
    LastError = GetLastError();
    v11 = sub_1802584D0(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
            LastError);
    v15 = v11;
    v12 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                  (__int64)v14,
                                                                                                  (__int64)"SLMLog:Format message failed with ",
                                                                                                  (__int64)v11);
    sub_1802E9DE0(v12);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20, 1, 0);
  }
  if ( Arguments != nullptr )
    free(Arguments);
  return *(_QWORD *)Buffer;
}
