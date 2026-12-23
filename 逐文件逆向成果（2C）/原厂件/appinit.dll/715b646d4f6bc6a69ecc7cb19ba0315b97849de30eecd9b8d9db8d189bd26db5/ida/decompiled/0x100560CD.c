int __cdecl sub_100560CD(char *Str1, char *Source, char *Str)
{
  int v3; // ebx
  int i; // esi
  void *v5; // eax
  int v6; // esi
  _BYTE *v7; // eax
  int j; // esi
  char Destination[1040]; // [esp+Ch] [ebp-41Ch] BYREF
  void *Block[3]; // [esp+41Ch] [ebp-Ch] BYREF

  v3 = sub_10055359(*(_DWORD *)Str1);
  if ( Source == nullptr )
    return 805;
  strcpy(Destination, Source);
  for ( i = 0; i < 3; ++i )
  {
    v5 = sub_10014645(0x410u);
    Block[i] = v5;
    if ( v5 == nullptr )
    {
      while ( --i >= 0 )
      {
        free(Block[i]);
        Block[i] = nullptr;
      }
      return 818;
    }
    memset(v5, 0, 0x410u);
  }
  v6 = 0;
  sub_1005559D((unsigned int *)Str1, (int)Block);
  do
  {
    v7 = Block[v6];
    if ( v7 == nullptr || *v7 == 0 )
      break;
    if ( sub_10055E8F(Str1, v7, Destination, Str) != 0 )
      sub_1003063B(v3, (int)off_10408C28, 816, 1, Block[v6]);
    ++v6;
  }
  while ( v6 < 3 );
  for ( j = 0; j < 3; ++j )
  {
    free(Block[j]);
    Block[j] = nullptr;
  }
  return 0;
}
