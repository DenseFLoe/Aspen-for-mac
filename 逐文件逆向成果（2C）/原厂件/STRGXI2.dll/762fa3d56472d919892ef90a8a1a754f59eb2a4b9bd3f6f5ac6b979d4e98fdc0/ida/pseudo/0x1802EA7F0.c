char *__fastcall sub_1802EA7F0(HMODULE a1, HRSRC a2, char a3)
{
  int i; // [rsp+20h] [rbp-28h]
  char *v5; // [rsp+28h] [rbp-20h]
  HGLOBAL hResData; // [rsp+30h] [rbp-18h]
  char *v7; // [rsp+38h] [rbp-10h]

  hResData = LoadResource(a1, a2);
  if ( hResData == nullptr )
    return nullptr;
  v5 = (char *)LockResource(hResData);
  if ( v5 == nullptr )
    return nullptr;
  v7 = &v5[SizeofResource(a1, a2)];
  for ( i = a3 & 0xF; i != 0 && v5 < v7; --i )
    v5 += 2 * *(unsigned __int16 *)v5 + 2;
  if ( v5 >= v7 )
    return nullptr;
  if ( *(_WORD *)v5 != 0 )
    return v5;
  return nullptr;
}
