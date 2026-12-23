// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180326960(
        LPCVOID *a1,
        __int64 a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  DWORD v3; // eax
  unsigned __int8 v5; // [rsp+40h] [rbp-2A8h]
  DWORD LastError; // [rsp+44h] [rbp-2A4h]
  DWORD nNumberOfBytesToRead; // [rsp+48h] [rbp-2A0h]
  DWORD pnMinNumberOfBytesNeeded; // [rsp+4Ch] [rbp-29Ch] BYREF
  LPVOID lpBuffer; // [rsp+50h] [rbp-298h]
  HANDLE hEventLog; // [rsp+58h] [rbp-290h]
  DWORD pnBytesRead; // [rsp+60h] [rbp-288h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+68h] [rbp-280h]
  int v13; // [rsp+70h] [rbp-278h]
  LPCSTR lpSourceName; // [rsp+78h] [rbp-270h]
  void *v15; // [rsp+80h] [rbp-268h]
  char *v16; // [rsp+88h] [rbp-260h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+90h] [rbp-258h]
  _BYTE *v18; // [rsp+98h] [rbp-250h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+A0h] [rbp-248h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+A8h] [rbp-240h]
  _BYTE *v21; // [rsp+B0h] [rbp-238h]
  _BYTE *v22; // [rsp+B8h] [rbp-230h]
  _BYTE *v23; // [rsp+C0h] [rbp-228h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v24; // [rsp+C8h] [rbp-220h]
  _BYTE *v25; // [rsp+D0h] [rbp-218h]
  char *v26; // [rsp+D8h] [rbp-210h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // [rsp+E0h] [rbp-208h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v28; // [rsp+E8h] [rbp-200h]
  _BYTE *v29; // [rsp+F0h] [rbp-1F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // [rsp+F8h] [rbp-1F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // [rsp+100h] [rbp-1E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v32; // [rsp+108h] [rbp-1E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v33; // [rsp+110h] [rbp-1D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v34; // [rsp+118h] [rbp-1D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v35; // [rsp+120h] [rbp-1C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v36; // [rsp+128h] [rbp-1C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v37; // [rsp+130h] [rbp-1B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v38; // [rsp+138h] [rbp-1B0h]
  __int64 v39; // [rsp+140h] [rbp-1A8h]
  const CHAR *v40; // [rsp+148h] [rbp-1A0h]
  _BYTE v41[32]; // [rsp+150h] [rbp-198h] BYREF
  _BYTE v42[32]; // [rsp+170h] [rbp-178h] BYREF
  char v43; // [rsp+190h] [rbp-158h] BYREF
  _BYTE v44[32]; // [rsp+1B0h] [rbp-138h] BYREF
  char v45; // [rsp+1D0h] [rbp-118h] BYREF
  _BYTE v46[32]; // [rsp+1F0h] [rbp-F8h] BYREF
  _QWORD v47[4]; // [rsp+210h] [rbp-D8h] BYREF
  _BYTE v48[32]; // [rsp+230h] [rbp-B8h] BYREF
  _BYTE v49[32]; // [rsp+250h] [rbp-98h] BYREF
  _BYTE v50[32]; // [rsp+270h] [rbp-78h] BYREF
  _BYTE v51[32]; // [rsp+290h] [rbp-58h] BYREF
  _BYTE v52[32]; // [rsp+2B0h] [rbp-38h] BYREF

  v39 = -2;
  v29 = v48;
  v30 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                (__int64)v48,
                                                                                                "SLMLog:Entering WasEventLogged",
                                                                                                (__int64)a3);
  sub_1802E9DE0(v30);
  v5 = 0;
  hEventLog = nullptr;
  LastError = 0;
  pnBytesRead = 0;
  pnMinNumberOfBytesNeeded = 0;
  lpBuffer = nullptr;
  v15 = nullptr;
  if ( *(_QWORD *)(a2 + 24) < 0x10u )
  {
    lpSourceName = (LPCSTR)a2;
  }
  else
  {
    lpSourceName = v40;
    lpSourceName = *(LPCSTR *)a2;
  }
  hEventLog = OpenEventLogA(nullptr, lpSourceName);
  if ( hEventLog != nullptr )
  {
    *a1 = sub_180324F70();
    if ( *a1 != nullptr )
    {
      nNumberOfBytesToRead = 0x10000;
      lpBuffer = malloc(0x10000u);
      if ( lpBuffer != nullptr )
      {
        while ( LastError == 0 )
        {
          if ( ReadEventLogA(hEventLog, 9u, 0, lpBuffer, nNumberOfBytesToRead, &pnBytesRead, &pnMinNumberOfBytesNeeded) )
          {
            v12 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47;
            v47[2] = 0;
            v47[3] = 0;
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47,
              0,
              0);
            std::string::assign(v12, a3, 0, 0xFFFFFFFFFFFFFFFFuLL);
            v17 = v12;
            v13 = sub_1803253C0(a1, (const char *)lpBuffer, pnBytesRead, (__int64)v12);
            if ( v13 != 0 )
            {
              v18 = v49;
              v20 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v49, "SLMLog: WasEventLogged: logged ", (__int64)a3);
              sub_1802E9DE0(v20);
              v5 = 1;
              break;
            }
          }
          else
          {
            LastError = GetLastError();
            if ( LastError == 122 )
            {
              LastError = 0;
              v15 = realloc(lpBuffer, pnMinNumberOfBytesNeeded);
              if ( v15 == nullptr )
              {
                v16 = &v43;
                v27 = sub_1802584D0(
                        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v50,
                        pnMinNumberOfBytesNeeded);
                v33 = v27;
                v37 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10((__int64)v16, (__int64)"SLMLog:Failed to reallocate the memory for the record buffer (%d bytes).\n", (__int64)v27);
                sub_1802E9DE0(v37);
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v50,
                  1,
                  0);
                break;
              }
              lpBuffer = v15;
              nNumberOfBytesToRead = pnMinNumberOfBytesNeeded;
            }
            else if ( LastError != 38 )
            {
              v26 = &v45;
              v31 = sub_1802584D0(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51,
                      LastError);
              v35 = v31;
              v28 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10((__int64)v26, (__int64)"SLMLog:ReadEventLog failed with ", (__int64)v31);
              sub_1802E9DE0(v28);
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51,
                1,
                0);
              break;
            }
          }
        }
      }
      else
      {
        v25 = v42;
        v38 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
                "SLMLog:Failed to allocate the initial memory for the record buffer.");
        sub_1802E9DE0(v38);
      }
    }
    else
    {
      v23 = v41;
      v36 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v41,
              "SLMLog:GetMessageResources failed.\n");
      sub_1802E9DE0(v36);
    }
  }
  else
  {
    v21 = v46;
    v3 = GetLastError();
    v19 = sub_1802584D0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52, v3);
    v32 = v19;
    v34 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                  (__int64)v46,
                                                                                                  (__int64)"SLMLog:OpenEventLog failed with:",
                                                                                                  (__int64)v19);
    sub_1802E9DE0(v34);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52, 1, 0);
  }
  if ( hEventLog != nullptr )
    CloseEventLog(hEventLog);
  if ( lpBuffer != nullptr )
    free(lpBuffer);
  v22 = v44;
  v24 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                (__int64)v44,
                                                                                                "SLMLog:Entering WasEventLogged",
                                                                                                (__int64)a3);
  sub_1802E9DE0(v24);
  return v5;
}
