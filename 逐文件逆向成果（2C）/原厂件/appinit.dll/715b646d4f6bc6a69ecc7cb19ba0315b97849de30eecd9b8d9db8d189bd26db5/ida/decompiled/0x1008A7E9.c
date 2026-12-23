int __cdecl sub_1008A7E9(char *Str1, const char *a2, char *Source)
{
  int i; // esi
  void *v4; // eax
  int j; // esi
  const char *v6; // eax
  int k; // esi
  void *Block[3]; // [esp+10h] [ebp-3D34h] BYREF
  int v10[3914]; // [esp+1Ch] [ebp-3D28h] BYREF

  sub_10055359(*(_DWORD *)Str1);
  sub_10052C9D(v10);
  sub_100541AB(Str1, Source, (int)v10);
  memset(Block, 0, sizeof(Block));
  for ( i = 0; i < 3; ++i )
  {
    v4 = sub_10014645(0x410u);
    Block[i] = v4;
    if ( v4 == nullptr )
    {
      while ( --i >= 0 )
      {
        free(Block[i]);
        Block[i] = nullptr;
      }
      return 818;
    }
    memset(v4, 0, 0x410u);
  }
  sub_100552F4(Str1, (int)Block);
  for ( j = 0; j < 3; ++j )
  {
    v6 = (const char *)Block[j];
    if ( v6 == nullptr )
      break;
    if ( *v6 == 0 )
      break;
    sub_1008A6E1(Str1, v6, a2, (int)v10);
  }
  for ( k = 0; k < 3; ++k )
  {
    if ( Block[k] != nullptr )
    {
      free(Block[k]);
      Block[k] = nullptr;
    }
  }
  return 0;
}
