int __cdecl sub_1015B5F0(_DWORD *a1)
{
  int v1; // edi

  v1 = 1;
  if ( a1 != nullptr )
  {
    if ( *a1 != 0 && a1[1] != 0 )
    {
      sub_10148030(dword_1054E134);
      if ( sub_1015B9E0(a1) == 0 )
      {
        sub_100F7360(38, 105, 110, (int)"crypto\\engine\\eng_list.c", 223);
        v1 = 0;
      }
      sub_101480B0(dword_1054E134);
      return v1;
    }
    else
    {
      sub_100F7360(38, 105, 108, (int)"crypto\\engine\\eng_list.c", 218);
      return 0;
    }
  }
  else
  {
    sub_100F7360(38, 105, 67, (int)"crypto\\engine\\eng_list.c", 214);
    return 0;
  }
}
