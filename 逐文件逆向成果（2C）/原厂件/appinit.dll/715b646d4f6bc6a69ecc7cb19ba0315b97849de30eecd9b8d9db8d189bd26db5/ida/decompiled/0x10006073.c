BOOL __cdecl sub_10006073(char *Str1, char *Str2)
{
  char *v2; // esi
  char *v3; // edi
  int v4; // ebx
  int v5; // ecx
  char v7[4]; // [esp+Ch] [ebp-4h] BYREF

  v2 = Str1;
  if ( Str1 == nullptr )
    return false;
  v3 = Str2;
  if ( Str2 == nullptr )
    return false;
  sub_100149D8(2, off_103ECD48[0], 251, "Entered...");
  if ( sub_1000688B(v2) != 0 )
    return false;
  if ( sub_1000688B(v3) != 0 )
    return false;
  sub_100149D8(2, off_103ECD48[0], 261, "( %s, %s )", v2, v3);
  v4 = sub_1000B235(v2);
  if ( v4 != sub_1000B235(v3) )
    return false;
  if ( v4 != 0 )
  {
    v5 = strcmp(v2, v3);
  }
  else
  {
    sub_1021FEA0(v2, (int)"%lx", (char)&Str1);
    sub_1021FEA0(v3, (int)"%lx", (char)v7);
    v5 = Str1 != *(char **)v7;
  }
  return v5 == 0;
}
