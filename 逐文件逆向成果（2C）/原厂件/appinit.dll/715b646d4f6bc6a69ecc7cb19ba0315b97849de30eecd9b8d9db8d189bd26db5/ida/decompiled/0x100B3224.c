int __cdecl sub_100B3224(int a1, int a2, int a3, char *Src)
{
  int v5; // eax
  int v6; // esi
  char *v7; // eax
  char *v8; // edi
  int v9; // esi

  if ( Src == nullptr )
    return 3501;
  v5 = sub_100B5BA0(a1);
  v6 = v5;
  if ( v5 < 16 )
    return 3501;
  v7 = (char *)sub_10014645(v5 + 2);
  v8 = v7;
  if ( v7 != nullptr )
  {
    memmove(v7, Src, 8u);
    memmove(v8 + 8, Src + 8, 8u);
    v9 = sub_100B5C2C(a1, a2, a3, v8, v6, (int)(Src + 16), 24);
    if ( v9 != 0 )
      v9 = 3508;
  }
  else
  {
    v9 = 3509;
  }
  free(v8);
  return v9;
}
