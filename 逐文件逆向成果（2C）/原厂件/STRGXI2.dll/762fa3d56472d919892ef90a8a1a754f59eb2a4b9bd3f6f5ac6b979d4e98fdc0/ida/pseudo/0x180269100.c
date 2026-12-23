// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall sub_180269100(__int64 a1)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rax
  unsigned __int8 v4; // [rsp+60h] [rbp-3A8h]
  int v5; // [rsp+64h] [rbp-3A4h]
  char v6; // [rsp+68h] [rbp-3A0h] BYREF
  char v7; // [rsp+69h] [rbp-39Fh]
  bool v8; // [rsp+6Ah] [rbp-39Eh]
  char v9; // [rsp+6Bh] [rbp-39Dh]
  char v10; // [rsp+6Dh] [rbp-39Bh]
  char v11; // [rsp+6Eh] [rbp-39Ah]
  int v12; // [rsp+70h] [rbp-398h] BYREF
  void *v13; // [rsp+78h] [rbp-390h]
  BOOL v14; // [rsp+80h] [rbp-388h]
  __int64 i; // [rsp+88h] [rbp-380h] BYREF
  int v16; // [rsp+90h] [rbp-378h] BYREF
  void *v17; // [rsp+98h] [rbp-370h]
  void *v18; // [rsp+A0h] [rbp-368h]
  void *v19; // [rsp+A8h] [rbp-360h]
  _BYTE v20[16]; // [rsp+B0h] [rbp-358h] BYREF
  void *v21; // [rsp+C0h] [rbp-348h]
  _BYTE *v22; // [rsp+C8h] [rbp-340h]
  __int64 v23; // [rsp+D0h] [rbp-338h]
  _BYTE *v24; // [rsp+D8h] [rbp-330h]
  _BYTE v25[8]; // [rsp+E0h] [rbp-328h] BYREF
  _BYTE *v26; // [rsp+E8h] [rbp-320h]
  void *v27; // [rsp+F0h] [rbp-318h]
  void *v28; // [rsp+F8h] [rbp-310h]
  void *v29; // [rsp+100h] [rbp-308h]
  void *v30; // [rsp+108h] [rbp-300h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // [rsp+118h] [rbp-2F0h]
  _BYTE *v32; // [rsp+120h] [rbp-2E8h]
  __int64 v33; // [rsp+130h] [rbp-2D8h]
  _BYTE *v34; // [rsp+138h] [rbp-2D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v35; // [rsp+140h] [rbp-2C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v36; // [rsp+148h] [rbp-2C0h]
  __int64 v37; // [rsp+150h] [rbp-2B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v38; // [rsp+158h] [rbp-2B0h]
  _BYTE v39[32]; // [rsp+160h] [rbp-2A8h] BYREF
  __int64 v40; // [rsp+180h] [rbp-288h]
  __int64 v41; // [rsp+188h] [rbp-280h]
  __int64 v42; // [rsp+190h] [rbp-278h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v43; // [rsp+198h] [rbp-270h]
  _BYTE v44[8]; // [rsp+1A0h] [rbp-268h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v45; // [rsp+1A8h] [rbp-260h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v46; // [rsp+1B0h] [rbp-258h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v47; // [rsp+1B8h] [rbp-250h]
  _BYTE v48[8]; // [rsp+1C0h] [rbp-248h] BYREF
  __int64 v49; // [rsp+1C8h] [rbp-240h]
  _BYTE v50[8]; // [rsp+1D0h] [rbp-238h] BYREF
  __int64 v51; // [rsp+1D8h] [rbp-230h]
  _BYTE v52[32]; // [rsp+1E0h] [rbp-228h] BYREF
  _BYTE v53[32]; // [rsp+200h] [rbp-208h] BYREF
  _BYTE v54[32]; // [rsp+220h] [rbp-1E8h] BYREF
  _BYTE v55[32]; // [rsp+240h] [rbp-1C8h] BYREF
  _BYTE v56[32]; // [rsp+260h] [rbp-1A8h] BYREF
  _BYTE v57[32]; // [rsp+280h] [rbp-188h] BYREF
  _BYTE v58[32]; // [rsp+2A0h] [rbp-168h] BYREF
  _BYTE v59[32]; // [rsp+2C0h] [rbp-148h] BYREF
  _BYTE v60[32]; // [rsp+2E0h] [rbp-128h] BYREF
  _BYTE v61[32]; // [rsp+300h] [rbp-108h] BYREF
  _BYTE v62[32]; // [rsp+320h] [rbp-E8h] BYREF
  _BYTE v63[64]; // [rsp+340h] [rbp-C8h] BYREF
  _BYTE v64[32]; // [rsp+380h] [rbp-88h] BYREF
  _BYTE v65[32]; // [rsp+3A0h] [rbp-68h] BYREF
  _BYTE v66[32]; // [rsp+3C0h] [rbp-48h] BYREF
  _BYTE v67[40]; // [rsp+3E0h] [rbp-28h] BYREF

  v51 = -2;
  v5 = 0;
  v4 = 0;
  v32 = v67;
  v38 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v67,
          "SLMLOG: Entering ProcessOverrideUsageLog()");
  sub_1802E9DE0(v38);
  ++*(_DWORD *)(a1 + 268);
  if ( *(_BYTE *)(a1 + 1184) != 0 || (v11 = sub_1802E6490(a1 + 288)) != 0 )
  {
    *(_DWORD *)(a1 + 268) = 0;
    v24 = v63;
    v31 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v63,
            "SLMLOG: Exiting ProcessOverrideUsageLog: Not proceeded if override license is issued or it is No-net server");
    sub_1802E9DE0(v31);
    return 0;
  }
  else if ( *(int *)(a1 + 268) >= 2 )
  {
    v28 = operator new(0x20u);
    v19 = v28;
    if ( v28 != nullptr )
    {
      v33 = sub_180281D90(v19);
      v17 = (void *)v33;
    }
    else
    {
      v17 = nullptr;
    }
    v30 = v17;
    v13 = v17;
    v10 = sub_180286D80(v17);
    if ( v10 != 0 )
    {
      v49 = unknown_libname_832(&v6);
      v41 = sub_180274320(v20);
      sub_1802857D0(v13, v20);
      v40 = sub_180274640(v56);
      for ( i = *(_QWORD *)sub_18027C450(v20, v50); ; sub_180275C50(&i, v44, 0) )
      {
        v2 = sub_18027C880(v20, v48);
        v9 = sub_180275550(&i, v2);
        if ( v9 == 0 )
          break;
        v37 = sub_180275A20(&i);
        sub_180274C50(v56, v37 + 32);
        v3 = unknown_libname_263((__int64)v56);
        v46 = sub_1802583A0(
                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v56,
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
                4u,
                v3);
        v42 = sub_1803189D0(
                (unsigned int)&dword_1804ED870,
                (unsigned int)v39,
                (unsigned int)&unk_1804EDBE8,
                (unsigned int)&unk_1804EDC08,
                (__int64)v54,
                (__int64)v57,
                (__int64)v58,
                (__int64)v59,
                (__int64)v60,
                (__int64)v61,
                (__int64)v62);
        v16 = 0;
        v22 = v66;
        v23 = sub_180243F70((__int64)v66, "SLMLOG: ProcessOverrideUsageLog: usageComment=", (__int64)v39);
        sub_1802E9DE0(v23);
        v43 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v53,
                (const char *)&unk_1803D3127);
        v45 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v55,
                "SLM - AspenTech");
        v47 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52,
                "SLM_LicenseProfile");
        v5 |= 7u;
        v7 = sub_18030D8E0(
               (unsigned int)&v6,
               (int)a1 + 288,
               (unsigned int)v52,
               (unsigned int)v55,
               (__int64)v53,
               (__int64)v39,
               (__int64)&v12,
               1,
               (__int64)&v16);
        v14 = v7 != 0 && v12 != 0;
        v8 = v14;
        if ( (v5 & 4) != 0 )
        {
          v5 &= ~4u;
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52);
        }
        if ( (v5 & 2) != 0 )
        {
          v5 &= ~2u;
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v55);
        }
        if ( (v5 & 1) != 0 )
        {
          v5 &= ~1u;
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v53);
        }
        if ( v8 )
        {
          sub_18030D7E0(&v6, &v12, v39, v25);
          v12 = 0;
          v4 = 1;
        }
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54);
      }
      sub_180286B10(v13);
      sub_180287CD0(v13);
      sub_180274A60(v56);
      sub_1802748E0(v20);
      sub_1802FEDF0(&v6);
    }
    *(_DWORD *)(a1 + 268) = 0;
    if ( v13 != nullptr )
    {
      v21 = v13;
      v18 = v13;
      v27 = sub_18024B0B0(v13, 1);
      v29 = v27;
    }
    v13 = nullptr;
    v34 = v65;
    v36 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v65,
            "SLMLOG: Exiting ProcessOverrideUsageLog()");
    sub_1802E9DE0(v36);
    return v4;
  }
  else
  {
    v26 = v64;
    v35 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v64,
            "SLMLOG: Exiting ProcessOverrideUsageLog: Not proceeded if omyUsageLogProcCounter less than 2");
    sub_1802E9DE0(v35);
    return 0;
  }
}
