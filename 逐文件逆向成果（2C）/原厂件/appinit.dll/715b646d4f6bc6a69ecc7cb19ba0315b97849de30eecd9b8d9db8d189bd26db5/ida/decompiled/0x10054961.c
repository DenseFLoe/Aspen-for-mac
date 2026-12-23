int __cdecl sub_10054961(int a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  int result; // eax
  char v6; // al
  int v7; // [esp+10h] [ebp-4h] BYREF

  v7 = 0;
  *a2 = 0;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0;
  result = sub_10055559(a1, &v7);
  if ( result == 0 )
  {
    v6 = v7;
    if ( (v7 & 1) != 0 )
      *a2 = 1;
    if ( (v6 & 2) != 0 )
      *a3 = 1;
    if ( (v6 & 4) != 0 )
      *a4 = 1;
    if ( (v6 & 8) != 0 )
      *a5 = 1;
    return 0;
  }
  return result;
}
