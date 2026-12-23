// Hidden C++ exception states: #wind=11 #try_helpers=1
__int64 __fastcall sub_18023FEC0(__int64 a1)
{
  const char *v1; // rax
  const char *v2; // rax
  unsigned __int8 v4; // [rsp+30h] [rbp-3E8h]
  int v5; // [rsp+34h] [rbp-3E4h]
  int v6; // [rsp+38h] [rbp-3E0h]
  __time64_t v7[3]; // [rsp+48h] [rbp-3D0h] BYREF
  _BYTE v8[8]; // [rsp+60h] [rbp-3B8h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+68h] [rbp-3B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+70h] [rbp-3A8h]
  _BYTE *v11; // [rsp+78h] [rbp-3A0h]
  __int64 v12; // [rsp+80h] [rbp-398h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+88h] [rbp-390h]
  __int64 v14; // [rsp+90h] [rbp-388h]
  _BYTE *v15; // [rsp+98h] [rbp-380h]
  _BYTE *v16; // [rsp+A0h] [rbp-378h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+A8h] [rbp-370h]
  _BYTE *v18; // [rsp+B0h] [rbp-368h]
  _BYTE *v19; // [rsp+B8h] [rbp-360h]
  _BYTE *v20; // [rsp+C0h] [rbp-358h]
  __int64 v21; // [rsp+C8h] [rbp-350h]
  __int64 v22; // [rsp+D0h] [rbp-348h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+D8h] [rbp-340h]
  _BYTE v24[8]; // [rsp+E0h] [rbp-338h] BYREF
  _BYTE v25[32]; // [rsp+E8h] [rbp-330h] BYREF
  _BYTE v26[32]; // [rsp+108h] [rbp-310h] BYREF
  _BYTE v27[32]; // [rsp+128h] [rbp-2F0h] BYREF
  __int64 v28; // [rsp+148h] [rbp-2D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v29; // [rsp+150h] [rbp-2C8h]
  __int64 v30; // [rsp+158h] [rbp-2C0h]
  __int64 v31; // [rsp+160h] [rbp-2B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v32; // [rsp+168h] [rbp-2B0h]
  __int64 v33; // [rsp+170h] [rbp-2A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v34; // [rsp+178h] [rbp-2A0h]
  __int64 v35; // [rsp+180h] [rbp-298h]
  __int64 v36; // [rsp+188h] [rbp-290h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v37; // [rsp+190h] [rbp-288h]
  _BYTE v38[32]; // [rsp+198h] [rbp-280h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v39; // [rsp+1B8h] [rbp-260h]
  _BYTE v40[32]; // [rsp+1C0h] [rbp-258h] BYREF
  _BYTE v41[32]; // [rsp+1E0h] [rbp-238h] BYREF
  _BYTE v42[32]; // [rsp+200h] [rbp-218h] BYREF
  _BYTE v43[32]; // [rsp+220h] [rbp-1F8h] BYREF
  _BYTE v44[64]; // [rsp+240h] [rbp-1D8h] BYREF
  _BYTE v45[96]; // [rsp+280h] [rbp-198h] BYREF
  _BYTE v46[48]; // [rsp+2E0h] [rbp-138h] BYREF
  _BYTE v47[32]; // [rsp+310h] [rbp-108h] BYREF
  _BYTE v48[32]; // [rsp+330h] [rbp-E8h] BYREF
  _BYTE v49[32]; // [rsp+350h] [rbp-C8h] BYREF
  _BYTE v50[32]; // [rsp+370h] [rbp-A8h] BYREF
  _BYTE v51[32]; // [rsp+390h] [rbp-88h] BYREF
  _BYTE v52[32]; // [rsp+3B0h] [rbp-68h] BYREF
  _BYTE v53[32]; // [rsp+3D0h] [rbp-48h] BYREF
  _BYTE v54[40]; // [rsp+3F0h] [rbp-28h] BYREF

  v28 = -2;
  v18 = v49;
  v10 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49,
          "Entering IsOverrideExpired().");
  sub_1802E9DE0(v10);
  v4 = 0;
  v32 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40,
          "Offline");
  v34 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38,
          "Software\\ASPENTECH\\SLM\\Configuration");
  v7[0] = 0;
  v36 = sub_1802F3BC0(v44, -2147483647, v38);
  v6 = 0;
  if ( (unsigned __int8)sub_1802F4DA0(v44) == 0 )
  {
    v35 = sub_1802F4560(v44, v27, v40);
    sub_1802E9320(v27);
    if ( unknown_libname_263(v27) != 0 )
    {
      v1 = (const char *)sub_1802516D0(v27);
      v6 = atoi(v1);
    }
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27);
  }
  v31 = sub_180247840(v26, &unk_1804ED3A0);
  sub_1802DC440(v26);
  v20 = v52;
  v7[1] = (__time64_t)v54;
  v12 = sub_180247840(v52, v26);
  v14 = v12;
  v21 = sub_180247840(v54, &unk_1804EDFD0);
  sub_1802909C0(v21, v12, 0);
  v39 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v41,
          "no-net");
  Concurrency::details::CacheLocalScheduleGroupSegment::MailChore(&unk_1804EE580, v41, v24);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v41);
  v33 = sub_1802BA950(v45);
  v37 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
          (const char *)&unk_1803CBEFA);
  v29 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43,
          "no-net");
  sub_1802BABB0((unsigned int)v43, (unsigned int)&unk_1804ED3A0, (unsigned int)v42, (unsigned int)v45, (__int64)v8);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42);
  v30 = sub_180247840(v25, v46);
  v16 = v47;
  v22 = sub_180243F70(v47, "IsOverrideExpired overrideLicenseParameters.", v25);
  sub_1802E9DE0(v22);
  if ( unknown_libname_263(v25) != 0 )
  {
    v2 = (const char *)sub_1802516D0(v25);
    v5 = atoi(v2);
    *(_DWORD *)(a1 + 328) = v5;
    if ( v6 != 0 )
    {
      sub_180238890(v7);
      if ( v7[0] - 86400 * v5 <= v6 )
      {
        v15 = v48;
        v17 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
                "IsOverrideExpired isExpired = false.");
        sub_1802E9DE0(v17);
      }
      else
      {
        v11 = v51;
        v13 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51,
                "IsOverrideExpired isExpired = true.");
        sub_1802E9DE0(v13);
        v4 = 1;
      }
    }
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25);
    sub_180249090(v45);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26);
    sub_1802F3DE0(v44);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40);
    v19 = v50;
    v23 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v50,
            "Exiting IsOverrideExpired().");
    sub_1802E9DE0(v23);
    return v4;
  }
  else
  {
    v7[2] = (__time64_t)v53;
    v9 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v53,
           "IsOverrideExpired overrideLicenseParameters empty");
    sub_1802E9DE0(v9);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25);
    sub_180249090(v45);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26);
    sub_1802F3DE0(v44);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40);
    return 1;
  }
}
