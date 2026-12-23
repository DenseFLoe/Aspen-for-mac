static std::_Locinfo *__fastcall std::_Locinfo::_Locinfo_Addcats(std::_Locinfo *a1, int a2, const char *a3)
{
  const char *v6; // rdx
  int i; // edi
  char *v8; // rbx
  char *v9; // rdx
  const char *v10; // rcx

  if ( a3 == nullptr )
    sub_180343E74("bad locale name");
  if ( *a3 != 42 || a3[1] != 0 )
  {
    if ( a2 != 0 )
    {
      if ( a2 != 63 )
      {
        for ( i = 0; i <= 5; ++i )
        {
          if ( ((1 << i >> 1) & a2) != 0 )
            setlocale(i, a3);
        }
      }
      v6 = a3;
    }
    else
    {
      v6 = nullptr;
    }
    v8 = setlocale(0, v6);
    if ( v8 != nullptr )
    {
      v10 = *((const char **)a1 + 11);
      if ( v10 == nullptr )
        v10 = (char *)a1 + 96;
      if ( strcmp(v10, "*") != 0 )
      {
        v9 = v8;
        goto LABEL_18;
      }
      return a1;
    }
  }
  v9 = "*";
LABEL_18:
  std::_Yarn<char>::operator=((void **)a1 + 11, v9);
  return a1;
}
