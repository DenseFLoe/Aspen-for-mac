// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_1803253C0(LPCVOID *a1, const char *a2, int a3, __int64 a4)
{
  const char *v5; // [rsp+20h] [rbp-3A8h]
  int v6; // [rsp+28h] [rbp-3A0h]
  char *hMem; // [rsp+30h] [rbp-398h]
  char *hMema; // [rsp+30h] [rbp-398h]
  unsigned int v9; // [rsp+38h] [rbp-390h] BYREF
  void *Block; // [rsp+40h] [rbp-388h] BYREF
  unsigned int v11; // [rsp+48h] [rbp-380h]
  unsigned int v12; // [rsp+4Ch] [rbp-37Ch]
  char *String2; // [rsp+50h] [rbp-378h]
  int v14; // [rsp+58h] [rbp-370h]
  char *String1; // [rsp+60h] [rbp-368h]
  int v16; // [rsp+68h] [rbp-360h]
  int v17; // [rsp+6Ch] [rbp-35Ch]
  __time64_t Time; // [rsp+70h] [rbp-358h] BYREF
  size_t v19; // [rsp+78h] [rbp-350h]
  unsigned __int64 v20; // [rsp+80h] [rbp-348h]
  char *v21; // [rsp+88h] [rbp-340h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+90h] [rbp-338h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+98h] [rbp-330h]
  _BYTE *v24; // [rsp+A0h] [rbp-328h]
  char *v25; // [rsp+A8h] [rbp-320h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v26; // [rsp+B0h] [rbp-318h]
  unsigned __int64 v27; // [rsp+B8h] [rbp-310h]
  char *v28; // [rsp+C0h] [rbp-308h]
  _BYTE *v29; // [rsp+C8h] [rbp-300h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // [rsp+D0h] [rbp-2F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // [rsp+D8h] [rbp-2F0h]
  char *v32; // [rsp+E0h] [rbp-2E8h]
  _BYTE *v33; // [rsp+E8h] [rbp-2E0h]
  char *v34; // [rsp+F0h] [rbp-2D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v35; // [rsp+F8h] [rbp-2D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v36; // [rsp+100h] [rbp-2C8h]
  _BYTE *v37; // [rsp+108h] [rbp-2C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v38; // [rsp+110h] [rbp-2B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v39; // [rsp+118h] [rbp-2B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v40; // [rsp+120h] [rbp-2A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v41; // [rsp+128h] [rbp-2A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v42; // [rsp+130h] [rbp-298h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v43; // [rsp+138h] [rbp-290h]
  _BYTE *v44; // [rsp+140h] [rbp-288h]
  unsigned __int64 v45; // [rsp+148h] [rbp-280h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v46; // [rsp+150h] [rbp-278h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v47; // [rsp+158h] [rbp-270h]
  __int64 v48; // [rsp+160h] [rbp-268h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v49; // [rsp+168h] [rbp-260h]
  char *v50; // [rsp+170h] [rbp-258h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v51; // [rsp+178h] [rbp-250h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v52; // [rsp+188h] [rbp-240h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v53; // [rsp+190h] [rbp-238h]
  _BYTE v54[32]; // [rsp+198h] [rbp-230h] BYREF
  _BYTE v55[32]; // [rsp+1B8h] [rbp-210h] BYREF
  _BYTE v56[32]; // [rsp+1D8h] [rbp-1F0h] BYREF
  char v57; // [rsp+1F8h] [rbp-1D0h] BYREF
  char v58; // [rsp+218h] [rbp-1B0h] BYREF
  _BYTE v59[32]; // [rsp+238h] [rbp-190h] BYREF
  char v60; // [rsp+258h] [rbp-170h] BYREF
  _BYTE v61[32]; // [rsp+278h] [rbp-150h] BYREF
  __int64 v62[4]; // [rsp+298h] [rbp-130h] BYREF
  _BYTE v63[32]; // [rsp+2B8h] [rbp-110h] BYREF
  _BYTE v64[32]; // [rsp+2D8h] [rbp-F0h] BYREF
  _BYTE v65[32]; // [rsp+2F8h] [rbp-D0h] BYREF
  _BYTE v66[32]; // [rsp+318h] [rbp-B0h] BYREF
  _BYTE v67[32]; // [rsp+338h] [rbp-90h] BYREF
  _BYTE v68[32]; // [rsp+358h] [rbp-70h] BYREF
  _BYTE v69[32]; // [rsp+378h] [rbp-50h] BYREF
  char v70[24]; // [rsp+398h] [rbp-30h] BYREF

  v48 = -2;
  v29 = v55;
  v22 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v55,
          "SLMLog:Entering GetValidRecordsInBuffer");
  sub_1802E9DE0(v22);
  v6 = 0;
  try
  {
    v17 = 0;
    v5 = a2;
    v45 = (unsigned __int64)&a2[a3];
    Block = nullptr;
    Time = 0;
    time64(&Time);
    v9 = 86400;
    sub_1802F8FE0(&v9);
    while ( (unsigned __int64)v5 < v45 )
    {
      if ( strcmp("SLM", v5 + 56) == 0 )
      {
        v16 = (unsigned __int16)*((_DWORD *)v5 + 5);
        if ( v16 == 57042 )
        {
          sub_1803252B0((__int64)a1, *((_DWORD *)v5 + 3), (__int64)v70);
          v52 = sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v63,
                  v70);
          v24 = v56;
          v47 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v56, "SLMLog:Time stamp: ", (__int64)v63);
          sub_1802E9DE0(v47);
          v28 = &v58;
          v26 = sub_1802584D0(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v66,
                  *((_DWORD *)v5 + 2));
          v42 = v26;
          v38 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10((__int64)v28, (__int64)"SLMLog:record number: ", (__int64)v26);
          sub_1802E9DE0(v38);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v66,
            1,
            0);
          v32 = &v60;
          v30 = sub_1802584D0(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v67,
                  (unsigned __int16)*((_DWORD *)v5 + 5));
          v46 = v30;
          v40 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10((__int64)v32, (__int64)"SLMLog:EventID: ", (__int64)v30);
          sub_1802E9DE0(v40);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v67,
            1,
            0);
          if ( v9 != 0 && Time - *((unsigned int *)v5 + 3) < v9 )
          {
            v34 = (char *)sub_1803250A0(a1, *((unsigned __int16 *)v5 + 14), 0, nullptr);
            hMem = v34;
            if ( v34 != nullptr )
            {
              v51 = sub_180234B70(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v64,
                      v34);
              v44 = v61;
              v36 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v61, "SLMLog:event category: ", (__int64)v64);
              sub_1802E9DE0(v36);
              LocalFree(hMem);
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v64,
                1,
                0);
            }
            v25 = (char *)sub_1803250A0(
                            a1,
                            *((_DWORD *)v5 + 5),
                            *((unsigned __int16 *)v5 + 13),
                            &v5[*((unsigned int *)v5 + 9)]);
            hMema = v25;
            if ( v25 != nullptr )
            {
              v14 = sub_1803247D0((__int64)a1, v25, &Block);
              v17 = v14;
              v49 = sub_180234B70(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62,
                      hMema);
              if ( asc_1803E5EA8[0] != 0 )
                v19 = strlen(" \t");
              else
                v19 = 0;
              v27 = sub_18028E5F0(v62, " \t", 0, v19);
              v20 = v27;
              v31 = sub_1802583A0(
                      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62,
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v68,
                      0,
                      v27);
              std::string::operator=(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62,
                v31);
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v68,
                1,
                0);
              v33 = v59;
              v35 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v59, "SLMLog:event category: pMessage = ", (__int64)v62);
              sub_1802E9DE0(v35);
              if ( *(_QWORD *)(a4 + 24) < 0x10u )
              {
                String2 = (char *)a4;
              }
              else
              {
                String2 = v50;
                String2 = *(char **)a4;
              }
              if ( v62[3] < 0x10uLL )
                String1 = (char *)v62;
              else
                String1 = (char *)v62[0];
              if ( stricmp(String1, String2) == 0 )
                ++v6;
              LocalFree(hMema);
              if ( Block != nullptr )
              {
                free(Block);
                Block = nullptr;
              }
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v62,
                1,
                0);
            }
            if ( *((_DWORD *)v5 + 12) != 0 )
            {
              v53 = sub_180234B70(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v65,
                      &v5[*((unsigned int *)v5 + 13)]);
              v37 = v54;
              v39 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v54, "SLMLog:event data:", (__int64)v65);
              sub_1802E9DE0(v39);
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v65,
                1,
                0);
            }
            if ( v6 != 0 )
            {
              std::string::_Tidy(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v63,
                1,
                0);
              break;
            }
          }
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v63,
            1,
            0);
        }
      }
      v5 += *(unsigned int *)v5;
    }
    v21 = &v57;
    v41 = sub_1802584D0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v69, v6);
    v43 = v41;
    v23 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                  (__int64)v21,
                                                                                                  (__int64)"SLMLog:Exiting GetValidRecordsInBuffer numRecord = ",
                                                                                                  (__int64)v41);
    sub_1802E9DE0(v23);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v69, 1, 0);
  }
  catch ( ... )
  {
    v12 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a4, 1, 0);
    return v12;
  }
  v11 = v6;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a4, 1, 0);
  return v11;
}
