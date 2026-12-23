int __stdcall sub_10236B50(_DWORD *Block)
{
  int v1; // edi
  int v2; // eax
  void *v3; // edx
  char *v4; // ecx
  __int16 v5; // ax

  v1 = 1;
  if ( Block != nullptr )
  {
    if ( *Block != 0 )
      Sleep(1000 * *Block);
    v2 = Block[3];
  }
  else
  {
    v2 = 0;
  }
  if ( sub_10236800(v2) == 1 )
  {
    dword_103D73A0 = 2;
    v1 = 0;
  }
  else
  {
    dword_103D73A0 = 3;
  }
  if ( Block != nullptr )
  {
    if ( Block[1] != 0 )
      ((void (__cdecl *)(bool, _DWORD))Block[1])(dword_103D73A0 == 2, Block[2]);
    v3 = (void *)Block[3];
    if ( v3 != nullptr )
    {
      v4 = (char *)Block[3];
      do
      {
        v5 = *(_WORD *)v4;
        v4 += 2;
      }
      while ( v5 != 0 );
      memset(v3, 0, 2 * ((v4 - ((_BYTE *)v3 + 2)) >> 1));
      free((void *)Block[3]);
      Block[3] = 0;
    }
    free(Block);
  }
  return v1;
}
