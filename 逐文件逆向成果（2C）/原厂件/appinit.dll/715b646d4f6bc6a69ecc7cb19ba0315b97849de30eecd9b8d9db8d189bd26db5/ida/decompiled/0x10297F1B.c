static void __cdecl std::ios_base::_Ios_base_dtor(std::ios_base *a1)
{
  int v1; // eax
  std::locale *v2; // esi

  v1 = *((_DWORD *)a1 + 2);
  if ( v1 == 0 || (--*((_BYTE *)&std::stdopens + v1), *((char *)&std::stdopens + v1) <= 0) )
  {
    std::ios_base::_Tidy(a1);
    v2 = *((std::locale **)a1 + 12);
    if ( v2 != nullptr )
    {
      std::locale::~locale(v2);
      operator delete(v2);
    }
  }
}
