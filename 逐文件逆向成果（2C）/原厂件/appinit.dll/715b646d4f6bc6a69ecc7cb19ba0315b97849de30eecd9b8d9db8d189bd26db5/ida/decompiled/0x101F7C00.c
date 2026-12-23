const std::ctype<char> *__cdecl std::use_facet<std::ctype<char>>(const struct std::locale *a1)
{
  unsigned int v1; // edi
  int v2; // edx
  char *v3; // esi
  int v4; // eax
  int v5; // ecx
  const char *v6; // eax
  _BYTE v8[52]; // [esp+Ch] [ebp-60h] BYREF
  _Ctypevec v9; // [esp+40h] [ebp-2Ch] BYREF
  char v10[4]; // [esp+50h] [ebp-1Ch] BYREF
  void *Block; // [esp+54h] [ebp-18h]
  int v12; // [esp+58h] [ebp-14h]
  int v13; // [esp+5Ch] [ebp-10h] BYREF
  int v14; // [esp+68h] [ebp-4h]

  v12 = 0;
  std::_Lockit::_Lockit((std::_Lockit *)v10, 0);
  v1 = std::ctype<char>::id;
  v14 = 0;
  Block = std::_Facetptr<std::ctype<char>>::_Psave;
  if ( std::ctype<char>::id == 0 )
  {
    std::_Lockit::_Lockit((std::_Lockit *)&v13, 0);
    if ( std::ctype<char>::id == 0 )
      std::ctype<char>::id = ++std::locale::id::_Id_cnt;
    std::_Lockit::~_Lockit((std::_Lockit *)&v13);
    v1 = std::ctype<char>::id;
  }
  v13 = 4 * v1;
  v2 = *((_DWORD *)a1 + 1);
  if ( v1 >= *(_DWORD *)(v2 + 12) )
  {
    v3 = nullptr;
    v13 = 4 * v1;
  }
  else
  {
    v3 = *(char **)(4 * v1 + *(_DWORD *)(v2 + 8));
    if ( v3 != nullptr )
      goto LABEL_25;
  }
  if ( *(_BYTE *)(v2 + 20) == 0 )
    goto LABEL_12;
  v4 = std::locale::_Getgloballocale();
  if ( v1 < *(_DWORD *)(v4 + 12) )
  {
    v3 = *(char **)(v13 + *(_DWORD *)(v4 + 8));
LABEL_12:
    if ( v3 != nullptr )
      goto LABEL_25;
  }
  if ( Block != nullptr )
  {
    v3 = (char *)Block;
  }
  else
  {
    v3 = (char *)operator new(0x18u);
    Block = v3;
    LOBYTE(v14) = 1;
    if ( v3 != nullptr )
    {
      v5 = *((_DWORD *)a1 + 1);
      if ( v5 != 0 )
      {
        v6 = *(const char **)(v5 + 24);
        if ( v6 == nullptr )
          v6 = (const char *)(v5 + 28);
      }
      else
      {
        v6 = &byte_102D48B1;
      }
      std::_Locinfo::_Locinfo((std::_Locinfo *)v8, v6);
      v12 = 1;
      *((_DWORD *)v3 + 1) = 0;
      *(_DWORD *)v3 = &std::ctype<char>::`vftable';
      *(_Ctypevec *)(v3 + 8) = *_Getctype(&v9);
    }
    else
    {
      v3 = nullptr;
    }
    if ( (v12 & 1) != 0 )
      std::_Locinfo::~_Locinfo((std::_Locinfo *)v8);
    LOBYTE(v14) = 2;
    std::_Facet_Register((struct std::_Facet_base *)v3);
    (*(void (__thiscall **)(char *))(*(_DWORD *)v3 + 4))(v3);
    std::_Facetptr<std::ctype<char>>::_Psave = (const std::locale::facet *const)v3;
  }
LABEL_25:
  std::_Lockit::~_Lockit((std::_Lockit *)v10);
  return (const std::ctype<char> *)v3;
}
