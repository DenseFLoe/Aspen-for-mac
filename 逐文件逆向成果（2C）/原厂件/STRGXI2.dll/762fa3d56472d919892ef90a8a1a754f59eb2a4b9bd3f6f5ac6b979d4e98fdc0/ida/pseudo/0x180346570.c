// Hidden C++ exception states: #wind=2
std::locale::_Locimp **__fastcall std::locale::global(std::locale::_Locimp **a1, __int64 *a2)
{
  __int64 v4; // rax
  void (__fastcall ***v5)(_QWORD, __int64); // rax
  __int64 v6; // rbx
  int v7; // esi
  const char *v8; // rdx
  int i; // edi
  const char *v10; // rdx
  char v12; // [rsp+58h] [rbp+10h] BYREF

  *a1 = std::locale::_Init(1);
  std::_Lockit::_Lockit((std::_Lockit *)&v12, 0);
  v4 = sub_180344820();
  if ( v4 != *a2 )
  {
    v5 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    if ( v5 != nullptr )
      (**v5)(v5, 1);
    v6 = *a2;
    std::locale::_Setgloballocale(v6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    v7 = *(_DWORD *)(v6 + 32) & 0x3F;
    if ( v7 == 63 )
    {
      v8 = *(const char **)(v6 + 40);
      if ( v8 == nullptr )
        v8 = (const char *)(v6 + 48);
      setlocale(0, v8);
    }
    else
    {
      for ( i = 0; i <= 5; ++i )
      {
        if ( ((1 << i >> 1) & v7) != 0 )
        {
          v10 = *(const char **)(v6 + 40);
          if ( v10 == nullptr )
            v10 = (const char *)(v6 + 48);
          setlocale(i, v10);
        }
      }
    }
  }
  std::_Lockit::~_Lockit((std::_Lockit *)&v12);
  return a1;
}
