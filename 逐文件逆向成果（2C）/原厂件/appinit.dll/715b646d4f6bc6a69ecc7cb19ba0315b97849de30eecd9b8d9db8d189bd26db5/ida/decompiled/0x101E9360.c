const char *__cdecl sub_101E9360(_DWORD *a1, int **a2, int a3)
{
  int **v3; // ebx
  int *v4; // ebp
  int v5; // esi
  int v6; // eax
  const char *v7; // ecx
  int v8; // esi
  int v9; // ebx
  const char *result; // eax
  char *v11; // ebx

  v3 = a2;
  v4 = *a2;
  v5 = a3;
  if ( *a2 != nullptr )
  {
    sub_10148E40((int)a1, (int)"%*sOrganization: %s\n", a3, Default, *(const char **)(*v4 + 8));
    v6 = sub_10147B80(v4[1]);
    v7 = "s";
    if ( v6 <= 1 )
      v7 = Default;
    sub_10148E40((int)a1, (int)"%*sNumber%s: ", a3, Default, v7);
    v8 = 0;
    if ( sub_10147B80(v4[1]) > 0 )
    {
      do
      {
        v9 = sub_10147D40((int *)v4[1], v8);
        if ( v8 != 0 )
          sub_101488F0(a1, (int)", ");
        if ( v9 != 0 )
        {
          result = sub_101DF0A0(0, v9);
          v11 = (char *)result;
          if ( result == nullptr )
            return result;
          sub_101488F0(a1, (int)result);
          sub_100F4610(v11);
        }
        else
        {
          sub_101488F0(a1, (int)"(null)");
        }
        ++v8;
      }
      while ( v8 < sub_10147B80(v4[1]) );
      v3 = a2;
    }
    sub_101488F0(a1, (int)"\n");
    v5 = a3;
  }
  result = (const char *)v3[1];
  if ( result != nullptr )
    return (const char *)sub_10148E40((int)a1, (int)"%*sExplicit Text: %s\n", v5, Default, *((const char **)result + 2));
  return result;
}
