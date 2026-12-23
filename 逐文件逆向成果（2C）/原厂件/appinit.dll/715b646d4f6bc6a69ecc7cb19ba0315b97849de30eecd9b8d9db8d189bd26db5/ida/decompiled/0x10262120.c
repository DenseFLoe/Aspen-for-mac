int __stdcall sub_10262120(wint_t *a1)
{
  int v1; // ecx
  wint_t *v2; // edx
  bool v3; // zf
  int v4; // eax
  wint_t v5; // cx
  int v6; // edi
  wint_t *v7; // esi

  if ( a1 != nullptr )
  {
    v1 = 0;
    v2 = a1;
    if ( *a1 != 0 )
    {
      do
      {
        v3 = v2[v1] == 46;
        v4 = v1 + 1;
        ++v2;
        if ( !v3 )
          v4 = v1;
        v1 = v4;
      }
      while ( v2[v4] != 0 );
      if ( v4 == 3 )
      {
        v5 = *a1;
        v6 = 0;
        v7 = a1;
        while ( iswctype(v5, 4u) != 0 || *v7 == 46 )
        {
          v7 = &a1[++v6];
          v5 = *v7;
          if ( *v7 == 0 )
            return 1;
        }
      }
    }
  }
  return 0;
}
