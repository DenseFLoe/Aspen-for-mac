// Hidden C++ exception states: #wind=10
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802DFB50(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        __int64 a2)
{
  DWORD dwHandle; // [rsp+20h] [rbp-268h] BYREF
  int v4; // [rsp+24h] [rbp-264h]
  _DWORD *v5; // [rsp+28h] [rbp-260h]
  LPCSTR v6; // [rsp+30h] [rbp-258h]
  unsigned int puLen; // [rsp+38h] [rbp-250h] BYREF
  LPVOID lpData; // [rsp+40h] [rbp-248h]
  LPCSTR lptstrFilename; // [rsp+48h] [rbp-240h]
  LPVOID lpBuffer[2]; // [rsp+50h] [rbp-238h] BYREF
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+60h] [rbp-228h]
  Concurrency::details::_TaskCollectionBase *v12; // [rsp+68h] [rbp-220h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+70h] [rbp-218h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+78h] [rbp-210h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+80h] [rbp-208h]
  void *Block; // [rsp+88h] [rbp-200h]
  Concurrency::details::_TaskCollectionBase *v17; // [rsp+90h] [rbp-1F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+98h] [rbp-1F0h]
  Concurrency::details::_TaskCollectionBase *v19; // [rsp+A0h] [rbp-1E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+A8h] [rbp-1E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+B0h] [rbp-1D8h]
  Concurrency::details::_TaskCollectionBase *v22; // [rsp+B8h] [rbp-1D0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+C0h] [rbp-1C8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v24; // [rsp+C8h] [rbp-1C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+D0h] [rbp-1B8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v26; // [rsp+D8h] [rbp-1B0h]
  void *v27; // [rsp+E0h] [rbp-1A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v28; // [rsp+E8h] [rbp-1A0h]
  Concurrency::details::_TaskCollectionBase *v29; // [rsp+F0h] [rbp-198h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // [rsp+F8h] [rbp-190h]
  __int64 v31; // [rsp+100h] [rbp-188h]
  const CHAR *v32; // [rsp+108h] [rbp-180h]
  const CHAR *v33; // [rsp+110h] [rbp-178h]
  _BYTE v34[16]; // [rsp+118h] [rbp-170h] BYREF
  __int64 v35; // [rsp+128h] [rbp-160h]
  __int64 v36; // [rsp+130h] [rbp-158h]
  _BYTE v37[32]; // [rsp+138h] [rbp-150h] BYREF
  _BYTE v38[32]; // [rsp+158h] [rbp-130h] BYREF
  _BYTE v39[32]; // [rsp+178h] [rbp-110h] BYREF
  _BYTE v40[32]; // [rsp+198h] [rbp-F0h] BYREF
  _BYTE v41[32]; // [rsp+1B8h] [rbp-D0h] BYREF
  _BYTE v42[32]; // [rsp+1D8h] [rbp-B0h] BYREF
  _BYTE v43[32]; // [rsp+1F8h] [rbp-90h] BYREF
  _BYTE v44[32]; // [rsp+218h] [rbp-70h] BYREF
  _BYTE v45[32]; // [rsp+238h] [rbp-50h] BYREF
  _BYTE v46[32]; // [rsp+258h] [rbp-30h] BYREF

  v31 = -2;
  v4 = 0;
  v35 = 0;
  v36 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34, 0, 0);
  dwHandle = 0;
  if ( *(_QWORD *)(a2 + 24) < 0x10u )
  {
    lptstrFilename = (LPCSTR)a2;
  }
  else
  {
    lptstrFilename = v33;
    lptstrFilename = *(LPCSTR *)a2;
  }
  dwHandle = GetFileVersionInfoSizeA(lptstrFilename, &dwHandle);
  if ( dwHandle != 0 )
  {
    v27 = operator new(dwHandle + 1);
    lpData = v27;
    if ( *(_QWORD *)(a2 + 24) < 0x10u )
    {
      v6 = (LPCSTR)a2;
    }
    else
    {
      v6 = v32;
      v6 = *(LPCSTR *)a2;
    }
    if ( GetFileVersionInfoA(v6, 0, dwHandle, lpData) )
    {
      lpBuffer[0] = nullptr;
      puLen = 0;
      if ( VerQueryValueA(lpData, "\\", lpBuffer, &puLen) )
      {
        v5 = lpBuffer[0];
        v24 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E8B90(v46, (unsigned __int16)*((_DWORD *)lpBuffer[0] + 3));
        v11 = v24;
        v13 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E8B90(v44, (v5[3] & 0xFFFF0000) >> 16);
        v23 = v13;
        v26 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E8B90(v42, (unsigned __int16)v5[2]);
        v30 = v26;
        v15 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E8B90(v40, (v5[2] & 0xFFFF0000) >> 16);
        v28 = v15;
        v17 = (Concurrency::details::_TaskCollectionBase *)sub_180243DF0((__int64)v38, v15, word_1803CEB54);
        v19 = v17;
        v25 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243C80((__int64)v45, v17, v30);
        v21 = v25;
        v29 = (Concurrency::details::_TaskCollectionBase *)sub_180243DF0((__int64)v37, v25, word_1803CEB54);
        lpBuffer[1] = v29;
        v18 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243C80((__int64)v43, v29, v23);
        v20 = v18;
        v22 = (Concurrency::details::_TaskCollectionBase *)sub_180243DF0((__int64)v39, v18, word_1803CEB54);
        v12 = v22;
        v14 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243C80((__int64)v41, v22, v11);
        std::string::operator=(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34,
          v14);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v41,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46,
          1,
          0);
      }
    }
    Block = lpData;
    j_free(lpData);
  }
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  std::string::_Tidy(a1, 0, 0);
  std::string::_Assign_rv(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34);
  v4 |= 1u;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34, 1, 0);
  return a1;
}
