// Hidden C++ exception states: #wind=18
__int64 __fastcall sub_18029D110(__int64 a1, char a2)
{
  __int64 v2; // rax
  const char *v3; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v4; // rax
  __int64 *v5; // rax
  const char *v6; // rax
  bool v8; // [rsp+40h] [rbp-1358h]
  char v9; // [rsp+41h] [rbp-1357h]
  char v10; // [rsp+42h] [rbp-1356h]
  unsigned int v11; // [rsp+48h] [rbp-1350h] BYREF
  int v12; // [rsp+4Ch] [rbp-134Ch]
  unsigned int v13; // [rsp+50h] [rbp-1348h] BYREF
  int v14; // [rsp+54h] [rbp-1344h] BYREF
  int v15; // [rsp+58h] [rbp-1340h]
  int v16; // [rsp+5Ch] [rbp-133Ch] BYREF
  __int64 v17; // [rsp+60h] [rbp-1338h] BYREF
  int v18; // [rsp+68h] [rbp-1330h]
  int v19; // [rsp+6Ch] [rbp-132Ch]
  void **v20[5]; // [rsp+70h] [rbp-1328h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+98h] [rbp-1300h]
  void ***v22; // [rsp+A0h] [rbp-12F8h]
  __int64 v23; // [rsp+A8h] [rbp-12F0h]
  _BYTE *v24; // [rsp+B0h] [rbp-12E8h]
  __int64 v25; // [rsp+B8h] [rbp-12E0h]
  _BYTE *v26; // [rsp+C0h] [rbp-12D8h]
  __int64 v27; // [rsp+C8h] [rbp-12D0h]
  char *String2; // [rsp+D0h] [rbp-12C8h]
  __int64 v29; // [rsp+D8h] [rbp-12C0h]
  __int64 v30; // [rsp+E0h] [rbp-12B8h]
  void **v31; // [rsp+E8h] [rbp-12B0h]
  void **v32; // [rsp+F0h] [rbp-12A8h]
  _BYTE *v33; // [rsp+F8h] [rbp-12A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v34; // [rsp+100h] [rbp-1298h]
  __int64 v35; // [rsp+108h] [rbp-1290h]
  __int64 v36; // [rsp+110h] [rbp-1288h]
  __int64 v37; // [rsp+118h] [rbp-1280h]
  __int64 v38; // [rsp+120h] [rbp-1278h]
  _BYTE *v39; // [rsp+128h] [rbp-1270h]
  __int64 v40; // [rsp+130h] [rbp-1268h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v41; // [rsp+138h] [rbp-1260h]
  __int64 v42; // [rsp+140h] [rbp-1258h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v43; // [rsp+148h] [rbp-1250h]
  std::vector<void *, class std::allocator<void *>> *v44; // [rsp+150h] [rbp-1248h]
  _BYTE v45[32]; // [rsp+158h] [rbp-1240h] BYREF
  _BYTE v46[8]; // [rsp+178h] [rbp-1220h] BYREF
  _BYTE v47[32]; // [rsp+180h] [rbp-1218h] BYREF
  __int64 v48[4]; // [rsp+1A0h] [rbp-11F8h] BYREF
  __int64 v49; // [rsp+1C0h] [rbp-11D8h] BYREF
  __int64 v50[4]; // [rsp+1C8h] [rbp-11D0h] BYREF
  _BYTE v51[8]; // [rsp+1E8h] [rbp-11B0h] BYREF
  __int64 v52; // [rsp+1F0h] [rbp-11A8h]
  _BYTE v53[32]; // [rsp+1F8h] [rbp-11A0h] BYREF
  _BYTE v54[32]; // [rsp+218h] [rbp-1180h] BYREF
  _BYTE v55[32]; // [rsp+238h] [rbp-1160h] BYREF
  _BYTE v56[32]; // [rsp+258h] [rbp-1140h] BYREF
  _BYTE v57[32]; // [rsp+278h] [rbp-1120h] BYREF
  _BYTE v58[32]; // [rsp+298h] [rbp-1100h] BYREF
  _BYTE v59[32]; // [rsp+2B8h] [rbp-10E0h] BYREF
  _BYTE v60[32]; // [rsp+2D8h] [rbp-10C0h] BYREF
  _BYTE v61[40]; // [rsp+2F8h] [rbp-10A0h] BYREF
  _BYTE v62[64]; // [rsp+320h] [rbp-1078h] BYREF
  _BYTE v63[32]; // [rsp+360h] [rbp-1038h] BYREF
  _BYTE v64[32]; // [rsp+380h] [rbp-1018h] BYREF
  _BYTE v65[24]; // [rsp+3A0h] [rbp-FF8h] BYREF
  _BYTE v66[32]; // [rsp+3B8h] [rbp-FE0h] BYREF
  _BYTE v67[32]; // [rsp+3D8h] [rbp-FC0h] BYREF
  _BYTE v68[32]; // [rsp+3F8h] [rbp-FA0h] BYREF
  _BYTE v69[40]; // [rsp+418h] [rbp-F80h] BYREF
  _QWORD v70[2]; // [rsp+440h] [rbp-F58h] BYREF
  _BYTE v71[240]; // [rsp+450h] [rbp-F48h] BYREF
  _BYTE v72[216]; // [rsp+540h] [rbp-E58h] BYREF
  _BYTE v73[216]; // [rsp+618h] [rbp-D80h] BYREF
  _BYTE v74[224]; // [rsp+6F0h] [rbp-CA8h] BYREF
  int v75[376]; // [rsp+7D0h] [rbp-BC8h] BYREF
  char v76[1512]; // [rsp+DB0h] [rbp-5E8h] BYREF

  v52 = -2;
  v33 = v69;
  v43 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v69,
          "SLMLOG:Entering CollectLockCodesAtRuntime");
  sub_1802E9DE0(v43);
  v2 = sub_1802F92C0();
  sub_180248040((__int64)v62, v2);
  v8 = false;
  if ( (unsigned __int8)sub_1802F4DA0(v62) == 0 )
  {
    sub_180234B70(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v53,
      "CollectAllLockCodes");
    sub_1802F4560(v62, v48, v53);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v53);
    if ( unknown_libname_263((__int64)v48) != 0 )
    {
      v3 = (const char *)sub_1802516D0(v48);
      v8 = atoi(v3) != 0;
    }
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48);
  }
  memset(v75, 0, 0x5DFu);
  if ( (unsigned int)sub_18000AFA0(v75) == 0 )
  {
    v14 = 0;
    v11 = 0;
    if ( (unsigned int)sub_18000B0D0(0x100u, (__int64)v75, (__int64)&v14) == 0 )
    {
      v11 = 0;
      if ( a2 == 1 )
      {
        sub_180247F00((__int64)v20);
        sub_180293500((__int64 *)v20);
        sub_18029E160(v20);
        if ( sub_180258080(v20) != 0 )
        {
          v44 = (std::vector<void *, class std::allocator<void *>> *)v65;
          v22 = (void ***)std::vector<void *>::vector<void *>(
                            (std::vector<void *, class std::allocator<void *>> *)v65,
                            (const std::vector<void *, class std::allocator<void *>> *)v20);
          sub_180258B30(v22);
        }
        v12 = sub_180327F60();
        do
        {
          memset(v75, 0, 0x5DFu);
          v14 = 0;
          v11 = 0;
          if ( (unsigned int)sub_18000B0D0(0x100u, (__int64)v75, (__int64)&v14) == 0 )
          {
            sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47);
            sub_180247A80(v70, 3u, 1);
            sub_180249A60((__int64)v71, v75[68]);
            v34 = sub_180258350(
                    (__int64)v70,
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v63);
            std::string::operator=(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47,
              v34);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v63);
            v24 = v68;
            v40 = sub_180243F70((__int64)v68, "SLMLOG: MachineID custom value :", (__int64)v47);
            sub_1802E9DE0(v40);
            v10 = 0;
            sub_1802E70B0(v50, 256, (unsigned int)v75[68]);
            v26 = v66;
            v36 = sub_180243F70((__int64)v66, "SLMLOG: License file Name based on MachineID custom:", (__int64)v50);
            sub_1802E9DE0(v36);
            sub_1802515D0(
              v20,
              (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v17);
            while ( 1 )
            {
              v4 = sub_180253390(
                     (__int64)v20,
                     (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v51);
              if ( !sub_18024A0F0(&v17, v4) )
                break;
              v5 = (__int64 *)sub_18024A4F0((__int64)&v17);
              String2 = (char *)sub_1802516D0(v5);
              v6 = (const char *)sub_1802516D0(v50);
              if ( stricmp(v6, String2) == 0 )
              {
                v10 = 1;
                v42 = v17;
                sub_1802A0360(v20, v46, v17);
                break;
              }
              sub_18024AA60(&v17, &v49);
            }
            if ( (v10 != 0 || v8)
              && (v14 & 0x100) != 0
              && (unsigned int)sub_18000B2A0((__int64)v75, 0x100u, (__int64)&v11) == 0 )
            {
              sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45);
              sub_1802E8DD0(v11, v45);
              if ( v12 == 0 )
              {
                sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v55,
                  "Green Serial Key");
                v30 = sub_1802E6F40(v59, 256, (unsigned int)v75[68]);
                v38 = v30;
                v32 = (void **)sub_18029FD80((unsigned int)v73, (unsigned int)v55, v11, 256, v30, (__int64)v45, 0);
                v20[4] = v32;
                sub_1802A0470(a1, v32);
                sub_18025BC40((__int64)v73);
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v59);
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v55);
                dword_1804EE0F0 = v11;
                sub_1802495B0(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_1804EE120,
                  (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45);
                dword_1804EE0F8 = 256;
                v21 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E6F40(v60, 256, (unsigned int)v75[68]);
                std::string::operator=(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_1804EE100,
                  v21);
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v60);
                sub_180249650(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_1804EE140,
                  "Green Serial Key");
                dword_1804EE0F4 = 0;
              }
              sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v57,
                "Custom");
              v23 = sub_1802E70B0(v61, 256, (unsigned int)v75[68]);
              v25 = v23;
              v27 = sub_18029FD80((unsigned int)v72, (unsigned int)v57, v11, 256, v23, (__int64)v45, v12);
              v29 = v27;
              sub_1802A0470(a1, v27);
              sub_18025BC40((__int64)v72);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v61);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v57);
              std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45);
            }
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v50);
            sub_18024AD00((__int64)v70);
            std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47);
          }
          v12 = sub_180327A80();
        }
        while ( v12 != 0 );
        sub_180249010((__int64)v20);
      }
    }
  }
  v15 = 0;
  v9 = 1;
  while ( v9 != 0 )
  {
    memset(v76, 0, 0x5DFu);
    if ( (unsigned int)sub_18000AFA0(v76) == 0 )
    {
      v16 = 0;
      v19 = v15;
      v18 = sub_18000B180(128, (__int64)v76, (int)&v16, 2u, v15++);
      if ( v18 != 0 || v76[208] == 0 )
      {
        v9 = 0;
      }
      else
      {
        v13 = 0;
        if ( (v16 & 0x80) != 0 && (unsigned int)sub_18000B2A0((__int64)v76, 0x80u, (__int64)&v13) == 0 )
        {
          sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v58);
          sub_1802E8DD0(v13, v58);
          sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v56,
            &v76[208]);
          sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
            "Sentinel Hardlock");
          v31 = (void **)sub_1802E70B0(v64, 128, v13);
          v20[3] = v31;
          v35 = sub_18029FD80((unsigned int)v74, (unsigned int)v54, v13, 128, (__int64)v31, (__int64)v56, 0);
          v37 = v35;
          sub_1802A0470(a1, v35);
          sub_18025BC40((__int64)v74);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v64);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v56);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v58);
        }
      }
    }
  }
  sub_18029E280(a1);
  v39 = v67;
  v41 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v67,
          "SLMLOG:Extiering CollectLockCodesAtRuntime");
  sub_1802E9DE0(v41);
  sub_1802F3DE0(v62);
  return 1;
}
