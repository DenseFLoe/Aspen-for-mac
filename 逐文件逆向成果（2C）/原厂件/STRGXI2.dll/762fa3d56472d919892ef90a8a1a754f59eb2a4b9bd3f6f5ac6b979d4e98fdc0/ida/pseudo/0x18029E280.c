// Hidden C++ exception states: #wind=36
void __fastcall sub_18029E280(__int64 a1)
{
  char *v1; // rax
  unsigned int v2; // [rsp+40h] [rbp-1258h] BYREF
  int v3; // [rsp+44h] [rbp-1254h] BYREF
  __int64 v4; // [rsp+50h] [rbp-1248h]
  __int64 v5; // [rsp+58h] [rbp-1240h]
  __int64 v6; // [rsp+60h] [rbp-1238h]
  __int64 v7; // [rsp+68h] [rbp-1230h]
  __int64 v8; // [rsp+70h] [rbp-1228h]
  __int64 v9; // [rsp+78h] [rbp-1220h]
  __int64 v10; // [rsp+88h] [rbp-1210h]
  __int64 v11; // [rsp+98h] [rbp-1200h]
  __int64 v12; // [rsp+A8h] [rbp-11F0h]
  __int64 v13; // [rsp+B0h] [rbp-11E8h]
  __int64 v14; // [rsp+B8h] [rbp-11E0h]
  __int64 v15; // [rsp+C0h] [rbp-11D8h]
  __int64 v16; // [rsp+C8h] [rbp-11D0h]
  __int64 v17; // [rsp+D0h] [rbp-11C8h]
  __int64 v18; // [rsp+D8h] [rbp-11C0h]
  __int64 v19; // [rsp+E0h] [rbp-11B8h]
  __int64 v20; // [rsp+E8h] [rbp-11B0h]
  __int64 v21; // [rsp+F0h] [rbp-11A8h]
  __int64 v22; // [rsp+F8h] [rbp-11A0h]
  __int64 v23; // [rsp+100h] [rbp-1198h]
  __int64 v24; // [rsp+118h] [rbp-1180h]
  __int64 v25; // [rsp+128h] [rbp-1170h]
  __int64 v26; // [rsp+138h] [rbp-1160h]
  __int64 v27; // [rsp+148h] [rbp-1150h]
  __int64 v28; // [rsp+160h] [rbp-1138h]
  __int64 v29; // [rsp+168h] [rbp-1130h]
  __int64 v30; // [rsp+170h] [rbp-1128h]
  __int64 v31; // [rsp+180h] [rbp-1118h]
  __int64 v32; // [rsp+188h] [rbp-1110h]
  __int64 v33; // [rsp+190h] [rbp-1108h]
  __int64 v34; // [rsp+198h] [rbp-1100h]
  __int64 v35; // [rsp+1A0h] [rbp-10F8h]
  __int64 v36; // [rsp+1A8h] [rbp-10F0h]
  _BYTE v37[32]; // [rsp+1B0h] [rbp-10E8h] BYREF
  _BYTE v38[32]; // [rsp+1D0h] [rbp-10C8h] BYREF
  _BYTE v39[32]; // [rsp+1F0h] [rbp-10A8h] BYREF
  _BYTE v40[32]; // [rsp+210h] [rbp-1088h] BYREF
  _BYTE v41[32]; // [rsp+230h] [rbp-1068h] BYREF
  _BYTE v42[32]; // [rsp+270h] [rbp-1028h] BYREF
  _BYTE v43[32]; // [rsp+290h] [rbp-1008h] BYREF
  _BYTE v44[32]; // [rsp+2B0h] [rbp-FE8h] BYREF
  _BYTE v45[32]; // [rsp+2F0h] [rbp-FA8h] BYREF
  _BYTE v46[32]; // [rsp+310h] [rbp-F88h] BYREF
  _BYTE v47[32]; // [rsp+330h] [rbp-F68h] BYREF
  _BYTE v48[32]; // [rsp+350h] [rbp-F48h] BYREF
  _BYTE v49[32]; // [rsp+370h] [rbp-F28h] BYREF
  _BYTE v50[32]; // [rsp+3B0h] [rbp-EE8h] BYREF
  _BYTE v51[32]; // [rsp+3D0h] [rbp-EC8h] BYREF
  _BYTE v52[32]; // [rsp+3F0h] [rbp-EA8h] BYREF
  _BYTE v53[32]; // [rsp+410h] [rbp-E88h] BYREF
  _BYTE v54[32]; // [rsp+430h] [rbp-E68h] BYREF
  _BYTE v55[32]; // [rsp+490h] [rbp-E08h] BYREF
  _BYTE v56[32]; // [rsp+4D0h] [rbp-DC8h] BYREF
  _BYTE v57[32]; // [rsp+4F0h] [rbp-DA8h] BYREF
  _DWORD v58[376]; // [rsp+510h] [rbp-D88h] BYREF
  _BYTE v59[216]; // [rsp+AF0h] [rbp-7A8h] BYREF
  _BYTE v60[216]; // [rsp+CA0h] [rbp-5F8h] BYREF
  _BYTE v61[216]; // [rsp+D78h] [rbp-520h] BYREF
  _BYTE v62[216]; // [rsp+F28h] [rbp-370h] BYREF
  _BYTE v63[216]; // [rsp+1000h] [rbp-298h] BYREF
  _BYTE v64[216]; // [rsp+10D8h] [rbp-1C0h] BYREF
  _BYTE v65[232]; // [rsp+11B0h] [rbp-E8h] BYREF

  v36 = -2;
  memset(v58, 0, 0x5DFu);
  if ( (unsigned int)sub_18000AFA0(v58) == 0 )
  {
    v3 = 0;
    if ( (unsigned int)sub_18000B0D0(0x3FFFu, (__int64)v58, (__int64)&v3) == 0 )
    {
      v2 = 0;
      if ( (v3 & 8) != 0 && (unsigned int)sub_18000B2A0((__int64)v58, 8u, (__int64)&v2) == 0 )
      {
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39,
          (const char *)&v58[18]);
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45,
          "Hostname");
        v28 = sub_1802E70B0(v57, 8, v2);
        v5 = v28;
        v31 = sub_18029FD80((unsigned int)v59, (unsigned int)v45, v2, 8, v28, (__int64)v39, 0);
        v7 = v31;
        sub_1802A0470(a1, v31);
        sub_18025BC40((__int64)v59);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v57);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v39);
      }
      if ( (v3 & 2) != 0 && (unsigned int)sub_18000B2A0((__int64)v58, 2u, (__int64)&v2) == 0 )
      {
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v41,
          (const char *)&v58[1]);
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44,
          "IP Address");
        v33 = sub_1802E70B0(v55, 2, v2);
        v9 = v33;
        v35 = sub_18029FD80((unsigned int)v65, (unsigned int)v44, v2, 2, v33, (__int64)v41, 0);
        v10 = v35;
        sub_1802A0470(a1, v35);
        sub_18025BC40((__int64)v65);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v55);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v41);
      }
      if ( (v3 & 0x10) != 0 && (unsigned int)sub_18000B2A0((__int64)v58, 0x10u, (__int64)&v2) == 0 )
      {
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
          (const char *)&v58[34]);
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47,
          "Ethernet Address");
        v24 = sub_1802E70B0(v51, 16, v2);
        v11 = v24;
        v34 = sub_18029FD80((unsigned int)v62, (unsigned int)v47, v2, 16, v24, (__int64)v42, 0);
        v12 = v34;
        sub_1802A0470(a1, v34);
        sub_18025BC40((__int64)v62);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42);
      }
      if ( (v3 & 4) != 0 && (unsigned int)sub_18000B2A0((__int64)v58, 4u, (__int64)&v2) == 0 )
      {
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
          "Disk ID");
        v25 = sub_1802E8CA0(v49, v58[17]);
        v29 = v25;
        v14 = sub_1802E70B0(v56, 4, v2);
        v16 = v14;
        v26 = sub_18029FD80((unsigned int)v61, (unsigned int)v37, v2, 4, v14, v29, 0);
        v18 = v26;
        sub_1802A0470(a1, v26);
        sub_18025BC40((__int64)v61);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v56);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37);
      }
      if ( (v3 & 0x200) != 0 && (unsigned int)sub_18000B2A0((__int64)v58, 0x200u, (__int64)&v2) == 0 )
      {
        sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40, ".");
        sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38, "CPU");
        v32 = sub_1802E70B0(v54, 512, v2);
        v20 = v32;
        v27 = sub_18029FD80((unsigned int)v64, (unsigned int)v38, v2, 512, v32, (__int64)v40, 0);
        v22 = v27;
        sub_1802A0470(a1, v27);
        sub_18025BC40((__int64)v64);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40);
      }
      if ( (v3 & 0x20) != 0 )
        sub_18000B2A0((__int64)v58, 0x20u, (__int64)&v2);
      if ( (v3 & 0x40) != 0 && (unsigned int)sub_18000B2A0((__int64)v58, 0x40u, (__int64)&v2) == 0 )
      {
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43,
          "NW Serial");
        v13 = sub_1802E8B90(v53, v58[51]);
        v17 = v13;
        v15 = sub_1802E70B0(v52, 64, v2);
        v19 = v15;
        v21 = sub_18029FD80((unsigned int)v60, (unsigned int)v43, v2, 64, v15, v17, 0);
        v23 = v21;
        sub_1802A0470(a1, v21);
        sub_18025BC40((__int64)v60);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v53);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43);
      }
      if ( (v3 & 1) != 0 )
        sub_18000B2A0((__int64)v58, 1u, (__int64)&v2);
      if ( (unsigned int)sub_18000B2A0((__int64)v58, 0xAu, (__int64)&v2) == 0 )
      {
        v1 = strcat((char *)&v58[18], (const char *)&v58[1]);
        sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48, v1);
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46,
          "Hostname & IP Address");
        v30 = sub_1802E70B0(v50, 10, v2);
        v4 = v30;
        v6 = sub_18029FD80((unsigned int)v63, (unsigned int)v46, v2, 10, v30, (__int64)v48, 0);
        v8 = v6;
        sub_1802A0470(a1, v6);
        sub_18025BC40((__int64)v63);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v50);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48);
      }
    }
  }
}
