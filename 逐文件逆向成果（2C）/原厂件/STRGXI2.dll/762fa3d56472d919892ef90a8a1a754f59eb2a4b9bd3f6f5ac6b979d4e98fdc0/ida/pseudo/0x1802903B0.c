// Hidden C++ exception states: #wind=4
__int64 sub_1802903B0()
{
  char *v0; // rax
  __int64 v1; // rax
  char *v2; // rax
  const char *v3; // rax
  char *v4; // rax
  char v6; // [rsp+20h] [rbp-288h] BYREF
  char v7; // [rsp+21h] [rbp-287h]
  unsigned __int8 v8; // [rsp+22h] [rbp-286h]
  char v9; // [rsp+23h] [rbp-285h] BYREF
  int v10; // [rsp+24h] [rbp-284h]
  unsigned int v11; // [rsp+28h] [rbp-280h] BYREF
  int v12; // [rsp+2Ch] [rbp-27Ch]
  __int64 v13[4]; // [rsp+30h] [rbp-278h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+50h] [rbp-258h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+58h] [rbp-250h]
  _BYTE *v16; // [rsp+60h] [rbp-248h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+68h] [rbp-240h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+70h] [rbp-238h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+78h] [rbp-230h]
  _BYTE *v20; // [rsp+80h] [rbp-228h]
  _BYTE *v21; // [rsp+88h] [rbp-220h]
  _BYTE *v22; // [rsp+90h] [rbp-218h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+98h] [rbp-210h]
  _BYTE *v24; // [rsp+A0h] [rbp-208h]
  _BYTE *v25; // [rsp+A8h] [rbp-200h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v26; // [rsp+B0h] [rbp-1F8h]
  _BYTE *v27; // [rsp+B8h] [rbp-1F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v28; // [rsp+C0h] [rbp-1E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v29; // [rsp+C8h] [rbp-1E0h]
  _BYTE *v30; // [rsp+D0h] [rbp-1D8h]
  _BYTE *v31; // [rsp+D8h] [rbp-1D0h]
  _BYTE *v32; // [rsp+E0h] [rbp-1C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v33; // [rsp+E8h] [rbp-1C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v34; // [rsp+F0h] [rbp-1B8h]
  __int64 v35[5]; // [rsp+F8h] [rbp-1B0h] BYREF
  __int64 v36[4]; // [rsp+120h] [rbp-188h] BYREF
  _BYTE v37[32]; // [rsp+140h] [rbp-168h] BYREF
  _BYTE v38[32]; // [rsp+160h] [rbp-148h] BYREF
  _BYTE v39[32]; // [rsp+180h] [rbp-128h] BYREF
  _BYTE v40[32]; // [rsp+1A0h] [rbp-108h] BYREF
  _BYTE v41[32]; // [rsp+1C0h] [rbp-E8h] BYREF
  _BYTE v42[32]; // [rsp+1E0h] [rbp-C8h] BYREF
  _BYTE v43[32]; // [rsp+200h] [rbp-A8h] BYREF
  _BYTE v44[32]; // [rsp+220h] [rbp-88h] BYREF
  _BYTE v45[32]; // [rsp+240h] [rbp-68h] BYREF
  _BYTE v46[32]; // [rsp+260h] [rbp-48h] BYREF
  _BYTE v47[40]; // [rsp+280h] [rbp-28h] BYREF

  v35[4] = -2;
  v7 = 0;
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
  v20 = v42;
  v29 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
          "SLMLOG:Entering InitSentinel");
  sub_1802E9DE0(v29);
  sub_180290320();
  v27 = v40;
  v17 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40,
          "SLMLOG:Before CheckforRemoteSession");
  sub_1802E9DE0(v17);
  dword_1804D6604 = sub_180291330();
  v30 = v44;
  v19 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44,
          "SLMLOG:After CheckforRemoteSession");
  sub_1802E9DE0(v19);
  if ( (unsigned __int8)sub_1802F7AD0(&unk_18054B600, v36) != 0 )
  {
    v32 = v38;
    v34 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38,
            "SLMLOG:Before VLSsetFileName");
    sub_1802E9DE0(v34);
    v0 = (char *)sub_1802516D0(v36);
    v12 = sub_18001ABC0(0, v0);
    v22 = v46;
    v28 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46,
            "SLMLOG:after VLSsetFileName");
    sub_1802E9DE0(v28);
    if ( (unsigned __int8)sub_1802F8900(v13) != 0 && unknown_libname_263((__int64)v13) != 0 )
    {
      v24 = v39;
      v33 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39,
              "SLMLOG:Before VLSsetFileName GenericConfig");
      sub_1802E9DE0(v33);
      v1 = unknown_libname_263((__int64)v13);
      sub_18024A1B0(v13, v1 - 1);
      v26 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                                    (__int64)v37,
                                                                                                    (__int64)v13,
                                                                                                    "GenericConfig");
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
        v26);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37);
      v2 = (char *)sub_1802516D0(v13);
      v12 = sub_18001ABC0(3, v2);
      v31 = v41;
      v14 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v41,
              "SLMLOG:After VLSsetFileName GenericConfig");
      sub_1802E9DE0(v14);
    }
    byte_18054B061 = sub_1802E68A0();
    v21 = v43;
    v23 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43,
            "SLMLOG:Entering VLSinitialize");
    sub_1802E9DE0(v23);
    if ( (unsigned int)sub_18001AE80() == 0 )
    {
      v10 = 0;
      v25 = v45;
      v15 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45,
              "SLMLOG:Finish VLSinitialize");
      sub_1802E9DE0(v15);
      sub_180234B70(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35,
        (const char *)&unk_1803D8665);
      if ( (unsigned __int8)sub_1802F8DA0(v35) != 0 && unknown_libname_263((__int64)v35) != 0 )
      {
        v3 = (const char *)sub_1802516D0(v35);
        sub_18001C190(0, v3);
        v4 = (char *)sub_1802516D0(v35);
        sub_18001C2A0(0, v4);
        sub_18001C090(7u);
        v10 = sub_18001C230(1u);
      }
      else
      {
        v10 = sub_18001C230(0);
      }
      v9 = 0;
      if ( (unsigned __int8)sub_180290EB0(&v9) != 0 )
        v10 = sub_180008070((__int64)sub_180327F90);
      v10 = sub_180021D70();
      v11 = 0;
      if ( (unsigned __int8)sub_1802F92D0(&v11) != 0 && v11 != 0 )
      {
        unknown_libname_832(&v6);
        sub_18030FC10(&v6, v11);
        sub_1802FEDF0(&v6);
      }
      v7 = 1;
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35);
    }
  }
  byte_18054B062 = sub_1802E9450();
  v16 = v47;
  v18 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47,
          "SLMLOG:Exiting InitSentinel");
  sub_1802E9DE0(v18);
  v8 = v7;
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36);
  return v8;
}
