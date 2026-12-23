// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802EA990(_QWORD *a1, _QWORD *a2)
{
  char v3; // [rsp+20h] [rbp-B8h]
  _DWORD *v4; // [rsp+28h] [rbp-B0h]
  const char **v5; // [rsp+30h] [rbp-A8h]
  const char *v6; // [rsp+40h] [rbp-98h]
  _DWORD *v7; // [rsp+48h] [rbp-90h]
  _BYTE v8[112]; // [rsp+68h] [rbp-70h] BYREF

  v3 = 0;
  if ( a1 != nullptr && *a1 == 0 )
  {
    v4 = operator new(0x10u);
    if ( v4 != nullptr )
    {
      if ( *a2 != 0 )
      {
        v5 = (const char **)(*a2 + 40LL);
        if ( *v5 != nullptr )
          v6 = *v5;
        else
          v6 = (const char *)(*a2 + 48LL);
        std::_Locinfo::_Locinfo((std::_Locinfo *)v8, v6);
      }
      else
      {
        std::_Locinfo::_Locinfo((std::_Locinfo *)v8, &Default);
      }
      v3 = 1;
      *(_QWORD *)v4 = &std::_Facet_base::`vftable';
      *(_QWORD *)v4 = &std::locale::facet::`vftable';
      v4[2] = 0;
      *(_QWORD *)v4 = &std::num_get<char,std::istreambuf_iterator<char>>::`vftable';
      v7 = v4;
    }
    else
    {
      v7 = nullptr;
    }
    *a1 = v7;
    if ( (v3 & 1) != 0 )
      std::_Locinfo::~_Locinfo((std::_Locinfo *)v8);
  }
  return 4;
}
