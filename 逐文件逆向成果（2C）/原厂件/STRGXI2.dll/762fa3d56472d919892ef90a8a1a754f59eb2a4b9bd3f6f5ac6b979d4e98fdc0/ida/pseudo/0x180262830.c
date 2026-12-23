// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180262830(Concurrency::details::ResourceManager *a1, __int64 a2, unsigned int a3)
{
  unsigned __int8 v4; // [rsp+20h] [rbp-D8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *ThreadProxyFactoryManager; // [rsp+28h] [rbp-D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+30h] [rbp-C8h]
  Concurrency::details::_TaskCollectionBase *v7; // [rsp+50h] [rbp-A8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+58h] [rbp-A0h]
  _BYTE v9[32]; // [rsp+68h] [rbp-90h] BYREF
  _BYTE v10[32]; // [rsp+88h] [rbp-70h] BYREF
  _BYTE v11[32]; // [rsp+A8h] [rbp-50h] BYREF
  _BYTE v12[48]; // [rsp+C8h] [rbp-30h] BYREF

  ThreadProxyFactoryManager = Concurrency::details::ResourceManager::GetThreadProxyFactoryManager(a1);
  v8 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E0DE0(v12);
  v7 = (Concurrency::details::_TaskCollectionBase *)sub_18026A7A0(v11, a2, (char *)a1 + 224);
  v6 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243C80(
                                                                                               (__int64)v10,
                                                                                               v7,
                                                                                               v8);
  sub_180243D90((__int64)v9, v6, ThreadProxyFactoryManager);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
  v4 = sub_18031FFF0(v9, a3);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
  return v4;
}
