// Hidden C++ exception states: #wind=10
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802E0900(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        __int64 a2)
{
  __int64 v3; // [rsp+0h] [rbp-398h] BYREF
  DWORD dwHandle; // [rsp+20h] [rbp-378h] BYREF
  int v5; // [rsp+24h] [rbp-374h]
  _DWORD *v6; // [rsp+28h] [rbp-370h]
  LPCSTR lpModuleName; // [rsp+30h] [rbp-368h]
  LPVOID lpData; // [rsp+38h] [rbp-360h]
  unsigned int puLen; // [rsp+40h] [rbp-358h] BYREF
  LPVOID lpBuffer[2]; // [rsp+48h] [rbp-350h] BYREF
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+58h] [rbp-340h]
  LPVOID v12; // [rsp+60h] [rbp-338h]
  Concurrency::details::_TaskCollectionBase *v13; // [rsp+68h] [rbp-330h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+70h] [rbp-328h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+78h] [rbp-320h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+80h] [rbp-318h]
  void *Block; // [rsp+88h] [rbp-310h]
  Concurrency::details::_TaskCollectionBase *v18; // [rsp+90h] [rbp-308h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+98h] [rbp-300h]
  Concurrency::details::_TaskCollectionBase *v20; // [rsp+A0h] [rbp-2F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+A8h] [rbp-2F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+B0h] [rbp-2E8h]
  Concurrency::details::_TaskCollectionBase *v23; // [rsp+B8h] [rbp-2E0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v24; // [rsp+C0h] [rbp-2D8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+C8h] [rbp-2D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v26; // [rsp+D0h] [rbp-2C8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // [rsp+D8h] [rbp-2C0h]
  HMODULE hModule; // [rsp+E0h] [rbp-2B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v29; // [rsp+E8h] [rbp-2B0h]
  Concurrency::details::_TaskCollectionBase *v30; // [rsp+F0h] [rbp-2A8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // [rsp+F8h] [rbp-2A0h]
  __int64 v32; // [rsp+100h] [rbp-298h]
  const CHAR *v33; // [rsp+108h] [rbp-290h]
  _BYTE v34[16]; // [rsp+110h] [rbp-288h] BYREF
  __int64 v35; // [rsp+120h] [rbp-278h]
  __int64 v36; // [rsp+128h] [rbp-270h]
  _BYTE v37[32]; // [rsp+130h] [rbp-268h] BYREF
  _BYTE v38[32]; // [rsp+150h] [rbp-248h] BYREF
  _BYTE v39[32]; // [rsp+170h] [rbp-228h] BYREF
  _BYTE v40[32]; // [rsp+190h] [rbp-208h] BYREF
  _BYTE v41[32]; // [rsp+1B0h] [rbp-1E8h] BYREF
  _BYTE v42[32]; // [rsp+1D0h] [rbp-1C8h] BYREF
  _BYTE v43[32]; // [rsp+1F0h] [rbp-1A8h] BYREF
  _BYTE v44[32]; // [rsp+210h] [rbp-188h] BYREF
  _BYTE v45[32]; // [rsp+230h] [rbp-168h] BYREF
  CHAR v46[32]; // [rsp+250h] [rbp-148h] BYREF
  CHAR Filename[272]; // [rsp+270h] [rbp-128h] BYREF

  v32 = -2;
  v5 = 0;
  v35 = 0;
  v36 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34, 0, 0);
  if ( *(_QWORD *)(a2 + 24) < 0x10u )
  {
    lpModuleName = (LPCSTR)a2;
  }
  else
  {
    lpModuleName = v33;
    lpModuleName = *(LPCSTR *)a2;
  }
  hModule = GetModuleHandleA(lpModuleName);
  if ( GetModuleFileNameA(hModule, Filename, 0x104u) != 0 && &v3 != (__int64 *)-624LL )
  {
    dwHandle = 0;
    dwHandle = GetFileVersionInfoSizeA(Filename, &dwHandle);
    if ( dwHandle != 0 )
    {
      v12 = operator new(dwHandle + 1);
      lpData = v12;
      if ( GetFileVersionInfoA(Filename, 0, dwHandle, v12) )
      {
        lpBuffer[0] = nullptr;
        puLen = 0;
        if ( VerQueryValueA(lpData, "\\", lpBuffer, &puLen) )
        {
          v6 = lpBuffer[0];
          v25 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E8B90(v45, (unsigned __int16)*((_DWORD *)lpBuffer[0] + 3));
          v11 = v25;
          v14 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E8B90(v43, (v6[3] & 0xFFFF0000) >> 16);
          v24 = v14;
          v27 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E8B90(v41, (unsigned __int16)v6[2]);
          v31 = v27;
          v16 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E8B90(v39, (v6[2] & 0xFFFF0000) >> 16);
          v29 = v16;
          v18 = (Concurrency::details::_TaskCollectionBase *)sub_180243DF0((__int64)v38, v16, word_1803CEB54);
          v20 = v18;
          v26 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243C80((__int64)v37, v18, v31);
          v22 = v26;
          v30 = (Concurrency::details::_TaskCollectionBase *)sub_180243DF0((__int64)v44, v26, word_1803CEB54);
          lpBuffer[1] = v30;
          v19 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243C80((__int64)v40, v30, v24);
          v21 = v19;
          v23 = (Concurrency::details::_TaskCollectionBase *)sub_180243DF0((__int64)v46, v19, word_1803CEB54);
          v13 = v23;
          v15 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243C80((__int64)v42, v23, v11);
          std::string::operator=(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34,
            v15);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v41,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43,
            1,
            0);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45,
            1,
            0);
        }
      }
      Block = lpData;
      j_free(lpData);
    }
  }
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  std::string::_Tidy(a1, 0, 0);
  std::string::_Assign_rv(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34);
  v5 |= 1u;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34, 1, 0);
  return a1;
}
