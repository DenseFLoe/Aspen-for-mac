int __cdecl sub_10142810(_DWORD *a1)
{
  int v2; // edi
  int (__cdecl *v3)(_DWORD *); // eax

  if ( a1 != nullptr )
  {
    if ( (sub_10148040(&dword_1053E1A8, (int)sub_1015C210) != 0 ? dword_1053E1AC : 0) != 0 )
    {
      sub_10148030(dword_1054E134);
      v2 = 1;
      if ( a1[21] != 0 || (v3 = (int (__cdecl *)(_DWORD *))a1[12]) == nullptr || (v2 = v3(a1)) != 0 )
      {
        ++a1[20];
        ++a1[21];
      }
      sub_101480B0(dword_1054E134);
      return v2;
    }
    else
    {
      sub_100F7360(38, 119, 65, (int)"crypto\\engine\\eng_init.c", 85);
      return 0;
    }
  }
  else
  {
    sub_100F7360(38, 119, 67, (int)"crypto\\engine\\eng_init.c", 81);
    return 0;
  }
}
