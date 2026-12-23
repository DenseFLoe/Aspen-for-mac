char *__cdecl sub_10211940(char *a1, _DWORD *a2, unsigned int *a3)
{
  size_t Size; // [esp+20h] [ebp-2Ch]
  unsigned int v5; // [esp+28h] [ebp-24h]
  unsigned int *v6; // [esp+2Ch] [ebp-20h]
  _DWORD *v7; // [esp+34h] [ebp-18h]
  unsigned __int8 v8; // [esp+47h] [ebp-5h]

  Size = a2[4];
  v5 = a3[4];
  if ( sub_102192A0(a2) - Size < v5 )
    unknown_libname_19();
  v7 = a2;
  if ( a2[5] >= 0x10u )
    v7 = (_DWORD *)*a2;
  v6 = a3;
  if ( a3[5] >= 0x10 )
    v6 = (unsigned int *)*a3;
  sub_101F8580(a1, v8, (int)a2, v7, Size, v6, v5);
  return a1;
}
