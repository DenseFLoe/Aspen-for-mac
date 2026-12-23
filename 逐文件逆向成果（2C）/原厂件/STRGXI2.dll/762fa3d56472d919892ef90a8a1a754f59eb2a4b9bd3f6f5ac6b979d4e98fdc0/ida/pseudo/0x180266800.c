// Hidden C++ exception states: #wind=10
void __fastcall sub_180266800(__int64 a1)
{
  unsigned __int64 v1; // rax
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  int v6; // [rsp+40h] [rbp-388h]
  __int64 v7[4]; // [rsp+48h] [rbp-380h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+68h] [rbp-360h]
  _BYTE *v9; // [rsp+70h] [rbp-358h]
  __int64 v10; // [rsp+78h] [rbp-350h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+80h] [rbp-348h]
  _BYTE *v12; // [rsp+88h] [rbp-340h]
  char *v13; // [rsp+90h] [rbp-338h]
  __int64 v14; // [rsp+98h] [rbp-330h]
  char *v15; // [rsp+A0h] [rbp-328h]
  _BYTE *v16; // [rsp+A8h] [rbp-320h]
  char *v17; // [rsp+B0h] [rbp-318h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+B8h] [rbp-310h]
  __int64 *v19; // [rsp+C0h] [rbp-308h]
  _BYTE v20[8]; // [rsp+C8h] [rbp-300h] BYREF
  int v21; // [rsp+D0h] [rbp-2F8h]
  Concurrency::details::UMSBackgroundPoller *v22; // [rsp+D8h] [rbp-2F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+E0h] [rbp-2E8h]
  int v24[2]; // [rsp+E8h] [rbp-2E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+F0h] [rbp-2D8h]
  __int64 v26; // [rsp+F8h] [rbp-2D0h]
  Concurrency::details::UMSBackgroundPoller *v27; // [rsp+100h] [rbp-2C8h]
  __int64 v28; // [rsp+108h] [rbp-2C0h] BYREF
  __int64 v29; // [rsp+110h] [rbp-2B8h]
  int v30[2]; // [rsp+118h] [rbp-2B0h]
  __int64 v31; // [rsp+120h] [rbp-2A8h]
  __int64 v32; // [rsp+128h] [rbp-2A0h]
  __int64 *v33; // [rsp+130h] [rbp-298h]
  int v34[2]; // [rsp+138h] [rbp-290h]
  char *v35; // [rsp+140h] [rbp-288h]
  _BYTE *v36; // [rsp+148h] [rbp-280h]
  _BYTE v37[32]; // [rsp+150h] [rbp-278h] BYREF
  __int64 v38; // [rsp+170h] [rbp-258h]
  char v39; // [rsp+178h] [rbp-250h] BYREF
  char v40; // [rsp+180h] [rbp-248h] BYREF
  char v41; // [rsp+188h] [rbp-240h] BYREF
  char v42; // [rsp+190h] [rbp-238h] BYREF
  _BYTE v43[32]; // [rsp+198h] [rbp-230h] BYREF
  _BYTE v44[32]; // [rsp+1B8h] [rbp-210h] BYREF
  _BYTE v45[32]; // [rsp+1D8h] [rbp-1F0h] BYREF
  _BYTE v46[32]; // [rsp+1F8h] [rbp-1D0h] BYREF
  _BYTE v47[32]; // [rsp+218h] [rbp-1B0h] BYREF
  _BYTE v48[32]; // [rsp+238h] [rbp-190h] BYREF
  _BYTE v49[32]; // [rsp+258h] [rbp-170h] BYREF
  _BYTE v50[32]; // [rsp+278h] [rbp-150h] BYREF
  _BYTE v51[40]; // [rsp+298h] [rbp-130h] BYREF
  _QWORD v52[2]; // [rsp+2C0h] [rbp-108h] BYREF
  _BYTE v53[248]; // [rsp+2D0h] [rbp-F8h] BYREF

  v38 = -2;
  if ( (unsigned __int8)sub_1802667A0(a1) != 0 )
  {
    v36 = v48;
    v23 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
            "SLMLOG: Entering InitGraceLicStatusFile()");
    sub_1802E9DE0(v23);
    v21 = 0;
    sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
    sub_1802495B0(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 128));
    sub_180234B70(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
      (const char *)&unk_1803D31BF);
    sub_1802E9320(v7);
    v1 = unknown_libname_263((__int64)v7);
    v11 = sub_1802583A0(
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46,
            4u,
            v1);
    std::string::operator=(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
      v11);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v46);
    v25 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                  (__int64)v44,
                                                                                                  "SLM_",
                                                                                                  (__int64)v7);
    std::string::operator=(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
      v25);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44);
    v13 = &v39;
    v15 = &v41;
    v17 = &v40;
    v35 = &v42;
    v6 = *(_DWORD *)(a1 + 720) / 60;
    v2 = sub_1802516D0(v7);
    v27 = (Concurrency::details::UMSBackgroundPoller *)sub_1802744F0(v13, v2);
    v22 = v27;
    v3 = sub_1802516D0((__int64 *)(a1 + 728));
    v29 = sub_1802744F0(v15, v3);
    *(_QWORD *)v30 = v29;
    v4 = sub_1802516D0((__int64 *)(a1 + 760));
    v31 = sub_1802744F0(v17, v4);
    *(_QWORD *)v24 = v31;
    v19 = (__int64 *)sub_1802E3C20(v45);
    v33 = v19;
    v5 = sub_1802516D0(v19);
    *(_QWORD *)v34 = sub_1802744F0(v35, v5);
    sub_180277910(a1 + 608, v34[0], v24[0], v30[0], v22, v6, *(_DWORD *)(a1 + 792));
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v45);
    sub_180277E80(a1 + 608);
    v26 = sub_180277780(a1 + 608, v20);
    v32 = v26;
    v28 = unknown_libname_408(v26);
    sub_1802DCF10(&v28, v37);
    Concurrency::details::UMSBackgroundPoller::~UMSBackgroundPoller((Concurrency::details::UMSBackgroundPoller *)v20);
    sub_1802495B0(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 800),
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37);
    sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43);
    sub_180247A80(v52, 3u, 1);
    sub_180274FA0(v53, *(unsigned int *)(a1 + 720));
    v8 = sub_180258350(
           (__int64)v52,
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47);
    std::string::operator=(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43,
      v8);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47);
    v9 = v51;
    v10 = sub_180243F70((__int64)v51, "SLMLog:KeyLifeTime:", (__int64)v43);
    sub_1802E9DE0(v10);
    v12 = v49;
    v14 = sub_180243F70((__int64)v49, "SLMLog:lastGoodServer:", (__int64)v37);
    sub_1802E9DE0(v14);
    v16 = v50;
    v18 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v50,
            "SLMLOG: Exiting InitGraceLicStatusFile()");
    sub_1802E9DE0(v18);
    sub_18024AD00((__int64)v52);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
  }
}
