int __cdecl sub_10157C30(int a1, int **a2, int a3)
{
  int v4; // [esp-4h] [ebp-4h]

  v4 = **a2;
  if ( (*(_BYTE *)(a3 + 20) & 2) != 0 )
    return sub_10148E40(a1, (int)"%d\n", v4);
  else
    return sub_10148E40(a1, (int)"%u\n", v4);
}
