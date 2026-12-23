void __cdecl sub_10068578(int a1, unsigned __int8 *a2, unsigned __int8 *a3, _DWORD *a4)
{
  unsigned __int8 *v4; // ecx
  int v5; // esi

  v4 = a2;
  if ( a2 != a3 )
  {
    v5 = a4[1];
    do
    {
      if ( *(_BYTE *)(*v4 + a1 + 72) == 5 )
      {
        v4 += 2;
      }
      else if ( *(_BYTE *)(*v4 + a1 + 72) == 6 )
      {
        v4 += 3;
      }
      else if ( *(_BYTE *)(*v4 + a1 + 72) == 7 )
      {
        v4 += 4;
      }
      else if ( *(_BYTE *)(*v4 + a1 + 72) == 9 )
      {
        ++*a4;
        if ( ++v4 != a3 && *(_BYTE *)(*v4 + a1 + 72) == 10 )
          ++v4;
        v5 = -1;
        a4[1] = -1;
      }
      else
      {
        if ( *(_BYTE *)(*v4 + a1 + 72) == 10 )
        {
          a4[1] = -1;
          v5 = -1;
          ++*a4;
        }
        ++v4;
      }
      a4[1] = ++v5;
    }
    while ( v4 != a3 );
  }
}
