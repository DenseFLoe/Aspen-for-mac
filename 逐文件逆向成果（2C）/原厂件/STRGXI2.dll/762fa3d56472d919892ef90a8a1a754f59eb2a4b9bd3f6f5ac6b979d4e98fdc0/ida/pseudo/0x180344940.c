static void __fastcall std::_Locinfo::_Locinfo_ctor(void **a1, char *a2)
{
  CHAR *v4; // rax

  v4 = setlocale(0, nullptr);
  if ( v4 == nullptr )
    v4 = (CHAR *)&Default;
  std::_Yarn<char>::operator=(a1 + 9, v4);
  if ( a2 != nullptr )
    a2 = setlocale(0, a2);
  if ( a2 == nullptr )
    a2 = "*";
  std::_Yarn<char>::operator=(a1 + 11, a2);
}
