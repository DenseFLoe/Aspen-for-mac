// Hidden C++ exception states: #wind=8
void __fastcall sub_1802426B0(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  char v3; // [rsp+40h] [rbp-298h] BYREF
  char v4; // [rsp+41h] [rbp-297h]
  char v5; // [rsp+42h] [rbp-296h]
  char v6; // [rsp+43h] [rbp-295h]
  int v7; // [rsp+44h] [rbp-294h]
  _BYTE *v8; // [rsp+48h] [rbp-290h]
  _BYTE *v9; // [rsp+50h] [rbp-288h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+58h] [rbp-280h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+60h] [rbp-278h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+68h] [rbp-270h]
  _BYTE *v13; // [rsp+70h] [rbp-268h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+78h] [rbp-260h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+80h] [rbp-258h]
  _BYTE *v16; // [rsp+88h] [rbp-250h]
  _BYTE *v17; // [rsp+90h] [rbp-248h]
  _BYTE *v18; // [rsp+98h] [rbp-240h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+A0h] [rbp-238h]
  _BYTE v20[32]; // [rsp+A8h] [rbp-230h] BYREF
  __int64 v21; // [rsp+C8h] [rbp-210h]
  _BYTE v22[32]; // [rsp+D0h] [rbp-208h] BYREF
  _BYTE v23[32]; // [rsp+F0h] [rbp-1E8h] BYREF
  _BYTE v24[32]; // [rsp+110h] [rbp-1C8h] BYREF
  _BYTE v25[32]; // [rsp+130h] [rbp-1A8h] BYREF
  _BYTE v26[32]; // [rsp+150h] [rbp-188h] BYREF
  _BYTE v27[32]; // [rsp+170h] [rbp-168h] BYREF
  _BYTE v28[32]; // [rsp+190h] [rbp-148h] BYREF
  _BYTE v29[32]; // [rsp+1B0h] [rbp-128h] BYREF
  _BYTE v30[32]; // [rsp+1D0h] [rbp-108h] BYREF
  _BYTE v31[32]; // [rsp+1F0h] [rbp-E8h] BYREF
  _BYTE v32[32]; // [rsp+210h] [rbp-C8h] BYREF
  _BYTE v33[168]; // [rsp+230h] [rbp-A8h] BYREF

  v21 = -2;
  v17 = v27;
  v10 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27,
          "SLMLog: Entering UpdateHeldLicense.");
  sub_1802E9DE0(v10);
  v6 = 0;
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
    (const char *)&unk_1803CBF59);
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
    (const char *)&unk_1803CBF5A);
  unknown_libname_832(&v3);
  if ( a2 != 0 )
  {
    v4 = 1;
    v7 = 0;
    if ( *(_DWORD *)(a2 + 272) != 0 )
    {
      v4 = sub_1803115D0(&v3, a2 + 272, 0);
      v7 = sub_180308900(&v3, *(unsigned int *)(a2 + 272));
    }
    if ( v4 != 0 && *(_DWORD *)(a2 + 280) != 0 )
    {
      v4 = sub_1803115D0(&v3, a2 + 280, 0);
      v7 = sub_180308900(&v3, *(unsigned int *)(a2 + 280));
    }
    if ( v4 != 0 && *(_DWORD *)(a2 + 276) != 0 )
    {
      v4 = sub_1803115D0(&v3, a2 + 276, 0);
      v7 = sub_180308900(&v3, *(unsigned int *)(a2 + 276));
    }
    if ( v4 != 0 && *(_DWORD *)(a2 + 560) != 0 )
    {
      v4 = sub_1803115D0(&v3, a2 + 560, 0);
      v7 = sub_180308900(&v3, *(unsigned int *)(a2 + 560));
    }
    v5 = 0;
    sub_180247840(v25, a2 + 288);
    sub_18031C900(v33);
    sub_180234B70(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
      (const char *)&unk_1803CBF5F);
    if ( (unsigned __int8)sub_18031E010(v33, v25, v23) != 0 )
      v5 = 1;
    if ( (v4 != 0 || v5 != 0) && (v7 == 0 || v5 == 0) )
    {
      sub_18024C0F0(a2, 3);
      sub_18024C110(a2);
      if ( (unsigned __int8)sub_180243B80(a2 + 128, v22) != 0 || (unsigned __int8)sub_180243B80(a2 + 160, v20) != 0 )
        sub_1802636F0(a2);
      sub_1802495B0(v22, a2 + 128);
      sub_1802495B0(v20, a2 + 160);
      sub_180268A80(a2);
      sub_180269100(a2);
    }
    else
    {
      v18 = v32;
      v12 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32,
              "SLMLog: UpdateHeldLicense:UpdateLicense failed.");
      sub_1802E9DE0(v12);
      if ( (int)sub_18024BEE0(a2) >= 3 )
        v6 = 1;
    }
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23);
    sub_18031CB00(v33);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25);
  }
  if ( v6 != 0 )
  {
    if ( (unsigned __int8)sub_1802DE990() != 0 )
    {
      v16 = v30;
      v14 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
              "SLMLog: UpdateHeldLicense:SLM Over-ride licensing.");
      sub_1802E9DE0(v14);
      if ( *(_BYTE *)(a2 + 1184) == 0 )
      {
        if ( sub_1802580A0(&unk_1804EE008) != 0 )
        {
          v9 = v28;
          v11 = sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28,
                  "SLMLog: UpdateHeldLicense:clear cached bad servers for second over-ride license checking out.");
          sub_1802E9DE0(v11);
          sub_180251930(&unk_1804EE008);
        }
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
          (const char *)&unk_1803CBF72);
        sub_18025E9F0(0, 0, (unsigned int)v24, *(_DWORD *)(a2 + 256), a2 + 128, a2 + 160, *(_DWORD *)(a2 + 872));
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
      }
    }
    else if ( *(_BYTE *)(a2 + 1184) == 0 )
    {
      sub_180234B70(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26,
        "License failed. Server not running or disconnected.");
      sub_180260B60(a2, v26, 0);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26);
      *(_DWORD *)(a2 + 56) = 0;
      v13 = v29;
      v15 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29,
              "SLMLog: UpdateHeldLicense:myStatus = alsNOLIC License failed. Server not running or disconnected.");
      sub_1802E9DE0(v15);
      LOBYTE(v2) = 1;
      sub_18025EE90(0, *(unsigned int *)(a2 + 256), v2);
    }
  }
  v8 = v31;
  v19 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
          "SLMLog: Exiting UpdateHeldLicense.");
  sub_1802E9DE0(v19);
  sub_1802FEDF0(&v3);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22);
}
