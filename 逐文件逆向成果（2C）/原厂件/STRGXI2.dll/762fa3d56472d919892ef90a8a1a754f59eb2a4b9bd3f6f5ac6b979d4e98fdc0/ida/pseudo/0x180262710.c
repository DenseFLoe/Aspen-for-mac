// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180262710(Concurrency::details::ResourceManager *a1, __int64 a2, _DWORD *a3)
{
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *ThreadProxyFactoryManager; // [rsp+28h] [rbp-D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+30h] [rbp-C8h]
  Concurrency::details::_TaskCollectionBase *v6; // [rsp+50h] [rbp-A8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+58h] [rbp-A0h]
  _BYTE v8[32]; // [rsp+68h] [rbp-90h] BYREF
  _BYTE v9[32]; // [rsp+88h] [rbp-70h] BYREF
  _BYTE v10[32]; // [rsp+A8h] [rbp-50h] BYREF
  _BYTE v11[48]; // [rsp+C8h] [rbp-30h] BYREF

  ThreadProxyFactoryManager = Concurrency::details::ResourceManager::GetThreadProxyFactoryManager(a1);
  v7 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E0DE0(v11);
  v6 = (Concurrency::details::_TaskCollectionBase *)sub_18026A7A0(v10, a2, (char *)a1 + 224);
  v5 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243C80(
                                                                                               (__int64)v9,
                                                                                               v6,
                                                                                               v7);
  sub_180243D90((__int64)v8, v5, ThreadProxyFactoryManager);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
  *a3 = sub_18031FD70(v8);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
  return 1;
}
