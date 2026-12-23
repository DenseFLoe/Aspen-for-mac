char ***__cdecl sub_1014B4E0(unsigned int a1, int a2, int a3)
{
  char ***result; // eax
  char ***v4; // esi
  int v5; // eax
  int v6; // edi

  result = (char ***)sub_10157D30(&unk_10380BD0);
  v4 = result;
  if ( result != nullptr )
  {
    *result = sub_10142E50(a1);
    v5 = sub_101572F0();
    v6 = v5;
    if ( v5 != 0 && sub_10147C10((int *)v4[1], v5) != 0 )
    {
      sub_1015AB00(v6, a2, a3);
      return v4;
    }
    else
    {
      sub_101582E0((char)v4, &unk_10380BD0);
      sub_101572D0(v6);
      return nullptr;
    }
  }
  return result;
}
