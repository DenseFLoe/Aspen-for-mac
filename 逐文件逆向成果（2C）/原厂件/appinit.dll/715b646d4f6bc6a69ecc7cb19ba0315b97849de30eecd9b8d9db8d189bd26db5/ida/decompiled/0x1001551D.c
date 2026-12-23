int __cdecl sub_1001551D(char *a1)
{
  char *v1; // ecx
  char v2; // al
  int v3; // esi
  char *v4; // edx
  char v5; // al
  int v6; // edx

  v1 = a1;
  v2 = *a1;
  v3 = 0;
  v4 = a1;
  if ( *a1 != 0 )
  {
    do
    {
      if ( v2 != 48 )
        break;
      ++v4;
      ++v3;
      v2 = *v4;
    }
    while ( *v4 != 0 );
    if ( a1 != v4 )
    {
      v5 = *v4;
      if ( *v4 != 0 )
      {
        v6 = v4 - a1;
        do
        {
          *v1++ = v5;
          v5 = v1[v6];
        }
        while ( v5 != 0 );
      }
      *v1 = 0;
    }
  }
  return v3;
}
