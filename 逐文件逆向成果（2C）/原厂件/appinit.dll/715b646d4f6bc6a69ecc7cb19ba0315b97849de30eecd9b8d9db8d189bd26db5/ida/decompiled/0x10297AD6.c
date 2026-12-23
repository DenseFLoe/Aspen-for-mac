static void __cdecl std::_Locinfo::_Locinfo_dtor(const char **a1)
{
  if ( a1[9] != nullptr )
    setlocale(0, a1[9]);
}
