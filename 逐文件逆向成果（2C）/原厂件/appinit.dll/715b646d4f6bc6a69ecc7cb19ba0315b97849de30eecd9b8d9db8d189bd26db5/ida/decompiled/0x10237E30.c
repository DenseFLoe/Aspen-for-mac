void sub_10237E30()
{
  int v0; // eax
  int *v1; // esi
  unsigned int v2; // ecx

  v0 = sub_102432E0();
  v1 = (int *)v0;
  if ( v0 != 0 )
  {
    if ( sub_10235A60(v0) && v1[1] != 0 )
    {
      sub_1023EDD0(&dword_103D73A8);
      dword_103D73B8 = 0;
      v2 = 0;
      dword_103D73A8 = *v1;
      dword_103D73AC = v1[1];
      dword_103D73B0 = v1[2];
      dword_103D73B4 = v1[3];
      dword_103D73B8 = 0;
      if ( dword_103D73AC != 0 )
      {
        do
        {
          if ( *(_BYTE *)(*(_DWORD *)(dword_103D73A8 + 4 * v2) + 4) == 0 )
            ++dword_103D73B8;
          ++v2;
        }
        while ( v2 < dword_103D73AC );
      }
      if ( dword_103D73B8 == dword_103D73AC )
      {
        sub_10237F10();
        free(v1);
        return;
      }
    }
    else
    {
      sub_10235710((int)v1, 1);
    }
    free(v1);
  }
}
