char **__cdecl sub_10225670(char **a1, char *a2, char *a3, int (__cdecl *a4)(_DWORD))
{
  char *v5; // [esp+3Ch] [ebp-Ch]
  char *v7; // [esp+44h] [ebp-4h]

  while ( a2 != a3 && a4(*a2) == 0 )
    ++a2;
  v7 = a2;
  v5 = a2;
  if ( a2 != a3 )
  {
    while ( ++v7 != a3 )
    {
      if ( a4(*v7) == 0 )
        *v5++ = *v7;
    }
  }
  *a1 = v5;
  return a1;
}
