struct std::_Facet_base *__cdecl sub_101F7F00(int a1)
{
  unsigned int v1; // edi
  int v2; // ebx
  int v3; // edx
  struct std::_Facet_base *v4; // esi
  int v5; // eax
  _BYTE v7[4]; // [esp+10h] [ebp-18h] BYREF
  struct std::_Facet_base *v8; // [esp+14h] [ebp-14h] BYREF
  int v9; // [esp+18h] [ebp-10h] BYREF
  int v10; // [esp+24h] [ebp-4h]

  std::_Lockit::_Lockit((std::_Lockit *)v7, 0);
  v1 = dword_1040F82C;
  v2 = dword_1040F838;
  v10 = 0;
  v8 = (struct std::_Facet_base *)dword_1040F838;
  if ( dword_1040F82C == 0 )
  {
    std::_Lockit::_Lockit((std::_Lockit *)&v9, 0);
    if ( dword_1040F82C == 0 )
      dword_1040F82C = ++std::locale::id::_Id_cnt;
    std::_Lockit::~_Lockit((std::_Lockit *)&v9);
    v1 = dword_1040F82C;
  }
  v9 = 4 * v1;
  v3 = *(_DWORD *)(a1 + 4);
  if ( v1 >= *(_DWORD *)(v3 + 12) )
  {
    v4 = nullptr;
    v9 = 4 * v1;
  }
  else
  {
    v4 = *(struct std::_Facet_base **)(4 * v1 + *(_DWORD *)(v3 + 8));
    if ( v4 != nullptr )
      goto LABEL_17;
  }
  if ( *(_BYTE *)(v3 + 20) == 0 )
    goto LABEL_12;
  v5 = std::locale::_Getgloballocale();
  if ( v1 < *(_DWORD *)(v5 + 12) )
  {
    v4 = *(struct std::_Facet_base **)(v9 + *(_DWORD *)(v5 + 8));
LABEL_12:
    if ( v4 != nullptr )
      goto LABEL_17;
  }
  if ( v2 != 0 )
  {
    v4 = (struct std::_Facet_base *)v2;
  }
  else
  {
    if ( sub_101FFB90(&v8, a1) == -1 )
      std::_Throw_bad_cast();
    v4 = v8;
    LOBYTE(v10) = 1;
    std::_Facet_Register(v8);
    (*(void (__thiscall **)(struct std::_Facet_base *))(*(_DWORD *)v4 + 4))(v4);
    dword_1040F838 = (int)v4;
  }
LABEL_17:
  std::_Lockit::~_Lockit((std::_Lockit *)v7);
  return v4;
}
