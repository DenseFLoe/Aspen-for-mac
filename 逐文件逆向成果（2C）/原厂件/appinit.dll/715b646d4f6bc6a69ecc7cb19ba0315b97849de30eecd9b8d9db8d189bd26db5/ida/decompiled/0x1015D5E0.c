void *__cdecl sub_1015D5E0(int a1)
{
  void *v2; // eax
  void *v3; // esi

  if ( a1 == 0 )
    return nullptr;
  v2 = sub_100F4840(0x10u);
  v3 = v2;
  if ( v2 != nullptr )
  {
    *((_DWORD *)v2 + 1) = 4;
    if ( sub_1015D590((int)v2, a1) != 0 )
    {
      return v3;
    }
    else
    {
      sub_1015D650(v3);
      return nullptr;
    }
  }
  else
  {
    sub_100F7360(13, 130, 65, (int)"crypto\\asn1\\asn1_lib.c", 318);
    return nullptr;
  }
}
