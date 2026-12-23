// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180321690(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  unsigned __int8 v3; // [rsp+40h] [rbp-B8h]
  DWORD BytesReturned; // [rsp+44h] [rbp-B4h] BYREF
  LPCSTR lpFileName; // [rsp+48h] [rbp-B0h]
  HANDLE hDevice; // [rsp+58h] [rbp-A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+60h] [rbp-98h]
  _BYTE *v9; // [rsp+68h] [rbp-90h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+70h] [rbp-88h]
  const CHAR *v11; // [rsp+78h] [rbp-80h]
  __int64 v12; // [rsp+80h] [rbp-78h]
  _BYTE v13[32]; // [rsp+88h] [rbp-70h] BYREF
  _BYTE OutBuffer[24]; // [rsp+A8h] [rbp-50h] BYREF
  _BYTE v15[32]; // [rsp+C0h] [rbp-38h] BYREF

  v12 = -2;
  v3 = 0;
  if ( *(_QWORD *)(a1 + 24) < 0x10u )
  {
    lpFileName = (LPCSTR)a1;
  }
  else
  {
    lpFileName = v11;
    lpFileName = *(LPCSTR *)a1;
  }
  hDevice = CreateFileA(lpFileName, 0, 1u, nullptr, 3u, 0, nullptr);
  if ( hDevice != (HANDLE)-1LL )
  {
    memset(OutBuffer, 0, sizeof(OutBuffer));
    BytesReturned = 0;
    if ( DeviceIoControl(hDevice, 0x70000u, nullptr, 0, OutBuffer, 0x18u, &BytesReturned, nullptr) )
    {
      v8 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180323FB0(
                                                                                                   v15,
                                                                                                   OutBuffer,
                                                                                                   24);
      std::string::operator=(a2, v8);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15,
        1,
        0);
      v9 = v13;
      v10 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                    (__int64)v13,
                                                                                                    "SLMLog:GetDiskGeometryHash:",
                                                                                                    (__int64)a2);
      sub_1802E9DE0(v10);
      v3 = 1;
    }
  }
  CloseHandle(hDevice);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1, 1, 0);
  return v3;
}
