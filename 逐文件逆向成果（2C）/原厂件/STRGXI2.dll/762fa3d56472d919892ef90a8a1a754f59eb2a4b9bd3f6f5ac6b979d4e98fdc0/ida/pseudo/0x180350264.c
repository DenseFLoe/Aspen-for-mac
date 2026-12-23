// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180350264(_QWORD *a1, __int64 *a2)
{
  char v4; // si
  _DWORD *v5; // rbx
  __int64 v6; // rax
  const char *v7; // rdx
  _BYTE v9[104]; // [rsp+28h] [rbp-70h] BYREF

  v4 = 0;
  if ( a1 != nullptr && *a1 == 0 )
  {
    v5 = operator new(0x10u);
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
      std::_Locinfo::_Locinfo((std::_Locinfo *)v9, v7);
      v4 = 1;
      v5[2] = 0;
      *(_QWORD *)v5 = &std::money_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::`vftable';
    }
    else
    {
      v5 = nullptr;
    }
    *a1 = v5;
    if ( (v4 & 1) != 0 )
      std::_Locinfo::~_Locinfo((std::_Locinfo *)v9);
  }
  return 3;
}
