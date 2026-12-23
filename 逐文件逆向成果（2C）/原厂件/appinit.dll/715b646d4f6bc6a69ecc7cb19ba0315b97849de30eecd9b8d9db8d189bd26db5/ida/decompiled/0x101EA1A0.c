void *__cdecl sub_101EA1A0(int a1, int a2, const char *Src)
{
  void *v4; // esi

  if ( Src != nullptr )
  {
    v4 = (void *)sub_10157210();
    if ( v4 != nullptr )
    {
      if ( sub_1015D6E0((int)v4, Src, strlen(Src)) != 0 )
      {
        return v4;
      }
      else
      {
        sub_10157180(v4);
        return nullptr;
      }
    }
    else
    {
      sub_100F7360(34, 100, 65, (int)"crypto\\x509v3\\v3_ia5.c", 63);
      return nullptr;
    }
  }
  else
  {
    sub_100F7360(34, 100, 107, (int)"crypto\\x509v3\\v3_ia5.c", 49);
    return nullptr;
  }
}
