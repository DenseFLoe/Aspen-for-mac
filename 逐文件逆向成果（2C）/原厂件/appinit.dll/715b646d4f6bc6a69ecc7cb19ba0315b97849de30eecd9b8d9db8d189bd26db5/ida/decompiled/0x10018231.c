void __cdecl sub_10018231(int a1, int a2)
{
  int v2; // esi
  unsigned int v3; // eax
  int v4; // edx

  v2 = 0;
  v3 = j_unknown_libname_169(0);
  srand(v3);
  if ( a2 > 0 )
  {
    do
    {
      v4 = rand() % 17 + 48;
      if ( (v4 < 48 || v4 > 57) && (unsigned int)(v4 - 65) > 5 )
      {
        if ( (unsigned int)(v4 - 58) > 2 )
          LOBYTE(v4) = v4 + 4;
        else
          LOBYTE(v4) = v4 - 4;
      }
      *(_BYTE *)(v2 + a1) = v4;
      ++v2;
    }
    while ( v2 < a2 );
  }
}
