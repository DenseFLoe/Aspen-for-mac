struct std::_Facet_base *__cdecl sub_102093E0(int a1)
{
  char v1; // bl
  unsigned int v2; // edi
  int v3; // edx
  struct std::_Facet_base *v4; // esi
  int v5; // eax
  int v6; // ecx
  char *v7; // eax
  void *v9[13]; // [esp+10h] [ebp-4Ch] BYREF
  int v10; // [esp+44h] [ebp-18h] BYREF
  int v11; // [esp+48h] [ebp-14h]
  int v12; // [esp+4Ch] [ebp-10h] BYREF
  int v13; // [esp+58h] [ebp-4h]

  v1 = 0;
  v10 = 0;
  std::_Lockit::_Lockit((std::_Lockit *)&v10, 0);
  v2 = dword_1040F8B0;
  v13 = 0;
  v11 = dword_1040F8BC;
  if ( dword_1040F8B0 == 0 )
  {
    std::_Lockit::_Lockit((std::_Lockit *)&v12, 0);
    if ( dword_1040F8B0 == 0 )
      dword_1040F8B0 = ++std::locale::id::_Id_cnt;
    std::_Lockit::~_Lockit((std::_Lockit *)&v12);
    v2 = dword_1040F8B0;
  }
  v12 = 4 * v2;
  v3 = *(_DWORD *)(a1 + 4);
  if ( v2 >= *(_DWORD *)(v3 + 12) )
  {
    v4 = nullptr;
    v12 = 4 * v2;
  }
  else
  {
    v4 = *(struct std::_Facet_base **)(4 * v2 + *(_DWORD *)(v3 + 8));
    if ( v4 != nullptr )
      goto LABEL_25;
  }
  if ( *(_BYTE *)(v3 + 20) == 0 )
    goto LABEL_12;
  v5 = std::locale::_Getgloballocale();
  if ( v2 < *(_DWORD *)(v5 + 12) )
  {
    v4 = *(struct std::_Facet_base **)(v12 + *(_DWORD *)(v5 + 8));
LABEL_12:
    if ( v4 != nullptr )
      goto LABEL_25;
  }
  if ( v11 != 0 )
  {
    v4 = (struct std::_Facet_base *)v11;
  }
  else
  {
    v4 = (struct std::_Facet_base *)operator new(8u);
    v11 = (int)v4;
    LOBYTE(v13) = 1;
    if ( v4 != nullptr )
    {
      v6 = *(_DWORD *)(a1 + 4);
      if ( v6 != 0 )
      {
        v7 = *(char **)(v6 + 24);
        if ( v7 == nullptr )
          v7 = (char *)(v6 + 28);
      }
      else
      {
        v7 = (char *)&byte_102D48B1;
      }
      std::_Locinfo::_Locinfo((std::_Locinfo *)v9, v7);
      v1 = 1;
      *((_DWORD *)v4 + 1) = 0;
      *(_DWORD *)v4 = &std::codecvt<char,char,_Mbstatet>::`vftable';
    }
    else
    {
      v4 = nullptr;
    }
    if ( (v1 & 1) != 0 )
      std::_Locinfo::~_Locinfo(v9);
    LOBYTE(v13) = 2;
    std::_Facet_Register(v4);
    (*(void (__thiscall **)(struct std::_Facet_base *))(*(_DWORD *)v4 + 4))(v4);
    dword_1040F8BC = (int)v4;
  }
LABEL_25:
  std::_Lockit::~_Lockit((std::_Lockit *)&v10);
  return v4;
}
