static void __fastcall std::_Locinfo::_Locinfo_dtor(std::_Locinfo *a1)
{
  const char *v1; // rdx

  if ( *((_QWORD *)a1 + 9) != 0 )
  {
    v1 = *((const char **)a1 + 9);
    if ( v1 == nullptr )
      v1 = (char *)a1 + 80;
    setlocale(0, v1);
  }
}
