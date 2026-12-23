int __cdecl sub_10022CBE(char *Str, int a2)
{
  signed int v2; // eax
  int v3; // ebx
  char *v4; // edi
  int i; // ecx

  v2 = strlen(Str);
  if ( v2 != a2 )
  {
    if ( v2 <= a2 )
    {
      v3 = v2;
      if ( v2 >= 0 )
      {
        v4 = &Str[v2];
        do
        {
          v4[a2 - v2] = *v4;
          --v4;
          --v3;
        }
        while ( v3 >= 0 );
      }
      for ( i = a2 - v2; --i >= 0; Str[i] = 65 )
        ;
    }
    else
    {
      Str[a2] = 0;
    }
  }
  return 0;
}
