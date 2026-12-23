// Hidden C++ exception states: #wind=18
__int64 __fastcall sub_180305CE0(int a1, _QWORD *a2)
{
  int v3; // [rsp+60h] [rbp-1E48h]
  char v4; // [rsp+64h] [rbp-1E44h]
  int v5; // [rsp+68h] [rbp-1E40h] BYREF
  unsigned __int8 v6; // [rsp+6Ch] [rbp-1E3Ch]
  char v7; // [rsp+6Dh] [rbp-1E3Bh]
  _BYTE v8[2]; // [rsp+6Eh] [rbp-1E3Ah] BYREF
  int v9; // [rsp+70h] [rbp-1E38h]
  int v10; // [rsp+74h] [rbp-1E34h] BYREF
  char v11; // [rsp+78h] [rbp-1E30h]
  char v12; // [rsp+79h] [rbp-1E2Fh]
  int v13; // [rsp+7Ch] [rbp-1E2Ch] BYREF
  __int64 v14; // [rsp+80h] [rbp-1E28h] BYREF
  int v15; // [rsp+88h] [rbp-1E20h] BYREF
  int v16; // [rsp+8Ch] [rbp-1E1Ch] BYREF
  __int64 v17; // [rsp+90h] [rbp-1E18h]
  __int64 v18; // [rsp+98h] [rbp-1E10h]
  void *v19; // [rsp+A0h] [rbp-1E08h]
  void *v20; // [rsp+A8h] [rbp-1E00h]
  __int64 v21; // [rsp+B0h] [rbp-1DF8h]
  __time64_t v22; // [rsp+B8h] [rbp-1DF0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+C0h] [rbp-1DE8h]
  __int64 v24[4]; // [rsp+C8h] [rbp-1DE0h] BYREF
  __time64_t Time; // [rsp+E8h] [rbp-1DC0h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v26; // [rsp+F0h] [rbp-1DB8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // [rsp+F8h] [rbp-1DB0h]
  _BYTE *v28; // [rsp+100h] [rbp-1DA8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v29; // [rsp+108h] [rbp-1DA0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // [rsp+110h] [rbp-1D98h]
  __int64 v31; // [rsp+118h] [rbp-1D90h] BYREF
  __time64_t v32; // [rsp+120h] [rbp-1D88h]
  _BYTE *v33; // [rsp+128h] [rbp-1D80h]
  __int64 v34; // [rsp+130h] [rbp-1D78h]
  __time64_t v35; // [rsp+138h] [rbp-1D70h]
  __int64 v36; // [rsp+140h] [rbp-1D68h]
  _BYTE *v37; // [rsp+148h] [rbp-1D60h]
  _BYTE *v38; // [rsp+150h] [rbp-1D58h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v39; // [rsp+158h] [rbp-1D50h]
  __int64 v40[2]; // [rsp+160h] [rbp-1D48h] BYREF
  _BYTE v41[32]; // [rsp+170h] [rbp-1D38h] BYREF
  _BYTE v42[32]; // [rsp+190h] [rbp-1D18h] BYREF
  _BYTE v43[32]; // [rsp+1B0h] [rbp-1CF8h] BYREF
  _BYTE v44[32]; // [rsp+1D0h] [rbp-1CD8h] BYREF
  _BYTE v45[32]; // [rsp+1F0h] [rbp-1CB8h] BYREF
  _BYTE v46[32]; // [rsp+210h] [rbp-1C98h] BYREF
  struct tm v47; // [rsp+230h] [rbp-1C78h] BYREF
  struct tm Tm; // [rsp+258h] [rbp-1C50h] BYREF
  _BYTE v49[16]; // [rsp+280h] [rbp-1C28h] BYREF
  __int64 v50; // [rsp+290h] [rbp-1C18h]
  __int64 v51; // [rsp+298h] [rbp-1C10h]
  int v52[8]; // [rsp+2A0h] [rbp-1C08h] BYREF
  _BYTE v53[32]; // [rsp+2C0h] [rbp-1BE8h] BYREF
  _BYTE v54[32]; // [rsp+2E0h] [rbp-1BC8h] BYREF
  _BYTE v55[32]; // [rsp+300h] [rbp-1BA8h] BYREF
  _BYTE v56[32]; // [rsp+320h] [rbp-1B88h] BYREF
  _BYTE v57[32]; // [rsp+340h] [rbp-1B68h] BYREF
  int v58[8]; // [rsp+360h] [rbp-1B48h] BYREF
  _BYTE v59[32]; // [rsp+380h] [rbp-1B28h] BYREF
  _BYTE v60[8]; // [rsp+3A0h] [rbp-1B08h] BYREF
  char v61[64]; // [rsp+3A8h] [rbp-1B00h] BYREF
  char v62[12]; // [rsp+3E8h] [rbp-1AC0h] BYREF
  int v63; // [rsp+3F4h] [rbp-1AB4h]
  int v64; // [rsp+3F8h] [rbp-1AB0h]
  int v65; // [rsp+3FCh] [rbp-1AACh]
  int v66; // [rsp+400h] [rbp-1AA8h]
  int v67; // [rsp+404h] [rbp-1AA4h]
  int v68; // [rsp+408h] [rbp-1AA0h]
  int v69; // [rsp+40Ch] [rbp-1A9Ch]
  _BYTE v70[3]; // [rsp+CADh] [rbp-11FBh] BYREF
  __int64 v71[426]; // [rsp+D40h] [rbp-1168h] BYREF
  char name[1024]; // [rsp+1A90h] [rbp-418h] BYREF

  v40[1] = -2;
  v3 = 0;
  v4 = 0;
  v24[2] = (__int64)v41;
  v39 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v41,
          "SLMLog:Entering GetCommutedList");
  sub_1802E9DE0(v39);
  time64(&Time);
  v32 = Time;
  v9 = 1;
  v5 = 0;
  sub_1803293F0(v8);
  v11 = v12;
  a2[1] = *a2;
  sub_180007800("no-net");
  while ( 1 )
  {
    v33 = v42;
    v27 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
            "SLMLog:Before VLSgetCommuterInfo");
    sub_1802E9DE0(v27);
    v5 = sub_18011D860(nullptr, nullptr, v9, v60);
    v13 = 1;
    v10 = 1;
    v37 = v44;
    v29 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44,
            "SLMLog:after VLSgetCommuterInfo");
    sub_1802E9DE0(v29);
    v14 = 0;
    if ( v5 == 72 || v5 == 18 )
      break;
    if ( v5 != -939519987 )
    {
      if ( v5 != 0 )
      {
        if ( v5 == 73 )
        {
          gethostname(name, 1023);
          memset(v71, 0, 0xD45u);
          LODWORD(v71[0]) = 3397;
          v24[3] = (__int64)v43;
          v26 = sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43,
                  "SLMLog:Before VLSgetFeatureInfo");
          sub_1802E9DE0(v26);
          v5 = sub_180019890(nullptr, nullptr, v9 - 1, 0, (__int64)v71);
          v28 = v46;
          v30 = sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46,
                  "SLMLog:after VLSgetFeatureInfo");
          sub_1802E9DE0(v30);
          if ( v5 == 0
            && (SBYTE4(v71[0]) == 65
             && SBYTE5(v71[0]) == 69
             && (SBYTE6(v71[0]) == 65 || SBYTE6(v71[0]) == 84 || SBYTE6(v71[0]) == 85)
             || SBYTE4(v71[0]) == 83 && SBYTE5(v71[0]) == 76 && SBYTE6(v71[0]) == 77) )
          {
            v34 = SHIDWORD(v71[17]);
            v18 = SLODWORD(v71[18]);
            if ( SLODWORD(v71[18]) >= v32 )
            {
              v19 = operator new(0x78u);
              if ( v19 != nullptr )
              {
                sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
                  "UNKNOWN_AT_THIS_POINT_IN_TIME");
                sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v53,
                  (const char *)&v71[8] + 4);
                sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v57,
                  (const char *)v71 + 4);
                v3 |= 0x38u;
                v21 = sub_18033DC60(
                        (_DWORD)v19,
                        (unsigned int)v57,
                        (unsigned int)v53,
                        (unsigned int)v54,
                        v34,
                        v18,
                        (__int64)&v13,
                        (__int64)&v10);
              }
              else
              {
                v21 = 0;
              }
              v36 = v21;
              v14 = v21;
              if ( (v3 & 0x20) != 0 )
              {
                v3 &= ~0x20u;
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v57,
                  1,
                  0);
              }
              if ( (v3 & 0x10) != 0 )
              {
                v3 &= ~0x10u;
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v53,
                  1,
                  0);
              }
              if ( (v3 & 8) != 0 )
              {
                v3 &= ~8u;
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
                  1,
                  0);
              }
            }
          }
        }
      }
      else if ( v61[0] == 65 && v61[1] == 69 && (v61[2] == 65 || v61[2] == 84 || v61[2] == 85)
             || v61[0] == 83 && v61[1] == 76 && v61[2] == 77 )
      {
        memset(&Tm, 0, sizeof(Tm));
        Tm.tm_year = v65 - 1900;
        Tm.tm_mon = v64 - 1;
        Tm.tm_mday = v63;
        Tm.tm_hour = 0;
        Tm.tm_min = 0;
        Tm.tm_sec = 0;
        Tm.tm_isdst = -1;
        v22 = mktime64(&Tm);
        memset(&v47, 0, sizeof(v47));
        v47.tm_year = v68 - 1900;
        v47.tm_mon = v67 - 1;
        v47.tm_mday = v66;
        v47.tm_hour = 23;
        v47.tm_min = 59;
        v47.tm_sec = 59;
        v47.tm_isdst = -1;
        v35 = mktime64(&v47);
        v13 = v69;
        v50 = 0;
        v51 = 0;
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49,
          0,
          0);
        v16 = 0;
        sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v58, v62);
        sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52, v61);
        v7 = sub_180309070(
               a1,
               (int)v52,
               (int)v58,
               (int)&v16,
               (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49,
               (__int64)v24,
               (__int64)v24 + 4,
               (__int64)&v15,
               (__int64)&v31,
               (__int64)v40,
               (__int64)&v5);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v58,
          1,
          0);
        if ( v7 != 0 )
          v10 = v15;
        v20 = operator new(0x78u);
        if ( v20 != nullptr )
        {
          sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v59, v70);
          sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v55, v62);
          sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v56, v61);
          v3 |= 7u;
          v17 = sub_18033DC60(
                  (_DWORD)v20,
                  (unsigned int)v56,
                  (unsigned int)v55,
                  (unsigned int)v59,
                  v22,
                  v35,
                  (__int64)&v13,
                  (__int64)&v10);
        }
        else
        {
          v17 = 0;
        }
        v24[1] = v17;
        v14 = v17;
        if ( (v3 & 4) != 0 )
        {
          v3 &= ~4u;
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v56,
            1,
            0);
        }
        if ( (v3 & 2) != 0 )
        {
          v3 &= ~2u;
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v55,
            1,
            0);
        }
        if ( (v3 & 1) != 0 )
        {
          v3 &= ~1u;
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v59,
            1,
            0);
        }
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49,
          1,
          0);
      }
    }
    if ( v14 != 0 )
    {
      sub_180313E00(a2, &v14);
      v4 = 1;
    }
    ++v9;
  }
  v38 = v45;
  v23 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45,
          "SLMLog:Exiting GetCommutedList");
  sub_1802E9DE0(v23);
  v6 = v4;
  sub_180329430(v8);
  return v6;
}
