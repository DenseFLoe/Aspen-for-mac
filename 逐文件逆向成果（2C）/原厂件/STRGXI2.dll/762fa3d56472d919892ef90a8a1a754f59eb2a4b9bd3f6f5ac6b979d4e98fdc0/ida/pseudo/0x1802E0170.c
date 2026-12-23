// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_1802E0170(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  __int64 v2; // [rsp+0h] [rbp-438h] BYREF
  char v3; // [rsp+20h] [rbp-418h]
  unsigned __int8 v4; // [rsp+21h] [rbp-417h]
  unsigned __int8 v5; // [rsp+22h] [rbp-416h]
  DWORD dwHandle; // [rsp+24h] [rbp-414h] BYREF
  _DWORD *v7; // [rsp+28h] [rbp-410h]
  unsigned int puLen; // [rsp+30h] [rbp-408h] BYREF
  LPVOID lpData; // [rsp+38h] [rbp-400h]
  unsigned __int64 v10; // [rsp+40h] [rbp-3F8h]
  LPVOID lpBuffer; // [rsp+48h] [rbp-3F0h] BYREF
  size_t v12; // [rsp+50h] [rbp-3E8h]
  unsigned __int64 v13; // [rsp+58h] [rbp-3E0h]
  size_t v14; // [rsp+60h] [rbp-3D8h]
  unsigned __int64 v15; // [rsp+68h] [rbp-3D0h]
  size_t v16; // [rsp+70h] [rbp-3C8h]
  unsigned __int64 v17; // [rsp+78h] [rbp-3C0h]
  Concurrency::details::_TaskCollectionBase *v18; // [rsp+80h] [rbp-3B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+88h] [rbp-3B0h]
  __int64 v20; // [rsp+90h] [rbp-3A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+98h] [rbp-3A0h]
  __int64 v22; // [rsp+A0h] [rbp-398h]
  Concurrency::details::_TaskCollectionBase *v23; // [rsp+A8h] [rbp-390h]
  unsigned __int64 v24; // [rsp+B0h] [rbp-388h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+B8h] [rbp-380h]
  LPVOID v26; // [rsp+C0h] [rbp-378h]
  Concurrency::details::_TaskCollectionBase *v27; // [rsp+C8h] [rbp-370h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v28; // [rsp+D0h] [rbp-368h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v29; // [rsp+D8h] [rbp-360h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // [rsp+E0h] [rbp-358h]
  void *Block; // [rsp+E8h] [rbp-350h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v32; // [rsp+F0h] [rbp-348h]
  Concurrency::details::_TaskCollectionBase *v33; // [rsp+F8h] [rbp-340h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v34; // [rsp+100h] [rbp-338h]
  Concurrency::details::_TaskCollectionBase *v35; // [rsp+108h] [rbp-330h]
  unsigned __int64 v36; // [rsp+110h] [rbp-328h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v37; // [rsp+118h] [rbp-320h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v38; // [rsp+120h] [rbp-318h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v39; // [rsp+128h] [rbp-310h]
  LPVOID v40; // [rsp+130h] [rbp-308h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v41; // [rsp+138h] [rbp-300h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v42; // [rsp+140h] [rbp-2F8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v43; // [rsp+148h] [rbp-2F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v44; // [rsp+150h] [rbp-2E8h]
  Concurrency::details::_TaskCollectionBase *v45; // [rsp+158h] [rbp-2E0h]
  __int64 v46; // [rsp+160h] [rbp-2D8h]
  __int64 v47; // [rsp+168h] [rbp-2D0h]
  _BYTE v48[16]; // [rsp+170h] [rbp-2C8h] BYREF
  __int64 v49; // [rsp+180h] [rbp-2B8h]
  __int64 v50; // [rsp+188h] [rbp-2B0h]
  _BYTE v51[32]; // [rsp+190h] [rbp-2A8h] BYREF
  _BYTE v52[32]; // [rsp+1B0h] [rbp-288h] BYREF
  _BYTE v53[32]; // [rsp+1D0h] [rbp-268h] BYREF
  _BYTE v54[32]; // [rsp+1F0h] [rbp-248h] BYREF
  _BYTE v55[32]; // [rsp+210h] [rbp-228h] BYREF
  _BYTE v56[32]; // [rsp+230h] [rbp-208h] BYREF
  _BYTE v57[32]; // [rsp+250h] [rbp-1E8h] BYREF
  _BYTE v58[32]; // [rsp+270h] [rbp-1C8h] BYREF
  _BYTE v59[32]; // [rsp+290h] [rbp-1A8h] BYREF
  _BYTE v60[32]; // [rsp+2B0h] [rbp-188h] BYREF
  _BYTE v61[32]; // [rsp+2D0h] [rbp-168h] BYREF
  CHAR v62[32]; // [rsp+2F0h] [rbp-148h] BYREF
  CHAR Filename[272]; // [rsp+310h] [rbp-128h] BYREF

  v47 = -2;
  v3 = 0;
  v49 = 0;
  v50 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48, 0, 0);
  try
  {
    if ( GetModuleFileNameA(nullptr, Filename, 0x104u) != 0 && &v2 != (__int64 *)-784LL )
    {
      if ( Filename[0] != 0 )
        v10 = strlen(Filename);
      else
        v10 = 0;
      std::string::assign(a1, Filename, v10);
      if ( SubBlock[0] != 0 )
        v12 = strlen("\\");
      else
        v12 = 0;
      v46 = sub_1802F0190(a1, "\\", -1, v12);
      v20 = v46;
      v34 = sub_1802583A0(
              a1,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v60,
              v46 + 1,
              0xFFFFFFFFFFFFFFFFuLL);
      std::string::operator=(a1, v34);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v60,
        1,
        0);
      if ( aExe[0] != 0 )
        v16 = strlen(".exe");
      else
        v16 = 0;
      v22 = sub_1802F0190(a1, ".exe", -1, v16);
      if ( v22 != -1 )
      {
        if ( aExe[0] != 0 )
          v14 = strlen(".exe");
        else
          v14 = 0;
        v36 = sub_1802F0190(a1, ".exe", -1, v14);
        v24 = v36;
        v38 = sub_1802583A0(
                a1,
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v58,
                0,
                v36);
        std::string::operator=(a1, v38);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v58,
          1,
          0);
      }
      dwHandle = 0;
      dwHandle = GetFileVersionInfoSizeA(Filename, &dwHandle);
      if ( dwHandle != 0 )
      {
        v26 = operator new(dwHandle + 1);
        v40 = v26;
        lpData = v26;
        if ( GetFileVersionInfoA(Filename, 0, dwHandle, v26) )
        {
          lpBuffer = nullptr;
          puLen = 0;
          if ( VerQueryValueA(lpData, "\\", &lpBuffer, &puLen) )
          {
            v7 = lpBuffer;
            v28 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E8B90(v61, (unsigned __int16)*((_DWORD *)lpBuffer + 3));
            v25 = v28;
            v42 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E8B90(v59, (v7[3] & 0xFFFF0000) >> 16);
            v39 = v42;
            v30 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E8B90(v57, (unsigned __int16)v7[2]);
            v43 = v30;
            v44 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E8B90(v55, (v7[2] & 0xFFFF0000) >> 16);
            v32 = v44;
            v18 = (Concurrency::details::_TaskCollectionBase *)sub_180243DF0((__int64)v53, v44, word_1803CEB54);
            v35 = v18;
            v41 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243C80((__int64)v52, v18, v43);
            v37 = v41;
            v45 = (Concurrency::details::_TaskCollectionBase *)sub_180243DF0((__int64)v51, v41, word_1803CEB54);
            v33 = v45;
            v19 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243C80((__int64)v56, v45, v39);
            v21 = v19;
            v23 = (Concurrency::details::_TaskCollectionBase *)sub_180243DF0((__int64)v62, v19, word_1803CEB54);
            v27 = v23;
            v29 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243C80((__int64)v54, v23, v25);
            std::string::operator=(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
              v29);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
              1,
              0);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62,
              1,
              0);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v56,
              1,
              0);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51,
              1,
              0);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52,
              1,
              0);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v53,
              1,
              0);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v55,
              1,
              0);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v57,
              1,
              0);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v59,
              1,
              0);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v61,
              1,
              0);
            if ( asc_1803E5D60[0] != 0 )
              v13 = strlen("_");
            else
              v13 = 0;
            std::string::append(a1, "_", v13);
            std::string::append(
              a1,
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
              0,
              0xFFFFFFFFFFFFFFFFuLL);
            v3 = 1;
          }
        }
        else
        {
          if ( asc_1803E5D60[0] != 0 )
            v15 = strlen("_");
          else
            v15 = 0;
          std::string::append(a1, "_", v15);
          if ( a0_41[0] != 0 )
            v17 = strlen("0");
          else
            v17 = 0;
          std::string::append(a1, "0", v17);
        }
        Block = lpData;
        j_free(lpData);
      }
    }
    v4 = v3;
  }
  catch ( ... )
  {
    v5 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48, 1, 0);
    return v5;
  }
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48, 1, 0);
  return v4;
}
