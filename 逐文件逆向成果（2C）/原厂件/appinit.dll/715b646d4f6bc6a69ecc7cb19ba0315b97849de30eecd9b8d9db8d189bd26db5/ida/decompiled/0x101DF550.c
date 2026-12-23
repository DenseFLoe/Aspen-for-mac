const char *__cdecl sub_101DF550(const char *a1)
{
  const char *v1; // esi
  const char *v3; // edi

  v1 = a1;
  if ( *a1 == 0 )
    return nullptr;
  while ( sub_10154C50(*v1, 8u) )
  {
    if ( *++v1 == 0 )
      return nullptr;
  }
  if ( *v1 == 0 )
    return nullptr;
  v3 = &v1[strlen(v1) - 1];
  if ( v3 != v1 )
  {
    while ( sub_10154C50(*v3, 8u) )
    {
      if ( --v3 == v1 )
      {
        if ( *v1 == 0 )
          return nullptr;
        return v1;
      }
    }
    if ( v1 != v3 )
      *((_BYTE *)v3 + 1) = 0;
  }
  if ( *v1 == 0 )
    return nullptr;
  return v1;
}
