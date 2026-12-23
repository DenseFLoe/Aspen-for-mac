int __cdecl sub_10021FD2(char *String2, const char *Val, char *Str, char *a4, int *a5)
{
  int v5; // esi
  signed int v6; // eax
  char **i; // edi
  int v9; // [esp+8h] [ebp-1Ch] BYREF
  HANDLE hMutex; // [esp+Ch] [ebp-18h] BYREF
  _BYTE Buf1[20]; // [esp+10h] [ebp-14h] BYREF

  v9 = 17;
  sub_100149D8(2, off_1040587C[0], 1269, "Entered.");
  if ( String2 == nullptr || Val == nullptr && Str == nullptr )
    return 901;
  if ( a4 != nullptr )
  {
    if ( a5 == nullptr )
      return 901;
    if ( *a5 < 6400 )
      return 902;
  }
  if ( Val == nullptr )
  {
    memset(Buf1, 0, 0x11u);
    v9 = 17;
    if ( sub_1005B950(Str, Buf1, (int)&v9) != 0 )
      return 901;
    goto LABEL_17;
  }
  v6 = strlen(Val);
  v9 = v6;
  if ( v6 < 1 )
    return 919;
  if ( v6 > 17 )
    return 901;
  sub_100029F6(Buf1, Val, 17);
LABEL_17:
  for ( i = (char **)dword_104FE3EC; i != nullptr && (*i == nullptr || _stricmp(*i, String2) != 0); i = (char **)i[5] )
    ;
  if ( i == nullptr )
    return 923;
  if ( sub_10021D7F(String2, &hMutex) != 0 )
    return 938;
  v5 = sub_10021E31(i, 64);
  if ( v5 == 0 )
  {
    v5 = sub_1005BE5C(*i, Buf1, a4, (int)a5);
    if ( v5 == 0 )
      sub_100149D8(2, off_1040587C[0], 1369, "Leaving, no errors.");
    sub_1005BB98();
  }
  sub_1000162C(hMutex);
  return v5;
}
