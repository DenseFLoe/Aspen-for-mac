// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802621C0(__int64 a1, unsigned int a2)
{
  struct Concurrency::details::ThreadProxyFactoryManager *ThreadProxyFactoryManager; // rax
  unsigned __int8 v4; // [rsp+20h] [rbp-78h]
  char v5; // [rsp+24h] [rbp-74h]
  void *v6; // [rsp+28h] [rbp-70h]
  __int64 v7; // [rsp+30h] [rbp-68h]
  __int64 v8; // [rsp+60h] [rbp-38h]
  _BYTE v9[40]; // [rsp+70h] [rbp-28h] BYREF

  v5 = 0;
  v4 = 0;
  v6 = operator new(0x30u);
  if ( v6 != nullptr )
  {
    ThreadProxyFactoryManager = Concurrency::details::ResourceManager::GetThreadProxyFactoryManager((Concurrency::details::ResourceManager *)a1);
    v8 = sub_180243F70((__int64)v9, "thisonesforyoudarthfuzzy", (__int64)ThreadProxyFactoryManager);
    v5 = 1;
    v7 = sub_18031F110(v6, v8, a2);
  }
  else
  {
    v7 = 0;
  }
  *(_QWORD *)(a1 + 360) = v7;
  if ( (v5 & 1) != 0 )
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
  if ( *(_QWORD *)(a1 + 360) != 0 )
  {
    if ( (unsigned __int8)sub_18031F8F0(
                            *(_QWORD *)(a1 + 360),
                            (unsigned int)(*(_DWORD *)(a1 + 872) * *(_DWORD *)(a1 + 512))) != 0 )
    {
      return 1;
    }
    else
    {
      if ( *(_QWORD *)(a1 + 360) != 0 )
        sub_180276870(*(_QWORD *)(a1 + 360), 1);
      *(_QWORD *)(a1 + 360) = 0;
    }
  }
  return v4;
}
