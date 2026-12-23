// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall sub_180268A80(__int64 a1)
{
  unsigned __int64 v1; // rax
  char v3; // [rsp+54h] [rbp-4F4h] BYREF
  unsigned __int8 v4; // [rsp+55h] [rbp-4F3h]
  char v5; // [rsp+56h] [rbp-4F2h]
  bool v6; // [rsp+57h] [rbp-4F1h]
  unsigned __int8 v7; // [rsp+58h] [rbp-4F0h]
  char v8; // [rsp+59h] [rbp-4EFh]
  int v11; // [rsp+60h] [rbp-4E8h] BYREF
  int v12; // [rsp+64h] [rbp-4E4h] BYREF
  BOOL v13; // [rsp+68h] [rbp-4E0h]
  __time64_t v14; // [rsp+70h] [rbp-4D8h] BYREF
  int v15; // [rsp+78h] [rbp-4D0h]
  int v16; // [rsp+7Ch] [rbp-4CCh] BYREF
  int v17; // [rsp+80h] [rbp-4C8h] BYREF
  int v18; // [rsp+84h] [rbp-4C4h]
  int v19; // [rsp+88h] [rbp-4C0h] BYREF
  _BYTE *v20; // [rsp+90h] [rbp-4B8h]
  _BYTE *v21; // [rsp+98h] [rbp-4B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+A0h] [rbp-4A8h]
  __int64 v23[4]; // [rsp+A8h] [rbp-4A0h] BYREF
  __int64 v24; // [rsp+C8h] [rbp-480h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+D0h] [rbp-478h]
  _BYTE *v26; // [rsp+D8h] [rbp-470h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // [rsp+E0h] [rbp-468h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v28; // [rsp+E8h] [rbp-460h]
  _BYTE *v29; // [rsp+F0h] [rbp-458h]
  _BYTE *v30; // [rsp+100h] [rbp-448h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // [rsp+110h] [rbp-438h]
  _BYTE *v32; // [rsp+118h] [rbp-430h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v33; // [rsp+120h] [rbp-428h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v34; // [rsp+128h] [rbp-420h]
  int v35[2]; // [rsp+130h] [rbp-418h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v36; // [rsp+138h] [rbp-410h]
  int v37[8]; // [rsp+140h] [rbp-408h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v38; // [rsp+160h] [rbp-3E8h]
  __int64 v39; // [rsp+168h] [rbp-3E0h]
  __int64 v40; // [rsp+170h] [rbp-3D8h]
  __int64 v41; // [rsp+178h] [rbp-3D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v42; // [rsp+180h] [rbp-3C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v43; // [rsp+188h] [rbp-3C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v44; // [rsp+190h] [rbp-3B8h]
  _BYTE v45[32]; // [rsp+198h] [rbp-3B0h] BYREF
  _BYTE v46[32]; // [rsp+1B8h] [rbp-390h] BYREF
  _BYTE v47[32]; // [rsp+1D8h] [rbp-370h] BYREF
  _BYTE v48[32]; // [rsp+1F8h] [rbp-350h] BYREF
  _BYTE v49[32]; // [rsp+218h] [rbp-330h] BYREF
  _BYTE v50[32]; // [rsp+238h] [rbp-310h] BYREF
  _BYTE v51[32]; // [rsp+258h] [rbp-2F0h] BYREF
  char v52; // [rsp+278h] [rbp-2D0h] BYREF
  _BYTE v53[32]; // [rsp+2B8h] [rbp-290h] BYREF
  _BYTE v54[32]; // [rsp+2D8h] [rbp-270h] BYREF
  _BYTE v55[40]; // [rsp+2F8h] [rbp-250h] BYREF
  _DWORD v56[138]; // [rsp+320h] [rbp-228h] BYREF

  v41 = -2;
  v4 = 0;
  v17 = 0;
  v21 = v50;
  v36 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v50,
          "SLMLOG: Entering AddPseudoUsageLog()");
  sub_1802E9DE0(v36);
  v8 = sub_1802F84B0(&v19);
  if ( v8 != 0 && (v14 = 0, sub_180260870(&v14), (int)v14 - *(_DWORD *)(a1 + 1080) + 5 >= 60 * v19) )
  {
    v39 = unknown_libname_832(&v3);
    v38 = sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23);
    sub_1802495B0(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 128));
    sub_1802E9320(v23);
    v1 = unknown_libname_263((__int64)v23);
    v22 = sub_1802583A0(
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
            4u,
            v1);
    std::string::operator=(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
      v22);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48);
    v12 = sub_180017F10(*(_DWORD *)(a1 + 272), &v16);
    memset(v56, 0, 0x211u);
    v12 = sub_180017910(*(_DWORD *)(a1 + 272), (__int64)v56);
    v15 = v56[33];
    memset(v56, 0, 0x211u);
    v18 = v14 - v15;
    if ( sub_180243BC0(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 1120),
           (const char *)&unk_1803D3197)
      && sub_180243BC0(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 1152),
           (const char *)&unk_1803D31BD) )
    {
      v30 = v53;
      v33 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v52;
      v25 = sub_180247840(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v53,
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 1152));
      v27 = v25;
      v31 = sub_180247840(
              v33,
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 1120));
      sub_180278BF0(&dword_1804ED870, v31, v27);
    }
    v29 = v55;
    *(_QWORD *)v35 = sub_180247840(
                       (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v55,
                       (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_1804EDBA8);
    v40 = sub_1803195B0(
            (int)&dword_1804ED870,
            (int)v37,
            v35[0],
            (int)&unk_1804EDBC8,
            (__int64)v23,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 160),
            *(_DWORD *)(a1 + 872),
            v16,
            *(_DWORD *)(a1 + 512),
            v18);
    v20 = v49;
    v24 = sub_180243F70((__int64)v49, "SLMLOG: AddPseudoUsageLog: usageComment=", (__int64)v37);
    sub_1802E9DE0(v24);
    v43 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47,
            (const char *)&unk_1803D31BE);
    v42 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46,
            "AEA - Hyprotech");
    v44 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45,
            "SLM_LicenseProfile");
    v5 = sub_18030D8E0(
           (unsigned int)&v3,
           (int)a1 + 288,
           (unsigned int)v45,
           (unsigned int)v46,
           (__int64)v47,
           (__int64)v37,
           (__int64)&v11,
           1,
           (__int64)&v17);
    v13 = v5 != 0 && v11 != 0;
    v6 = v13;
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47);
    if ( v6 )
    {
      sub_18030D7E0(&v3, &v11, v37, &v12);
      v11 = 0;
      v4 = 1;
    }
    *(_QWORD *)(a1 + 1080) = v14;
    v26 = v51;
    v28 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51,
            "SLMLOG: Exiting AddPseudoUsageLog");
    sub_1802E9DE0(v28);
    v7 = v4;
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23);
    sub_1802FEDF0(&v3);
    return v7;
  }
  else
  {
    v32 = v54;
    v34 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
            "SLMLOG: Exiting AddPseudoUsageLog()");
    sub_1802E9DE0(v34);
    return v4;
  }
}
