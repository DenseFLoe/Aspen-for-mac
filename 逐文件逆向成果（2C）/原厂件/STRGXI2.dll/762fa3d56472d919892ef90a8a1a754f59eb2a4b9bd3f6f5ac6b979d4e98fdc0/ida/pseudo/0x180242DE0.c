// Hidden C++ exception states: #wind=12
void __fastcall sub_180242DE0(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  char v7; // [rsp+50h] [rbp-3A8h] BYREF
  char v8; // [rsp+51h] [rbp-3A7h]
  char v9; // [rsp+52h] [rbp-3A6h]
  char v10; // [rsp+53h] [rbp-3A5h]
  char v11; // [rsp+54h] [rbp-3A4h] BYREF
  char v12; // [rsp+55h] [rbp-3A3h]
  unsigned int v13; // [rsp+58h] [rbp-3A0h]
  int v14; // [rsp+5Ch] [rbp-39Ch] BYREF
  char v15; // [rsp+60h] [rbp-398h]
  char v16; // [rsp+61h] [rbp-397h]
  char *v17; // [rsp+68h] [rbp-390h]
  _BYTE *v18; // [rsp+70h] [rbp-388h]
  _BYTE *v19; // [rsp+78h] [rbp-380h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+80h] [rbp-378h]
  __int64 v21; // [rsp+88h] [rbp-370h]
  __int64 v22; // [rsp+90h] [rbp-368h]
  __int64 v23; // [rsp+98h] [rbp-360h]
  __int64 v24; // [rsp+A0h] [rbp-358h]
  int v25; // [rsp+A8h] [rbp-350h]
  __int64 v26; // [rsp+B0h] [rbp-348h]
  __int64 v27; // [rsp+B8h] [rbp-340h]
  __int64 v28; // [rsp+C0h] [rbp-338h]
  _BYTE *v29; // [rsp+C8h] [rbp-330h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // [rsp+D0h] [rbp-328h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // [rsp+D8h] [rbp-320h]
  __int64 v32; // [rsp+E0h] [rbp-318h]
  _BYTE *v33; // [rsp+E8h] [rbp-310h]
  _BYTE *v34; // [rsp+F0h] [rbp-308h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v35; // [rsp+F8h] [rbp-300h]
  char *v36; // [rsp+100h] [rbp-2F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v37; // [rsp+108h] [rbp-2F0h]
  char *v38; // [rsp+110h] [rbp-2E8h]
  __int64 v39; // [rsp+118h] [rbp-2E0h]
  __int64 v40; // [rsp+120h] [rbp-2D8h]
  _BYTE v41[32]; // [rsp+128h] [rbp-2D0h] BYREF
  _BYTE v42[32]; // [rsp+148h] [rbp-2B0h] BYREF
  _BYTE v43[32]; // [rsp+168h] [rbp-290h] BYREF
  _BYTE v44[32]; // [rsp+188h] [rbp-270h] BYREF
  _BYTE v45[32]; // [rsp+1A8h] [rbp-250h] BYREF
  _BYTE v46[32]; // [rsp+1C8h] [rbp-230h] BYREF
  _BYTE v47[32]; // [rsp+1E8h] [rbp-210h] BYREF
  _BYTE v48[32]; // [rsp+208h] [rbp-1F0h] BYREF
  _BYTE v49[32]; // [rsp+228h] [rbp-1D0h] BYREF
  _BYTE v50[32]; // [rsp+248h] [rbp-1B0h] BYREF
  char v51; // [rsp+268h] [rbp-190h] BYREF
  _BYTE v52[32]; // [rsp+288h] [rbp-170h] BYREF
  char v53; // [rsp+2A8h] [rbp-150h] BYREF
  _BYTE v54[32]; // [rsp+2C8h] [rbp-130h] BYREF
  char v55; // [rsp+2E8h] [rbp-110h] BYREF
  _BYTE v56[32]; // [rsp+308h] [rbp-F0h] BYREF
  _BYTE v57[40]; // [rsp+328h] [rbp-D0h] BYREF
  _BYTE v58[168]; // [rsp+350h] [rbp-A8h] BYREF

  v40 = -2;
  v19 = v57;
  v37 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v57,
          "SLMLog: Entering UpdateGraceLicense.");
  sub_1802E9DE0(v37);
  v15 = 0;
  v16 = 0;
  v25 = -1;
  v12 = 0;
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42,
    byte_1803CBF7B);
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v41,
    (const char *)&unk_1803CBF7E);
  unknown_libname_832(&v7);
  if ( a3 != 0 )
  {
    v8 = 1;
    v13 = 0;
    v14 = 0;
    if ( *(_DWORD *)(a3 + 272) != 0 )
    {
      v8 = sub_180311820(&v7, a3 + 272, &v14);
      *(_DWORD *)(a3 + 832) = v14;
      if ( (unsigned __int8)sub_180243A10(a3 + 800, a3 + 288) != 0 )
        *(_DWORD *)(a3 + 836) = v14;
      v13 = sub_180308900(&v7, *(unsigned int *)(a3 + 272));
      v38 = &v55;
      v21 = sub_1802584D0(v49, v13);
      v39 = v21;
      v24 = sub_180243F10(v38, "SLMLog:GetLastErrorStatusFromHandle  status =", v21);
      sub_1802E9DE0(v24);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49);
    }
    if ( v8 != 0 && *(_DWORD *)(a3 + 280) != 0 )
    {
      v8 = sub_1803115D0(&v7, a3 + 280, 0);
      v13 = sub_180308900(&v7, *(unsigned int *)(a3 + 280));
      v36 = &v53;
      v32 = sub_1802584D0(v48, v13);
      v26 = v32;
      v28 = sub_180243F10(v36, "SLMLog:GetLastErrorStatusFromHandle lic->myPoolHandle  status =", v32);
      sub_1802E9DE0(v28);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48);
    }
    if ( v8 != 0 && *(_DWORD *)(a3 + 276) != 0 )
    {
      v8 = sub_1803115D0(&v7, a3 + 276, 0);
      v13 = sub_180308900(&v7, *(unsigned int *)(a3 + 276));
    }
    if ( v8 != 0 && *(_DWORD *)(a3 + 560) != 0 )
    {
      v8 = sub_1803115D0(&v7, a3 + 560, 0);
      v13 = sub_180308900(&v7, *(unsigned int *)(a3 + 560));
    }
    v9 = 0;
    sub_180247840(v46, a3 + 288);
    sub_18031C900(v58);
    sub_180234B70(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44,
      (const char *)&unk_1803CBF86);
    if ( (unsigned __int8)sub_18031E010(v58, v46, v44) != 0 )
      v9 = 1;
    if ( (v8 != 0 || v9 != 0) && (v13 == 0 || v9 == 0) )
    {
      sub_18024C0F0(a3, 2);
      sub_18024C110(a3);
      if ( (unsigned __int8)sub_180243B80(a3 + 128, v42) != 0 || (unsigned __int8)sub_180243B80(a3 + 160, v41) != 0 )
        sub_1802636F0(a3);
      sub_1802495B0(v42, a3 + 128);
      sub_1802495B0(v41, a3 + 160);
      sub_180268A80(a3);
      sub_180269100(a3);
    }
    else
    {
      sub_18024BF10(a3);
      if ( (int)sub_18024BEE0(a3) >= 2 )
        v12 = 1;
    }
    if ( v12 == 0 && *(_DWORD *)(a3 + 272) != 0 )
    {
      if ( v9 != 0 )
      {
        *(_DWORD *)(a3 + 832) = v13;
        if ( (unsigned __int8)sub_180243A10(a3 + 800, a3 + 288) != 0 )
          *(_DWORD *)(a3 + 836) = v13;
      }
      if ( *(_BYTE *)(a3 + 884) == 0 )
      {
        sub_180266800(a3);
        *(_BYTE *)(a3 + 884) = 1;
      }
      if ( *(_DWORD *)(a3 + 832) == 0 )
      {
        v29 = v52;
        v31 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v52,
                "SLMLog:UpdateGraceLicense: lic->myReturnCode == LS_SUCCESS:UpdateGraceLicStatusFile.");
        sub_1802E9DE0(v31);
        sub_180266D10(a3);
      }
      if ( *(_DWORD *)(a3 + 264) == 3 )
      {
        sub_180266F00(a3, 0);
      }
      else
      {
        LOBYTE(v3) = 1;
        sub_180266F00(a3, v3);
      }
    }
    else
    {
      v34 = v50;
      v30 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v50,
              "SLMLog:UpdateGraceLicense: update failed or !lic->myLicHandle");
      sub_1802E9DE0(v30);
      if ( *(_DWORD *)(a3 + 272) != 0 )
      {
        *(_DWORD *)(a3 + 832) = v14;
        if ( v9 != 0 )
          *(_DWORD *)(a3 + 832) = v13;
        v17 = &v51;
        v22 = sub_1802584D0(v47, *(unsigned int *)(a3 + 832));
        v23 = v22;
        v27 = sub_180243F10(v17, "SLMLog:UpdateGraceLicense: lic->myReturnCode ", v22);
        sub_1802E9DE0(v27);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47);
        if ( (unsigned __int8)sub_180243A10(a3 + 800, a3 + 288) != 0 )
        {
          *(_DWORD *)(a3 + 836) = v14;
          if ( v9 != 0 )
            *(_DWORD *)(a3 + 836) = v13;
        }
      }
      LOBYTE(v4) = 1;
      sub_180266F00(a3, v4);
      if ( *(_BYTE *)(a3 + 1184) == 0
        && (unsigned __int8)sub_1802DE990() != 0
        && (*(_DWORD *)(a3 + 120) == 1 && *(int *)(a3 + 40) < 15
         || *(_DWORD *)(a3 + 120) == 2
         || *(_DWORD *)(a3 + 120) == 3
         || *(_DWORD *)(a3 + 120) == 4
         || *(_DWORD *)(a3 + 832) != -939519987) )
      {
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43,
          (const char *)&unk_1803CBFA6);
        sub_18025EAC0(
          0,
          0,
          (unsigned int)v43,
          a2,
          a3 + 128,
          a3 + 160,
          *(_DWORD *)(a3 + 872),
          a3 + 728,
          a3 + 760,
          *(_DWORD *)(a3 + 792));
        if ( *(_DWORD *)(a3 + 272) != 0 )
        {
          if ( *(_BYTE *)(a3 + 884) == 0 )
          {
            sub_180266800(a3);
            *(_BYTE *)(a3 + 884) = 1;
          }
          sub_180266D10(a3);
          LOBYTE(v5) = 1;
          sub_180266F00(a3, v5);
        }
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43);
      }
    }
    v10 = 0;
    unknown_libname_833(&v11);
    if ( (unsigned __int8)sub_18031EFD0(&v11, a3 + 128) != 0 && *(_DWORD *)(a3 + 120) == 4 )
      v10 = 1;
    if ( *(_DWORD *)(a3 + 272) == 0 && dword_18054D390 == 0 && v10 == 0 && a2 != 0 )
    {
      v33 = v54;
      v35 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v54,
              "SLMLog:UpdateGraceLicense: CheckOutJob::DoJob.");
      sub_1802E9DE0(v35);
      sub_180234B70(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45,
        (const char *)&unk_1803CBFB6);
      sub_18025EAC0(
        0,
        0,
        (unsigned int)v45,
        a2,
        a3 + 128,
        a3 + 160,
        *(_DWORD *)(a3 + 872),
        a3 + 728,
        a3 + 760,
        *(_DWORD *)(a3 + 792));
      if ( *(_DWORD *)(a3 + 272) != 0 )
      {
        if ( *(_BYTE *)(a3 + 884) == 0 )
        {
          sub_180266800(a3);
          *(_BYTE *)(a3 + 884) = 1;
        }
        sub_180266D10(a3);
        LOBYTE(v6) = 1;
        sub_180266F00(a3, v6);
      }
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45);
    }
    if ( *(int *)(a3 + 720) > 240000 )
      Sleep(0xEA60u);
    sub_18031EFC0(&v11);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44);
    sub_18031CB00(v58);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46);
  }
  v18 = v56;
  v20 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v56,
          "SLMLog: Exiting UpdateGraceLicense.");
  sub_1802E9DE0(v20);
  sub_1802FEDF0(&v7);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v41);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v42);
}
