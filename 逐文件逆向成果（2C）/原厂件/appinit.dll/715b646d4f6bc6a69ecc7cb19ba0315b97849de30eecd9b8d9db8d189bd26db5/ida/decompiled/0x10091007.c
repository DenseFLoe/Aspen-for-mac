void __cdecl sub_10091007(_BYTE *a1)
{
  int v1; // esi
  char v2; // al
  _BYTE *v3; // ecx
  char v4; // al

  v1 = 0;
  if ( *a1 != 0 )
  {
    do
    {
      if ( isspace((char)a1[v1]) != 0 )
      {
        ++v1;
      }
      else
      {
        v2 = a1[v1];
        *a1 = v2;
        if ( v2 != 0 )
        {
          v3 = a1;
          do
          {
            ++v1;
            ++v3;
            v4 = a1[v1];
            *v3 = v4;
          }
          while ( v4 != 0 );
        }
      }
    }
    while ( a1[v1] != 0 );
  }
}
