// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1803504CC(_QWORD *a1, __int64 *a2)
{
  char v4; // si
  _DWORD *v5; // rbx
  __int64 v6; // rax
  const char *v7; // rdx
  const std::_Locinfo *v8; // rax
  _BYTE v10[128]; // [rsp+28h] [rbp-80h] BYREF

  v4 = 0;
  if ( a1 != nullptr && *a1 == 0 )
  {
    v5 = operator new(0x78u);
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
      v5[2] = 0;
      *(_QWORD *)v5 = &std::_Mpunct<unsigned short>::`vftable';
      *((_BYTE *)v5 + 68) = 0;
      std::_Mpunct<wchar_t>::_Init((std::_Mpunct<wchar_t> *)v5, v8, true);
      *(_QWORD *)v5 = &std::moneypunct<unsigned short,0>::`vftable';
    }
    else
    {
      v5 = nullptr;
    }
    *a1 = v5;
    if ( (v4 & 1) != 0 )
      std::_Locinfo::~_Locinfo((std::_Locinfo *)v10);
  }
  return 3;
}
