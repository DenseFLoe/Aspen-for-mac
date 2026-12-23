int __cdecl sub_1007DFCD(char *Str, _DWORD *a2, int a3, char *Str1)
{
  int result; // eax
  char *v5; // edx
  char v6[28]; // [esp+0h] [ebp-24h] BYREF
  char Str2[8]; // [esp+1Ch] [ebp-8h] BYREF

  if ( sub_1007E1FE(Str1) != 0 )
    return -2;
  memset(v6, 0, 0x19u);
  if ( strcmp(Str1, "3") < 0 )
  {
    result = sub_1007E06C(Str, Str2, 7u, a3);
    if ( result == 0 )
    {
      if ( Str2[0] == 32 )
      {
        v5 = Str2;
        do
        {
          *v5 = v5[1];
          ++v5;
        }
        while ( *v5 != 0 );
      }
      return sub_100B03C3(Str2, (int)a2);
    }
  }
  else
  {
    result = sub_1007E06C(Str, v6, 0x19u, a3);
    if ( result == 0 )
    {
      *a2 = unknown_libname_126(v6);
      return 0;
    }
  }
  return result;
}
