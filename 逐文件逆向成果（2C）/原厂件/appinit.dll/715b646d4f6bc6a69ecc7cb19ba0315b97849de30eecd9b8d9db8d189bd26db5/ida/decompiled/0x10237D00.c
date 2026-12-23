void sub_10237D00()
{
  int v0; // eax
  int *v1; // ebx
  unsigned int i; // esi
  void *v3; // edi
  char *v4; // eax
  __int16 v5; // cx

  v0 = sub_10242DD0();
  v1 = (int *)v0;
  if ( v0 != 0 )
  {
    if ( sub_10235A60(v0) && v1[1] != 0 )
    {
      for ( i = 0; i < dword_103D73C0; ++i )
      {
        v3 = *(void **)(dword_103D73BC + 4 * i);
        if ( v3 != nullptr )
        {
          v4 = *(char **)(dword_103D73BC + 4 * i);
          do
          {
            v5 = *(_WORD *)v4;
            v4 += 2;
          }
          while ( v5 != 0 );
          memset(v3, 0, 2 * ((v4 - ((_BYTE *)v3 + 2)) >> 1));
          free(v3);
        }
      }
      sub_10235710((int)&dword_103D73BC, 1);
      dword_103D73BC = *v1;
      dword_103D73C0 = v1[1];
      dword_103D73C4 = v1[2];
      dword_103D73C8 = v1[3];
      free(v1);
    }
    else
    {
      sub_10235710((int)v1, 1);
      free(v1);
    }
  }
}
