__int64 __fastcall sub_18004EEC0(const CHAR **a1, char a2)
{
  const CHAR *v3; // rcx
  int v4; // edx

  if ( a1 != nullptr )
  {
    v3 = *a1;
    if ( v3 == nullptr )
      return 906;
    v4 = a2 & 0x70;
    if ( v4 == 64 )
    {
      if ( (unsigned int)sub_18009E090(v3) != 905 )
        return 0;
      v3 = *a1;
      goto LABEL_7;
    }
    if ( v4 == 32 )
    {
LABEL_7:
      if ( (unsigned int)sub_18009E090(v3) == 0 )
        return 0;
      return 906;
    }
  }
  return 901;
}
