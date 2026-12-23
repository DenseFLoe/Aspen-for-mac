// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180350C24(std::time_get<wchar_t, class std::istreambuf_iterator<wchar_t>> **a1, __int64 *a2)
{
  char v4; // si
  std::time_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *v5; // rbx
  __int64 v6; // rax
  const char *v7; // rdx
  const std::_Locinfo *v8; // rax
  _BYTE v10[128]; // [rsp+28h] [rbp-80h] BYREF

  v4 = 0;
  if ( a1 != nullptr && *a1 == nullptr )
  {
    v5 = (std::time_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *)operator new(0x58u);
    if ( v5 != nullptr )
    {
      v6 = *a2;
      if ( *a2 != 0 )
      {
        v7 = *(const char **)(v6 + 40);
        if ( v7 == nullptr )
          v7 = (const char *)(v6 + 48);
      }
      else
      {
        v7 = &Default;
      }
      v8 = std::_Locinfo::_Locinfo((std::_Locinfo *)v10, v7);
      v4 = 1;
      *((_DWORD *)v5 + 2) = 0;
      *(_QWORD *)v5 = &std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::`vftable';
      std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Init(v5, v8);
    }
    else
    {
      v5 = nullptr;
    }
    *a1 = v5;
    if ( (v4 & 1) != 0 )
      std::_Locinfo::~_Locinfo((std::_Locinfo *)v10);
  }
  return 5;
}
