int __cdecl sub_10065176(char *a1, int a2)
{
  char *v2; // esi
  int v3; // ebx
  char *v4; // edi
  char v5; // al
  int v6; // edi

  v2 = a1;
  v3 = 0;
  v4 = a1;
  if ( *a1 != 0 )
  {
    do
    {
      if ( sub_10064D39(*v4, a2) != 0 )
        break;
      ++v4;
      ++v3;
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
          *v2++ = v5;
          v5 = v2[v6];
        }
        while ( v5 != 0 );
      }
      *v2 = 0;
    }
  }
  return v3;
}
