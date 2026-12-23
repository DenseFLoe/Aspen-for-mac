int __cdecl sub_101FFB90(_DWORD *a1, _DWORD *a2)
{
  char v2; // bl
  _DWORD *v3; // esi
  int v4; // ecx
  char *v5; // eax
  _BYTE *v6; // eax
  char *v7; // ecx
  char *v8; // ecx
  _Cvtvec v10; // [esp+10h] [ebp-A4h] BYREF
  _Cvtvec v11; // [esp+3Ch] [ebp-78h] BYREF
  void *v12[14]; // [esp+68h] [ebp-4Ch] BYREF
  int v13; // [esp+A0h] [ebp-14h]
  _DWORD *v14; // [esp+A4h] [ebp-10h]
  int v15; // [esp+B0h] [ebp-4h]

  v2 = 0;
  v14 = a2;
  v13 = 0;
  if ( a1 != nullptr && *a1 == 0 )
  {
    v3 = operator new(0x18u);
    v12[13] = v3;
    v15 = 0;
    if ( v3 != nullptr )
    {
      v4 = v14[1];
      if ( v4 != 0 )
      {
        v5 = *(char **)(v4 + 24);
        if ( v5 == nullptr )
          v5 = (char *)(v4 + 28);
      }
      else
      {
        v5 = (char *)&byte_102D48B1;
      }
      std::_Locinfo::_Locinfo((std::_Locinfo *)v12, v5);
      v2 = 1;
      v3[1] = 0;
      v13 = 1;
      v15 = 2;
      *v3 = &std::numpunct<char>::`vftable';
      localeconv();
      _Getcvt(&v11);
      v3[2] = 0;
      v3[4] = 0;
      v3[5] = 0;
      v14 = v3;
      LOBYTE(v15) = 3;
      _Getcvt(&v10);
      v6 = calloc(1u, 1u);
      if ( v6 == nullptr )
        __scrt_throw_std_bad_alloc();
      *v6 = 0;
      v3[2] = v6;
      v7 = (char *)calloc(6u, 1u);
      if ( v7 == nullptr )
        __scrt_throw_std_bad_alloc();
      strcpy(v7, "false");
      v3[4] = v7;
      v8 = (char *)calloc(5u, 1u);
      if ( v8 == nullptr )
        __scrt_throw_std_bad_alloc();
      strcpy(v8, "true");
      v3[5] = v8;
      v14 = nullptr;
      *((_WORD *)v3 + 6) = 11310;
    }
    else
    {
      v3 = nullptr;
    }
    *a1 = v3;
    if ( (v2 & 1) != 0 )
      std::_Locinfo::~_Locinfo(v12);
  }
  return 4;
}
