/* InstallSLMService @ 0x101F6920 (RVA 0x1F6920); InstallSLMService; IDA Hex-Rays 9.5 */
void __cdecl InstallSLMService(HWND hWnd)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v1; // eax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // eax
  const CHAR *v3; // eax
  CHAR Filename[264]; // [esp+0h] [ebp-15Ch] BYREF
  _BYTE v5[24]; // [esp+108h] [ebp-54h] BYREF
  _BYTE v6[24]; // [esp+120h] [ebp-3Ch] BYREF
  _BYTE v7[24]; // [esp+138h] [ebp-24h] BYREF
  HMODULE hModule; // [esp+150h] [ebp-Ch]
  SC_HANDLE hSCObject; // [esp+154h] [ebp-8h]
  SC_HANDLE hSCManager; // [esp+158h] [ebp-4h]

  hModule = GetModuleHandleA("strgxi2.dll");
  if ( GetModuleFileNameA(hModule, Filename, 0x104u) != 0 && Filename != nullptr )
  {
    v1 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1017F3C0(
                                                                                                 "%SystemRoot%\\system32\\rundll32.exe ");
    v2 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1018B570(
                                                                                                 v5,
                                                                                                 v1,
                                                                                                 Filename);
    sub_1018B570(v7, v2, " ,UtHwJDNicoSJChYXGBka");
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
    hSCManager = OpenSCManagerA(nullptr, nullptr, 0xF003Fu);
    if ( hSCManager != nullptr )
    {
      v3 = (const CHAR *)sub_10196DA0(v7);
      hSCObject = CreateServiceA(
                    hSCManager,
                    "SLMService",
                    "SLM Service",
                    0xF01FFu,
                    0x10u,
                    3u,
                    1u,
                    v3,
                    nullptr,
                    nullptr,
                    nullptr,
                    nullptr,
                    nullptr);
      if ( hSCObject != nullptr )
      {
        MessageBoxA(hWnd, "SLM Service installed", "SLM Service", 0x40u);
        CloseServiceHandle(hSCObject);
      }
      else
      {
        MessageBoxA(hWnd, "SLM Service could not be installed", "SLM Service", 0x30u);
      }
      CloseServiceHandle(hSCManager);
    }
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
  }
}
