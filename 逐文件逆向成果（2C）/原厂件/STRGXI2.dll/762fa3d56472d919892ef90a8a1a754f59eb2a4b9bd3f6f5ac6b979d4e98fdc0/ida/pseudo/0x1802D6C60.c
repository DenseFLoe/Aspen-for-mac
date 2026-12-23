// Hidden C++ exception states: #wind=1
char __fastcall sub_1802D6C60(__int64 a1)
{
  int v2; // [rsp+24h] [rbp-E4h]
  __int64 v3; // [rsp+28h] [rbp-E0h]
  _QWORD *v4; // [rsp+30h] [rbp-D8h]
  __int64 v5; // [rsp+50h] [rbp-B8h]
  __int64 v6; // [rsp+68h] [rbp-A0h]
  _BYTE v7[32]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v8[32]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v9[48]; // [rsp+D8h] [rbp-30h] BYREF

  if ( (unsigned __int8)sub_1802F0D60(a1) != 0 )
  {
    do
    {
      v2 = sub_1802D6F60(a1, 60000);
      if ( v2 == -1 )
        LOBYTE(v2) = 0;
      sub_1802F0F80(a1 + 200);
      if ( (v2 & 0x80u) != 0 || (v2 & 0x7F) != 0 )
        break;
      while ( 1 )
      {
        v3 = sub_18025F7F0(a1 + 136);
        if ( v3 == 0 )
          break;
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
          byte_1803DFA11);
        v5 = sub_180243F70((__int64)v8, "SLMLog:Worker Process Job(start) ", (__int64)v7);
        sub_1802E9DE0(v5);
        if ( *(_BYTE *)(a1 + 88) == 1 )
        {
          *(_BYTE *)(a1 + 88) = 0;
          v4 = sub_18025F190();
          (*(void (__fastcall **)(_QWORD *))(*v4 + 8LL))(v4);
          sub_18025F9E0((__int64)v4);
          if ( v4 != nullptr )
            (*(void (__fastcall **)(_QWORD *, __int64))*v4)(v4, 1);
        }
        sub_1802D6BC0(a1, 1);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
        sub_18025F9E0(v3);
        (**(void (__fastcall ***)(__int64, __int64))v3)(v3, 1);
        sub_1802D6BC0(a1, 0);
        v6 = sub_180243F70((__int64)v9, "SLMLog:Worker Process Job(end)", (__int64)v7);
        sub_1802E9DE0(v6);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
      }
    }
    while ( (unsigned __int8)sub_1802F0D60(a1) != 0 );
    CoUninitialize();
  }
  return 1;
}
