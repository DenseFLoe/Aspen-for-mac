int __cdecl sub_10023C4F(int a1, unsigned int a2, _BYTE *a3, unsigned int *a4)
{
  unsigned int *v4; // edx
  _BYTE *v5; // esi
  unsigned int v6; // eax
  unsigned int i; // edx

  if ( a1 != 0 )
  {
    v4 = a4;
    if ( a4 != nullptr )
    {
      v5 = a3;
      v6 = 2 * a2 + 1;
      if ( a3 == nullptr )
      {
        *a4 = v6;
        return 0;
      }
      if ( *a4 >= v6 )
      {
        if ( a2 != 0 )
        {
          for ( i = 0; i < a2; ++i )
          {
            *v5 = off_104058DC[*(unsigned __int8 *)(i + a1) >> 4];
            v5 += 2;
            *(v5 - 1) = off_104058DC[*(_BYTE *)(i + a1) & 0xF];
          }
          v4 = a4;
        }
        *v5 = 0;
        *v4 = 2 * a2;
        return 0;
      }
    }
  }
  return 1;
}
