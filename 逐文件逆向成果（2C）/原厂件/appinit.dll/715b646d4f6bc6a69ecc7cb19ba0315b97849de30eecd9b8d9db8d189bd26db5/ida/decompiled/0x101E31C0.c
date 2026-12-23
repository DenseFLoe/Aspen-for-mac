int __cdecl sub_101E31C0(_DWORD *a1, int *a2)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int *v6; // edi
  int v7; // ebx
  int i; // esi
  int v10; // eax

  if ( a1 != nullptr )
  {
    if ( *a1 == 1 )
      return 1;
    v2 = a1[1];
    if ( v2 != 0 )
    {
      v3 = sub_101B07B0(v2, 0x55u, -1);
      if ( v3 < 0 )
        return 1;
      v4 = sub_101B0790(a1[1], v3);
      if ( v4 != 0 )
      {
        v5 = sub_101DF5E0(v4);
        v6 = (int *)v5;
        if ( v5 != 0 )
        {
          v7 = sub_10147B80(v5);
          if ( sub_10147C30((int)a2, v7) == 0 )
          {
            sub_100F7360(34, 123, 65, (int)"crypto\\x509v3\\v3_alt.c", 261);
            return 0;
          }
          for ( i = 0; i < v7; ++i )
          {
            v10 = sub_10147D40(v6, i);
            sub_10147C10(a2, v10);
          }
          sub_10147A00((void **)v6);
          return 1;
        }
      }
      sub_100F7360(34, 123, 126, (int)"crypto\\x509v3\\v3_alt.c", 255);
      return 0;
    }
  }
  sub_100F7360(34, 123, 127, (int)"crypto\\x509v3\\v3_alt.c", 247);
  return 0;
}
