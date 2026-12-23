int __cdecl sub_10021E31(char **a1, char a2)
{
  int v2; // eax
  int v3; // eax

  if ( a1 != nullptr )
  {
    if ( *a1 == nullptr )
      return 906;
    v2 = a2 & 0x70;
    if ( v2 == 64 )
    {
      if ( sub_1005C29D(*a1, 66) != 905 )
        return 0;
      v3 = sub_1005C29D(*a1, 65);
      goto LABEL_8;
    }
    if ( v2 == 32 )
    {
      v3 = sub_1005C29D(*a1, 34);
LABEL_8:
      if ( v3 == 0 )
        return 0;
      return 906;
    }
  }
  return 901;
}
