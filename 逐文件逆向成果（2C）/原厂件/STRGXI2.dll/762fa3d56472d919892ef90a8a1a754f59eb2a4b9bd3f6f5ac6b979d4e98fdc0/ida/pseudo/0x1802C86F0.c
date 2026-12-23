void __fastcall InstallSLMService(HWND a1)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v1; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // rax
  const CHAR *lpBinaryPathName; // rax
  __int64 v4; // [rsp+0h] [rbp-208h] BYREF
  SC_HANDLE hSCManager; // [rsp+70h] [rbp-198h]
  SC_HANDLE hSCObject; // [rsp+78h] [rbp-190h]
  HMODULE hModule; // [rsp+80h] [rbp-188h]
  __int64 v8[4]; // [rsp+88h] [rbp-180h] BYREF
  _BYTE v9[32]; // [rsp+A8h] [rbp-160h] BYREF
  CHAR v10[40]; // [rsp+C8h] [rbp-140h] BYREF
  CHAR Filename[280]; // [rsp+F0h] [rbp-118h] BYREF

  hModule = GetModuleHandleA("strgxi2.dll");
  if ( GetModuleFileNameA(hModule, Filename, 0x104u) != 0 && &v4 != (__int64 *)-240LL )
  {
    v1 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9,
           "%SystemRoot%\\system32\\rundll32.exe ");
    v2 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0(
                                                                                                 (__int64)v10,
                                                                                                 v1,
                                                                                                 Filename);
    sub_180243DF0((__int64)v8, v2, " ,UtHwJDNicoSJChYXGBka");
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
    hSCManager = OpenSCManagerA(nullptr, nullptr, 0xF003Fu);
    if ( hSCManager != nullptr )
    {
      lpBinaryPathName = (const CHAR *)sub_1802516D0(v8);
      hSCObject = CreateServiceA(
                    hSCManager,
                    "SLMService",
                    "SLM Service",
                    0xF01FFu,
                    0x10u,
                    3u,
                    1u,
                    lpBinaryPathName,
                    nullptr,
                    nullptr,
                    nullptr,
                    nullptr,
                    nullptr);
      if ( hSCObject != nullptr )
      {
        MessageBoxA(a1, "SLM Service installed", "SLM Service", 0x40u);
        CloseServiceHandle(hSCObject);
      }
      else
      {
        MessageBoxA(a1, "SLM Service could not be installed", "SLM Service", 0x30u);
      }
      CloseServiceHandle(hSCManager);
    }
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
  }
}
