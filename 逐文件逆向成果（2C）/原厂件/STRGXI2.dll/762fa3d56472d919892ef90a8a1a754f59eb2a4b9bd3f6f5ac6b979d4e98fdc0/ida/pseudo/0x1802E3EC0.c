// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_1802E3EC0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  __int64 v2; // [rsp+0h] [rbp-438h] BYREF
  unsigned __int8 v3; // [rsp+20h] [rbp-418h]
  DWORD dwHandle; // [rsp+24h] [rbp-414h] BYREF
  _DWORD *v5; // [rsp+28h] [rbp-410h]
  LPVOID lpData; // [rsp+30h] [rbp-408h]
  unsigned int puLen; // [rsp+38h] [rbp-400h] BYREF
  LPVOID lpBuffer; // [rsp+40h] [rbp-3F8h] BYREF
  unsigned __int64 v9; // [rsp+48h] [rbp-3F0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+50h] [rbp-3E8h]
  Concurrency::details::_TaskCollectionBase *v11; // [rsp+58h] [rbp-3E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+60h] [rbp-3D8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+68h] [rbp-3D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+70h] [rbp-3C8h]
  Concurrency::details::_TaskCollectionBase *v15; // [rsp+78h] [rbp-3C0h]
  char *v16; // [rsp+80h] [rbp-3B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+88h] [rbp-3B0h]
  LPVOID v18; // [rsp+90h] [rbp-3A8h]
  void *Block; // [rsp+98h] [rbp-3A0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+A0h] [rbp-398h]
  _BYTE *v21; // [rsp+A8h] [rbp-390h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+B0h] [rbp-388h]
  __int64 v23; // [rsp+B8h] [rbp-380h]
  Concurrency::details::_TaskCollectionBase *v24; // [rsp+C0h] [rbp-378h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+C8h] [rbp-370h]
  Concurrency::details::_TaskCollectionBase *v26; // [rsp+D0h] [rbp-368h]
  HMODULE hModule; // [rsp+D8h] [rbp-360h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v28; // [rsp+E0h] [rbp-358h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v29; // [rsp+E8h] [rbp-350h]
  _BYTE *v30; // [rsp+F0h] [rbp-348h]
  __int64 v31; // [rsp+F8h] [rbp-340h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v32; // [rsp+100h] [rbp-338h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v33; // [rsp+108h] [rbp-330h]
  Concurrency::details::_TaskCollectionBase *v34; // [rsp+110h] [rbp-328h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v35; // [rsp+118h] [rbp-320h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v36; // [rsp+120h] [rbp-318h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v37; // [rsp+128h] [rbp-310h]
  Concurrency::details::_TaskCollectionBase *v38; // [rsp+130h] [rbp-308h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v39; // [rsp+138h] [rbp-300h]
  __int64 v40; // [rsp+140h] [rbp-2F8h]
  _BYTE v41[32]; // [rsp+148h] [rbp-2F0h] BYREF
  _BYTE v42[32]; // [rsp+168h] [rbp-2D0h] BYREF
  char v43; // [rsp+188h] [rbp-2B0h] BYREF
  _BYTE v44[32]; // [rsp+1A8h] [rbp-290h] BYREF
  _BYTE v45[32]; // [rsp+1C8h] [rbp-270h] BYREF
  _BYTE v46[32]; // [rsp+1E8h] [rbp-250h] BYREF
  _BYTE v47[32]; // [rsp+208h] [rbp-230h] BYREF
  _BYTE v48[32]; // [rsp+228h] [rbp-210h] BYREF
  _BYTE v49[32]; // [rsp+248h] [rbp-1F0h] BYREF
  _BYTE v50[32]; // [rsp+268h] [rbp-1D0h] BYREF
  _BYTE v51[32]; // [rsp+288h] [rbp-1B0h] BYREF
  _BYTE v52[32]; // [rsp+2A8h] [rbp-190h] BYREF
  _BYTE v53[32]; // [rsp+2C8h] [rbp-170h] BYREF
  CHAR v54[40]; // [rsp+2E8h] [rbp-150h] BYREF
  CHAR Filename[272]; // [rsp+310h] [rbp-128h] BYREF

  v40 = -2;
  v30 = v41;
  v12 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v41,
          "SLMLog:Entering GetSLMVersionString");
  sub_1802E9DE0(v12);
  v3 = 0;
  hModule = GetModuleHandleA("strgxi2.dll");
  if ( GetModuleFileNameA(hModule, Filename, 0x104u) != 0 && &v2 != (__int64 *)-784LL )
  {
    dwHandle = 0;
    v16 = &v43;
    v14 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52,
            Filename);
    v29 = v14;
    v31 = sub_180243F10((__int64)v16, (__int64)"SLMLog: strgxi2.dll loading path:", (__int64)v14);
    sub_1802E9DE0(v31);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52, 1, 0);
    dwHandle = GetFileVersionInfoSizeA(Filename, &dwHandle);
    if ( dwHandle != 0 )
    {
      v18 = operator new(dwHandle + 1);
      lpData = v18;
      if ( GetFileVersionInfoA(Filename, 0, dwHandle, v18) )
      {
        lpBuffer = nullptr;
        puLen = 0;
        if ( VerQueryValueA(lpData, "\\", &lpBuffer, &puLen) )
        {
          v5 = lpBuffer;
          v33 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E8B90(v47, (unsigned __int16)*((_DWORD *)lpBuffer + 3));
          v13 = v33;
          v20 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E8B90(v45, (v5[3] & 0xFFFF0000) >> 16);
          v10 = v20;
          v35 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E8B90(v50, (unsigned __int16)v5[2]);
          v39 = v35;
          v22 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E8B90(v44, (v5[2] & 0xFFFF0000) >> 16);
          v37 = v22;
          v24 = (Concurrency::details::_TaskCollectionBase *)sub_180243DF0((__int64)v48, v22, word_1803CEB54);
          v26 = v24;
          v36 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243C80((__int64)v54, v24, v39);
          v28 = v36;
          v34 = (Concurrency::details::_TaskCollectionBase *)sub_180243DF0((__int64)v46, v36, word_1803CEB54);
          v38 = v34;
          v32 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243C80((__int64)v53, v34, v10);
          v25 = v32;
          v11 = (Concurrency::details::_TaskCollectionBase *)sub_180243DF0((__int64)v51, v32, word_1803CEB54);
          v15 = v11;
          v17 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243C80((__int64)v49, v11, v13);
          std::string::operator=(a1, v17);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v53,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v50,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47,
            1,
            0);
          if ( aRelease[0] != 0 )
            v9 = strlen(" Release");
          else
            v9 = 0;
          std::string::append(a1, " Release", v9);
          v3 = 1;
        }
      }
      Block = lpData;
      j_free(lpData);
      v21 = v42;
      v23 = sub_180243F70((__int64)v42, "SLMLog: strgxi2.dll version:", (__int64)a1);
      sub_1802E9DE0(v23);
    }
  }
  return v3;
}
