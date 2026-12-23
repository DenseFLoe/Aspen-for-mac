// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18029EE00(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // [rsp+44h] [rbp-A14h]
  int v6; // [rsp+48h] [rbp-A10h] BYREF
  __int64 v7; // [rsp+50h] [rbp-A08h]
  __int64 v8; // [rsp+60h] [rbp-9F8h]
  __int64 v9; // [rsp+68h] [rbp-9F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+70h] [rbp-9E8h]
  __int64 v11; // [rsp+78h] [rbp-9E0h]
  __int64 v12; // [rsp+80h] [rbp-9D8h]
  __int64 v13; // [rsp+88h] [rbp-9D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+90h] [rbp-9C8h]
  _BYTE *v15; // [rsp+98h] [rbp-9C0h]
  __int64 v16; // [rsp+A0h] [rbp-9B8h]
  __int64 v17; // [rsp+A8h] [rbp-9B0h]
  char *v18; // [rsp+B0h] [rbp-9A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+B8h] [rbp-9A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+C0h] [rbp-998h]
  _BYTE *v21; // [rsp+C8h] [rbp-990h]
  __int64 v22; // [rsp+D0h] [rbp-988h]
  __int64 v23[4]; // [rsp+D8h] [rbp-980h] BYREF
  _BYTE v24[32]; // [rsp+F8h] [rbp-960h] BYREF
  _BYTE v25[32]; // [rsp+118h] [rbp-940h] BYREF
  _BYTE v26[32]; // [rsp+138h] [rbp-920h] BYREF
  _BYTE v27[32]; // [rsp+158h] [rbp-900h] BYREF
  char v28; // [rsp+178h] [rbp-8E0h] BYREF
  _BYTE v29[40]; // [rsp+198h] [rbp-8C0h] BYREF
  _QWORD v30[2]; // [rsp+1C0h] [rbp-898h] BYREF
  _BYTE v31[240]; // [rsp+1D0h] [rbp-888h] BYREF
  _BYTE v32[216]; // [rsp+2C0h] [rbp-798h] BYREF
  _BYTE v33[216]; // [rsp+398h] [rbp-6C0h] BYREF
  _DWORD v34[378]; // [rsp+470h] [rbp-5E8h] BYREF

  v22 = -2;
  if ( a2 != 0 )
  {
    v5 = sub_180321DB0(a2);
    v15 = v29;
    v8 = sub_180243F70((__int64)v29, "SLMLog:AddCustomLock:description=", a1);
    sub_1802E9DE0(v8);
    sub_180247A80(v30, 3u, 1);
    sub_180249A60((__int64)v31, v5);
    v21 = v27;
    v19 = sub_180258350(
            (__int64)v30,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
    v10 = v19;
    v12 = sub_180243F10((__int64)v27, (__int64)"SLMLog:AddCustomLock:checksumID=", (__int64)v19);
    sub_1802E9DE0(v12);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24);
    memset(v34, 0, 0x5DFu);
    if ( (unsigned int)sub_18000AFA0(v34) == 0 )
    {
      v34[68] = v5;
      if ( (unsigned int)sub_18000B2A0((__int64)v34, 0x100u, (__int64)&v6) == 0 )
      {
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
          (const char *)&unk_1803D9F56);
        sub_18027E400((__int64)v30, v23);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23);
        sub_180249A60((__int64)v31, v6);
        v18 = &v28;
        v20 = sub_180258350(
                (__int64)v30,
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25);
        v14 = v20;
        v16 = sub_180243F10((__int64)v18, (__int64)"SLMLog:VLSmachineIDtoLockCode:lockCode=", (__int64)v20);
        sub_1802E9DE0(v16);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25);
        v11 = sub_1802E70B0(v26, 256, v5);
        v13 = v11;
        v7 = sub_18029FD80((unsigned int)v32, a1, v6, 256, v11, a4, a2);
        v17 = v7;
        sub_1802A0470(a3, v7);
        sub_18025BC40((__int64)v32);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26);
      }
    }
    sub_18024AD00((__int64)v30);
  }
  else if ( unknown_libname_263((__int64)&unk_1804EE140) != 0 )
  {
    v9 = sub_18029FD80(
           (unsigned int)v33,
           (unsigned int)&unk_1804EE140,
           dword_1804EE0F0,
           dword_1804EE0F8,
           (__int64)&unk_1804EE100,
           (__int64)&unk_1804EE120,
           dword_1804EE0F4);
    sub_1802A0470(a3, v9);
    sub_18025BC40((__int64)v33);
  }
  return 0;
}
