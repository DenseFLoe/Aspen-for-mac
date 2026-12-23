// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_180269870(Concurrency::details::ResourceManager *a1)
{
  _BYTE v2[4]; // [rsp+20h] [rbp-168h] BYREF
  int v3; // [rsp+24h] [rbp-164h]
  bool v4; // [rsp+28h] [rbp-160h]
  char v5; // [rsp+29h] [rbp-15Fh]
  unsigned int v6; // [rsp+2Ch] [rbp-15Ch] BYREF
  int v7; // [rsp+30h] [rbp-158h]
  BOOL v8; // [rsp+34h] [rbp-154h]
  unsigned int v9; // [rsp+38h] [rbp-150h]
  int v10; // [rsp+40h] [rbp-148h]
  int v11; // [rsp+44h] [rbp-144h]
  void *v12; // [rsp+48h] [rbp-140h]
  __int64 v13; // [rsp+50h] [rbp-138h]
  __int64 v14; // [rsp+58h] [rbp-130h]
  __int64 v15; // [rsp+60h] [rbp-128h]
  __int64 v16; // [rsp+68h] [rbp-120h]
  __int64 v17; // [rsp+70h] [rbp-118h]
  void *v18; // [rsp+78h] [rbp-110h]
  __int64 v19; // [rsp+80h] [rbp-108h]
  struct Concurrency::details::ThreadProxyFactoryManager *ThreadProxyFactoryManager; // [rsp+88h] [rbp-100h]
  __int64 v21; // [rsp+90h] [rbp-F8h]
  __int64 v22; // [rsp+98h] [rbp-F0h]
  __int64 v23; // [rsp+A0h] [rbp-E8h]
  __int64 v24; // [rsp+A8h] [rbp-E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v25; // [rsp+B0h] [rbp-D8h]
  _BYTE v26[32]; // [rsp+B8h] [rbp-D0h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // [rsp+D8h] [rbp-B0h]
  __int64 v28; // [rsp+E0h] [rbp-A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v29; // [rsp+E8h] [rbp-A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // [rsp+F0h] [rbp-98h]
  _BYTE v31[32]; // [rsp+F8h] [rbp-90h] BYREF
  _BYTE v32[32]; // [rsp+118h] [rbp-70h] BYREF
  _BYTE v33[32]; // [rsp+138h] [rbp-50h] BYREF
  _BYTE v34[48]; // [rsp+158h] [rbp-30h] BYREF

  v28 = -2;
  v3 = 0;
  v9 = 0;
  v7 = 0;
  try
  {
    v24 = unknown_libname_832(v2);
    v27 = sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26);
    sub_180307150(v2, v26, 0);
    v30 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
            "no-net");
    sub_18030F880(v2, v31, 0);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31);
    v6 = 0;
    v29 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32,
            byte_1803D3213);
    v3 |= 1u;
    v25 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33,
            "SLM_Pool");
    v3 |= 2u;
    v5 = sub_180308C10(v2, v33, v32, &v6);
    v8 = v5 != 0 && v6 != 0;
    v4 = v8;
    if ( (v3 & 2) != 0 )
    {
      v3 &= ~2u;
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v33);
    }
    if ( (v3 & 1) != 0 )
    {
      v3 &= ~1u;
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32);
    }
    if ( v4 )
    {
      if ( *((_QWORD *)a1 + 45) != 0 )
      {
        v10 = sub_1802697C0((__int64)a1, (_QWORD *)(*((_QWORD *)a1 + 45) + 40LL));
        v7 = v10;
      }
      else
      {
        v18 = operator new(0x30u);
        v12 = v18;
        if ( v18 != nullptr )
        {
          ThreadProxyFactoryManager = Concurrency::details::ResourceManager::GetThreadProxyFactoryManager(a1);
          v15 = sub_180243F70((__int64)v34, "thisonesforyoudarthfuzzy", (__int64)ThreadProxyFactoryManager);
          v22 = v15;
          v3 |= 4u;
          v16 = sub_18031F110(v12, v15, v6);
          v13 = v16;
        }
        else
        {
          v13 = 0;
        }
        v17 = v13;
        *((_QWORD *)a1 + 45) = v13;
        if ( (v3 & 4) != 0 )
        {
          v3 &= ~4u;
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34);
        }
        v11 = sub_1802697C0((__int64)a1, (_QWORD *)(*((_QWORD *)a1 + 45) + 40LL));
        v7 = v11;
        v19 = *((_QWORD *)a1 + 45);
        v14 = v19;
        if ( v19 != 0 )
        {
          v21 = sub_180276870(v14, 1);
          v23 = v21;
        }
        else
        {
          v23 = 0;
        }
        *((_QWORD *)a1 + 45) = 0;
      }
    }
    v9 = v6 - v7;
    sub_18030F880(v2, v26, 0);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26);
    sub_1802FEDF0(v2);
  }
  catch ( ... )
  {
    return 0;
  }
  return v9;
}
