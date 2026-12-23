static void __fastcall std::_Locinfo::_Locinfo_ctor(void **a1, int a2, const char *a3)
{
  CHAR *v6; // rax

  v6 = setlocale(0, nullptr);
  if ( v6 == nullptr )
    v6 = (CHAR *)&Default;
  std::_Yarn<char>::operator=(a1 + 9, v6);
  std::_Locinfo::_Locinfo_Addcats((std::_Locinfo *)a1, a2, a3);
}
