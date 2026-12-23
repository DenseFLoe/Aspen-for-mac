int __cdecl sub_1007345F(int a1, char *Str, char *Buffer)
{
  int v3; // edi
  int v4; // esi
  INT i; // eax
  int j; // eax
  char Src[1028]; // [esp+Ch] [ebp-404h] BYREF

  v3 = 1;
  v4 = sub_1000DB09();
  memset(Src, 0, 0x401u);
  if ( v4 == 1 )
  {
    for ( i = sub_10006BB6(Str, Src, 1); i == 0; i = sub_10006BB6(Str, Src, v3) )
    {
      ++v3;
      if ( sub_1003DD82(Src, a1) )
        return 1;
    }
  }
  else
  {
    if ( Buffer != nullptr && sub_10042EBC(Buffer, a1) == 1 )
      return 1;
    for ( j = sub_1001419E(Str, Src, 1); j == 0; j = sub_1001419E(Str, Src, v3) )
    {
      ++v3;
      if ( sub_10042EBC(Src, a1) == 1 )
        return 1;
    }
  }
  return 0;
}
