char __fastcall sub_18030C2C0(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v3; // eax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+38h] [rbp-7A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+40h] [rbp-798h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+58h] [rbp-780h]
  _BYTE v8[32]; // [rsp+68h] [rbp-770h] BYREF
  _BYTE v9[32]; // [rsp+88h] [rbp-750h] BYREF
  _BYTE v10[40]; // [rsp+A8h] [rbp-730h] BYREF
  _BYTE v11[1776]; // [rsp+D0h] [rbp-708h] BYREF

  v7 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                               (__int64)v10,
                                                                                               "SLMLog:Entering IsSLMServerRunning:",
                                                                                               a2);
  sub_1802E9DE0(v7);
  if ( *(_QWORD *)(a2 + 24) < 0x10u )
    v3 = sub_180182D90((char *)a2, (__int64)v11, 0);
  else
    v3 = sub_180182D90(*(char **)a2, (__int64)v11, 0);
  if ( a3 != nullptr )
    *a3 = v3;
  if ( v3 != 0 )
  {
    v6 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                 (__int64)v8,
                                                                                                 "SLMLog:Exiting IsSLMSer"
                                                                                                 "verRunning, server not reachable:",
                                                                                                 a2);
    sub_1802E9DE0(v6);
    return 0;
  }
  else
  {
    v5 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9,
           "SLMLog:Exiting IsSLMServerRunning.");
    sub_1802E9DE0(v5);
    return 1;
  }
}
