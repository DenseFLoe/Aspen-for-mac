void __cdecl sub_10235BA0(_DWORD *a1, int (__cdecl *a2)(_DWORD, _DWORD))
{
  unsigned int v2; // ecx
  int v3; // ebx
  signed int v4; // esi
  int v5; // edx

  if ( a1 != nullptr )
  {
    v2 = a1[1];
    if ( v2 >= 2 )
    {
      do
      {
        v3 = 0;
        v4 = 0;
        if ( (int)(v2 - 1) <= 0 )
          break;
        do
        {
          if ( a2(*(_DWORD *)(*a1 + 4 * v4), *(_DWORD *)(*a1 + 4 * v4 + 4)) > 0 )
          {
            v3 = 1;
            v5 = *(_DWORD *)(*a1 + 4 * v4);
            *(_DWORD *)(*a1 + 4 * v4) = *(_DWORD *)(*a1 + 4 * v4 + 4);
            *(_DWORD *)(*a1 + 4 * v4 + 4) = v5;
          }
          v2 = a1[1];
          ++v4;
        }
        while ( v4 < (int)(v2 - 1) );
      }
      while ( v3 != 0 );
    }
  }
}
