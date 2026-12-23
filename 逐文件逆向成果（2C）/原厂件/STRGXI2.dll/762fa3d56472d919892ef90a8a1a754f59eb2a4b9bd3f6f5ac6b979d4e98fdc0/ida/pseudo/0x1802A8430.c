// Hidden C++ exception states: #wind=5
char sub_1802A8430()
{
  char v1; // [rsp+20h] [rbp-108h]
  int v2; // [rsp+24h] [rbp-104h] BYREF
  __int64 (__fastcall ***v3)(_QWORD, __int64); // [rsp+28h] [rbp-100h]
  __int64 v4; // [rsp+30h] [rbp-F8h]
  _QWORD *v5; // [rsp+38h] [rbp-F0h]
  __int64 v6; // [rsp+40h] [rbp-E8h]
  _QWORD *v7; // [rsp+48h] [rbp-E0h]
  void *v8; // [rsp+50h] [rbp-D8h]
  _QWORD *v9; // [rsp+58h] [rbp-D0h]
  void *v10; // [rsp+60h] [rbp-C8h]
  void *v11; // [rsp+68h] [rbp-C0h]
  _QWORD *v12; // [rsp+70h] [rbp-B8h]
  __int64 v13; // [rsp+78h] [rbp-B0h]
  _BYTE *v14; // [rsp+80h] [rbp-A8h]
  _QWORD *v15; // [rsp+88h] [rbp-A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+90h] [rbp-98h]
  __int64 v17; // [rsp+98h] [rbp-90h]
  __int64 v18; // [rsp+A0h] [rbp-88h]
  _BYTE *v19; // [rsp+A8h] [rbp-80h]
  __int64 v20; // [rsp+B0h] [rbp-78h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+B8h] [rbp-70h]
  __int64 v22; // [rsp+C0h] [rbp-68h]
  _QWORD *v23; // [rsp+C8h] [rbp-60h]
  __int64 v24; // [rsp+D0h] [rbp-58h]
  __int64 v25; // [rsp+D8h] [rbp-50h]
  _BYTE v26[32]; // [rsp+E0h] [rbp-48h] BYREF
  _BYTE v27[40]; // [rsp+100h] [rbp-28h] BYREF

  v25 = -2;
  v14 = v26;
  v16 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26,
          "SLMLog:Entering SpinUpThreads");
  sub_1802E9DE0(v16);
  v2 = 0;
  v1 = 0;
  if ( (unsigned __int8)sub_1802F94B0(&v2) != 0 && v2 != 0 )
  {
    if ( v2 == 1 )
    {
      v1 = 1;
    }
    else if ( v2 == 2 )
    {
      v1 = 15;
    }
  }
  if ( qword_1804EE248 == 0 )
  {
    v8 = operator new(0xF0u);
    v6 = v8 != nullptr ? sub_1802D6410(v8) : 0LL;
    v22 = v6;
    qword_1804EE248 = v6;
    sub_1802F1140(v6, (unsigned int)v1);
    byte_1804EE274 = sub_1802F1190(qword_1804EE248);
    if ( byte_1804EE274 == 0 )
    {
      sub_1802F1710(qword_1804EE248);
      v18 = qword_1804EE248;
      v3 = (__int64 (__fastcall ***)(_QWORD, __int64))qword_1804EE248;
      if ( qword_1804EE248 != 0 )
        v24 = (**v3)(v3, 1);
      else
        v24 = 0;
      qword_1804EE248 = 0;
    }
  }
  if ( byte_1804EE274 != 0 )
  {
    if ( qword_1804EE250 == 0 )
    {
      v10 = operator new(0x68u);
      if ( v10 != nullptr )
        v4 = sub_1802D61B0(v10, qword_1804EE248);
      else
        v4 = 0;
      v20 = v4;
      qword_1804EE250 = v4;
      sub_1802F1140(v4, (unsigned int)v1);
    }
    if ( qword_1804EE258 == 0 )
    {
      v12 = operator new(0x60u);
      if ( v12 != nullptr )
        v5 = sub_180238220(v12);
      else
        v5 = nullptr;
      v23 = v5;
      qword_1804EE258 = (__int64)v5;
      sub_1802F1140(v5, (unsigned int)v1);
    }
    if ( qword_1804EE260 == 0 )
    {
      v7 = operator new(0x88u);
      if ( v7 != nullptr )
        v9 = sub_18025A780(v7);
      else
        v9 = nullptr;
      v15 = v9;
      qword_1804EE260 = (__int64)v9;
      sub_1802F1140(v9, (unsigned int)v1);
    }
    if ( qword_1804EE268 == 0 )
    {
      v11 = operator new(0xA0u);
      if ( v11 != nullptr )
        v13 = sub_1802D07D0(v11, qword_1804EE248);
      else
        v13 = 0;
      v17 = v13;
      qword_1804EE268 = v13;
      sub_1802F1190(v13);
    }
  }
  v19 = v27;
  v21 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27,
          "SLMLog:exiting SpinUpThreads");
  sub_1802E9DE0(v21);
  return 1;
}
