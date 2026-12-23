void __cdecl sub_10231720(_DWORD *Block, unsigned int a2)
{
  unsigned int i; // esi
  void *v3; // edx
  char *v4; // eax
  __int16 v5; // cx

  if ( Block != nullptr )
  {
    for ( i = 0; i < a2; ++i )
    {
      v3 = (void *)Block[i];
      if ( v3 != nullptr )
      {
        v4 = (char *)Block[i];
        do
        {
          v5 = *(_WORD *)v4;
          v4 += 2;
        }
        while ( v5 != 0 );
        memset(v3, 0, 2 * ((v4 - ((_BYTE *)v3 + 2)) >> 1));
        free((void *)Block[i]);
        Block[i] = 0;
      }
    }
    free(Block);
  }
}
