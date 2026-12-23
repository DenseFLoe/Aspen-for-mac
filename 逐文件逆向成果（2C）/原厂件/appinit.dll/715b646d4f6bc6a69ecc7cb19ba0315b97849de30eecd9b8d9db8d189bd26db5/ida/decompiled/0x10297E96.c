static void __cdecl std::ios_base::_Addstd(std::ios_base *a1)
{
  unsigned int v1; // eax
  int v2; // esi
  std::ios_base *v3; // edi
  unsigned int v4; // ecx
  _BYTE v5[4]; // [esp+8h] [ebp-4h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)v5, 2);
  v1 = 1;
  v2 = 1;
  *((_DWORD *)a1 + 2) = 1;
  do
  {
    v3 = (std::ios_base *)(&std::stdstr)[v1];
    v4 = v2;
    if ( v3 == nullptr )
      break;
    if ( v3 == a1 )
      break;
    *((_DWORD *)a1 + 2) = ++v1;
    v2 = v1;
    v4 = v1;
  }
  while ( v1 < 8 );
  ++*((_BYTE *)&std::stdopens + v4);
  (&std::stdstr)[v4] = (std::ios_base **)a1;
  std::_Lockit::~_Lockit((std::_Lockit *)v5);
}
