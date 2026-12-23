int __cdecl sub_10046769(char *Str)
{
  int v1; // edi
  size_t v2; // ebp
  void *v3; // ebx
  _DWORD *v5; // eax
  int v6; // ecx
  bool v7; // cc
  void *Block; // [esp+14h] [ebp-1A00h] BYREF
  int v9[63]; // [esp+18h] [ebp-19FCh] BYREF
  char Src[6400]; // [esp+114h] [ebp-1900h] BYREF

  Block = nullptr;
  v1 = 0;
  v2 = strlen(Str) + 1;
  v3 = sub_10014645(v2);
  if ( v3 == nullptr )
    return -1;
  sub_100029F6(Src, Str, 6400);
  if ( sub_10019575(v9) != 0 )
  {
    free(v3);
    return -1;
  }
  sub_1008263F(dword_10405CF8, Str, (char *)v3, v2, (int)&Block);
  sub_100029F6(Str, Src, 6400);
  v5 = Block;
  if ( Block != nullptr )
    goto LABEL_9;
  if ( sub_10058B88(dword_10405CF8, Str, v3, v2, (int)&Block, v9[0], 0, nullptr, 0) == 0 )
  {
    sub_100029F6(Str, Src, 6400);
    v5 = Block;
LABEL_9:
    v6 = v5[1189];
    v7 = v6 <= 6;
    if ( v6 == 6 )
    {
      if ( v5[1177] != 1 && (v5[2] == 3 || v5[2] == 2) )
        v1 = 1;
      v7 = true;
    }
    if ( !v7 && v5[1182] != 0 )
      v1 = 1;
    sub_10019B37((void **)v9);
    if ( Block != nullptr )
    {
      free(Block);
      Block = nullptr;
    }
    goto LABEL_20;
  }
  sub_10019B37((void **)v9);
  sub_100029F6(Str, Src, 6400);
  v1 = -1;
LABEL_20:
  free(v3);
  return v1;
}
