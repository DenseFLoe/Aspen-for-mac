// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1802F1190(__int64 a1)
{
  HANDLE CurrentThread; // rax
  char v3; // [rsp+30h] [rbp-418h]
  DWORD TokenInformationLength; // [rsp+34h] [rbp-414h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-410h] BYREF
  DWORD LastError; // [rsp+40h] [rbp-408h]
  LPVOID Block; // [rsp+48h] [rbp-400h]
  std::ios_base *v8; // [rsp+50h] [rbp-3F8h]
  std::ios_base *v9; // [rsp+58h] [rbp-3F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+60h] [rbp-3E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+68h] [rbp-3E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+70h] [rbp-3D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+78h] [rbp-3D0h]
  char *v14; // [rsp+80h] [rbp-3C8h]
  char *v15; // [rsp+88h] [rbp-3C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+90h] [rbp-3B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+98h] [rbp-3B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+A0h] [rbp-3A8h]
  char *v19; // [rsp+A8h] [rbp-3A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+B0h] [rbp-398h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+B8h] [rbp-390h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+C0h] [rbp-388h]
  _BYTE TokenInformation[8]; // [rsp+C8h] [rbp-380h] BYREF
  char *v24; // [rsp+D0h] [rbp-378h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+D8h] [rbp-370h]
  int v26; // [rsp+E0h] [rbp-368h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // [rsp+E8h] [rbp-360h]
  _BYTE *v28; // [rsp+F0h] [rbp-358h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v29; // [rsp+F8h] [rbp-350h]
  __int64 v30; // [rsp+100h] [rbp-348h]
  __int64 v31; // [rsp+108h] [rbp-340h]
  char v32; // [rsp+110h] [rbp-338h] BYREF
  char v33; // [rsp+130h] [rbp-318h] BYREF
  _BYTE v34[32]; // [rsp+150h] [rbp-2F8h] BYREF
  char v35; // [rsp+170h] [rbp-2D8h] BYREF
  char v36; // [rsp+190h] [rbp-2B8h] BYREF
  _QWORD v37[2]; // [rsp+1B0h] [rbp-298h] BYREF
  _QWORD v38[17]; // [rsp+1C0h] [rbp-288h] BYREF
  _QWORD v39[13]; // [rsp+248h] [rbp-200h] BYREF
  _QWORD v40[2]; // [rsp+2B0h] [rbp-198h] BYREF
  _QWORD v41[17]; // [rsp+2C0h] [rbp-188h] BYREF
  _QWORD v42[13]; // [rsp+348h] [rbp-100h] BYREF
  _BYTE v43[32]; // [rsp+3B0h] [rbp-98h] BYREF
  _BYTE v44[32]; // [rsp+3D0h] [rbp-78h] BYREF
  _BYTE v45[32]; // [rsp+3F0h] [rbp-58h] BYREF
  _BYTE v46[32]; // [rsp+410h] [rbp-38h] BYREF

  v30 = -2;
  v26 = 0;
  sub_1802F0ED0(a1);
  *(_BYTE *)(a1 + 8) = 1;
  sub_1802F1970(a1);
  sub_1802F0F80((HANDLE *)(a1 + 56));
  TokenHandle = nullptr;
  v31 = 0;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 0xF01FFu, true, &TokenHandle) )
  {
    v3 = 1;
    v24 = &v33;
    v17 = sub_1802E4B90((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45);
    v29 = v17;
    v20 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                  (__int64)v24,
                                                                                                  (__int64)"SLMLOG: GetUserName before thread:",
                                                                                                  (__int64)v17);
    sub_1802E9DE0(v20);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45, 1, 0);
    RevertToSelf();
    TokenInformationLength = 0;
    GetTokenInformation(TokenHandle, TokenLinkedToken, TokenInformation, 4u, &TokenInformationLength);
    if ( TokenInformationLength != 0 )
    {
      Block = malloc(TokenInformationLength);
      if ( GetTokenInformation(TokenHandle, TokenLinkedToken, Block, TokenInformationLength, &TokenInformationLength) )
      {
        TokenHandle = *(HANDLE *)Block;
        v28 = v34;
        v22 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34,
                "SLMLOG: Get LinkedToken Succeeded: Not log as NETWORK: Set Impersonated false");
        sub_1802E9DE0(v22);
        v3 = 0;
      }
      free(Block);
    }
  }
  else
  {
    v3 = 0;
    LastError = GetLastError();
    sub_180247A80(v40, 3u, 1);
    sub_180249A60((__int64)v41, LastError);
    v15 = &v32;
    v13 = sub_180258350(
            (__int64)v40,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46);
    v25 = v13;
    v27 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                  (__int64)v15,
                                                                                                  (__int64)"SLMLOG: Impersonated false. returned code:",
                                                                                                  (__int64)v13);
    sub_1802E9DE0(v27);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46, 1, 0);
    sub_180248E40((__int64)v42);
    v8 = (std::ios_base *)v42;
    v42[0] = &std::ios_base::`vftable';
    std::ios_base::_Ios_base_dtor((std::ios_base *)v42);
  }
  *(_QWORD *)(a1 + 64) = beginthreadex(
                           nullptr,
                           0x100000u,
                           sub_1802F17E0,
                           (void *)a1,
                           0x10004u,
                           (unsigned int *)(a1 + 72));
  if ( *(_QWORD *)(a1 + 64) != 0 )
  {
    sub_180247A80(v37, 3u, 1);
    sub_1802F0850((__int64)v38, *(_DWORD *)(a1 + 72));
    v19 = &v35;
    v10 = sub_180258350(
            (__int64)v37,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43);
    v18 = v10;
    v21 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                  (__int64)v19,
                                                                                                  (__int64)"SLMLOG: _beginthreadex myThreadID:",
                                                                                                  (__int64)v10);
    sub_1802E9DE0(v21);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43, 1, 0);
    if ( v3 != 0 )
    {
      ImpersonateLoggedOnUser(TokenHandle);
      SetThreadToken((PHANDLE)(a1 + 64), TokenHandle);
      v14 = &v36;
      v11 = sub_1802E4B90((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44);
      v12 = v11;
      v16 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                    (__int64)v14,
                                                                                                    (__int64)"SLMLOG: GetUserName after ImpersonateLoggedOnUser on child thread:",
                                                                                                    (__int64)v11);
      sub_1802E9DE0(v16);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44,
        1,
        0);
      CloseHandle(TokenHandle);
    }
    if ( ResumeThread(*(HANDLE *)(a1 + 64)) != -1 )
      sub_1802F19D0(a1 + 56, *(unsigned int *)(a1 + 76));
    sub_180248E40((__int64)v39);
    v9 = (std::ios_base *)v39;
    v39[0] = &std::ios_base::`vftable';
    std::ios_base::_Ios_base_dtor((std::ios_base *)v39);
  }
  CloseHandle(TokenHandle);
  if ( *(_BYTE *)(a1 + 9) == 0 )
    sub_1802F0B70(a1);
  return *(unsigned __int8 *)(a1 + 9);
}
