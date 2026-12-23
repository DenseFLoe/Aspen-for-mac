// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180299F20(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int *a6)
{
  unsigned int v7; // [rsp+24h] [rbp-284h]
  void *v8; // [rsp+28h] [rbp-280h]
  _DWORD v9[2]; // [rsp+30h] [rbp-278h] BYREF
  int v10; // [rsp+38h] [rbp-270h]
  unsigned int v11; // [rsp+3Ch] [rbp-26Ch]
  void *v12; // [rsp+40h] [rbp-268h]
  void *v13; // [rsp+48h] [rbp-260h]
  void *v14; // [rsp+50h] [rbp-258h]
  void *v15; // [rsp+58h] [rbp-250h]
  _BYTE *v16; // [rsp+60h] [rbp-248h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+68h] [rbp-240h]
  _BYTE *v18; // [rsp+70h] [rbp-238h]
  void *v19; // [rsp+78h] [rbp-230h]
  _BYTE *v20; // [rsp+80h] [rbp-228h]
  void *v21; // [rsp+88h] [rbp-220h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v22; // [rsp+90h] [rbp-218h]
  void *v23; // [rsp+98h] [rbp-210h]
  _BYTE *v24; // [rsp+A0h] [rbp-208h]
  _BYTE *v25; // [rsp+A8h] [rbp-200h]
  _BYTE *v26; // [rsp+B0h] [rbp-1F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // [rsp+B8h] [rbp-1F0h]
  _BYTE *v28; // [rsp+C0h] [rbp-1E8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v29; // [rsp+C8h] [rbp-1E0h]
  _BYTE v30[32]; // [rsp+D0h] [rbp-1D8h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // [rsp+F0h] [rbp-1B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v32; // [rsp+F8h] [rbp-1B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v33; // [rsp+100h] [rbp-1A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v34; // [rsp+108h] [rbp-1A0h]
  __int64 v35; // [rsp+110h] [rbp-198h]
  _BYTE *v36; // [rsp+118h] [rbp-190h]
  __int64 v37; // [rsp+120h] [rbp-188h]
  __int64 v38; // [rsp+128h] [rbp-180h]
  __int64 v39; // [rsp+130h] [rbp-178h]
  _BYTE *v40; // [rsp+138h] [rbp-170h]
  void *v41; // [rsp+140h] [rbp-168h]
  __int64 v42; // [rsp+148h] [rbp-160h]
  __int64 v43; // [rsp+150h] [rbp-158h]
  _BYTE v44[32]; // [rsp+158h] [rbp-150h] BYREF
  _BYTE v45[32]; // [rsp+178h] [rbp-130h] BYREF
  _BYTE v46[32]; // [rsp+198h] [rbp-110h] BYREF
  _BYTE v47[32]; // [rsp+1B8h] [rbp-F0h] BYREF
  _BYTE v48[32]; // [rsp+1D8h] [rbp-D0h] BYREF
  _BYTE v49[32]; // [rsp+1F8h] [rbp-B0h] BYREF
  _BYTE v50[32]; // [rsp+218h] [rbp-90h] BYREF
  _BYTE v51[32]; // [rsp+238h] [rbp-70h] BYREF
  _BYTE v52[32]; // [rsp+258h] [rbp-50h] BYREF
  _BYTE v53[48]; // [rsp+278h] [rbp-30h] BYREF

  v42 = -2;
  try
  {
    v28 = v52;
    v38 = sub_180243F70((__int64)v52, "SLMLog:Entering CheckForPresenceOfKeyFTC() keyName = ", (__int64)a2);
    sub_1802E9DE0(v38);
    v18 = v50;
    v29 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v50,
            &aSlmlogEntering_34[a4]);
    sub_1802E9DE0(v29);
    v20 = v48;
    v31 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v48,
            &aSlmlogEntering_35[a5]);
    sub_1802E9DE0(v31);
    v9[0] = 0;
    v8 = nullptr;
    v22 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44,
            "aspentechftc");
    v33 = v22;
    v43 = sub_180243D90((__int64)v30, v22, a2);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v44);
    if ( (unsigned __int8)sub_18031FBB0(v30) != 0 )
    {
      v24 = v45;
      v35 = sub_180243F70((__int64)v45, "SLMLog:Entering CheckForPresenceOfKeyFTC() semaphore Exists =", (__int64)v30);
      sub_1802E9DE0(v35);
      v9[1] = sub_18031FD70(v30);
    }
    else
    {
      v26 = v46;
      v37 = sub_180243F70(
              (__int64)v46,
              "SLMLog:Entering CheckForPresenceOfKeyFTC() create a new semaphore=",
              (__int64)v30);
      sub_1802E9DE0(v37);
      v15 = operator new(0x30u);
      v12 = v15;
      if ( v15 != nullptr )
      {
        v39 = sub_18031F110(v12, v30, 0xFFFFFFF);
        v13 = (void *)v39;
      }
      else
      {
        v13 = nullptr;
      }
      v41 = v13;
      v8 = v13;
    }
    v36 = v47;
    v32 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v47,
            &aSlmlogEntering_38[a3]);
    sub_1802E9DE0(v32);
    if ( a3 == 0 )
      sub_18029A450(a1, a2, a4);
    if ( a3 == 2 )
      sub_18029A4F0(a1, a2, a4, v9);
    v11 = sub_18031FD70(v30);
    v7 = v11;
    v40 = v49;
    v34 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49,
            &aSlmlogEntering_39[v11]);
    sub_1802E9DE0(v34);
    *a6 = v7;
    if ( a5 > 1 )
    {
      v10 = v7 % a5;
      *a6 = v7 / a5;
      if ( v10 >= 1 )
        ++*a6;
    }
    v16 = v51;
    v17 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v51,
            &aSlmlogEntering_40[*a6]);
    sub_1802E9DE0(v17);
    if ( v8 != nullptr )
    {
      v19 = v8;
      v14 = v8;
      v21 = sub_180276870(v8, 1);
      v23 = v21;
    }
    v25 = v53;
    v27 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v53,
            "SLMLog:exiting CheckForPresenceOfKeyFTC()");
    sub_1802E9DE0(v27);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30);
  }
  catch ( ... )
  {
    std::string::~string(a2);
    return 0;
  }
  std::string::~string(a2);
  return 1;
}
