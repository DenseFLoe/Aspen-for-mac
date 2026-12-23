int __cdecl sub_102233D0(_BYTE *a1, int a2)
{
  int v3; // eax

  if ( dword_103D72E4 == -1 && sub_10223C90(0) != 0 )
  {
    *a1 = 0;
    return -1;
  }
  else if ( a2 >= 9 )
  {
    v3 = sub_10223AE0(a1);
    a1[8] = 0;
    if ( v3 != 0 )
      return -1;
    else
      return 1;
  }
  else
  {
    return -1;
  }
}
