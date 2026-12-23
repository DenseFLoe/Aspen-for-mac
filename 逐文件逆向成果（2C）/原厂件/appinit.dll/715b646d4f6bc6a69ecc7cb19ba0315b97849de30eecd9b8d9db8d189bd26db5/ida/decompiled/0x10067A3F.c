int __cdecl sub_10067A3F(_BYTE *a1, int *a2, int *a3)
{
  int v3; // ecx
  int v4; // eax

  v3 = 0;
  if ( a1 != nullptr && a2 != nullptr && a3 != nullptr )
  {
    if ( *a1 != 42 )
    {
LABEL_7:
      *a3 = v3;
      return 0;
    }
    v4 = sub_10022D07(a1[1]);
    *a2 = v4;
    if ( v4 >= 0 )
    {
      *a2 = v4 + 10;
      v3 = 2;
      goto LABEL_7;
    }
  }
  return -2;
}
