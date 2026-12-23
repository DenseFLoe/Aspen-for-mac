char *__cdecl sub_10211A60(char *a1, _DWORD *a2, char *Str)
{
  size_t Size; // [esp+18h] [ebp-18h]
  unsigned int v5; // [esp+1Ch] [ebp-14h]
  _DWORD *v6; // [esp+20h] [ebp-10h]
  unsigned __int8 v7; // [esp+2Dh] [ebp-3h]

  Size = a2[4];
  v5 = strlen(Str);
  if ( sub_102192A0(a2) - Size < v5 )
    unknown_libname_19();
  v6 = a2;
  if ( a2[5] >= 0x10u )
    v6 = (_DWORD *)*a2;
  sub_101F8580(a1, v7, (int)a2, v6, Size, Str, v5);
  return a1;
}
