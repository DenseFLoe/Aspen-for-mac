int __cdecl sub_100B7260(_BYTE *a1, char a2, char a3, char a4)
{
  int v4; // esi
  bool v5; // zf
  _BYTE v7[64]; // [esp+8h] [ebp-44h] BYREF

  memset(v7, 0, sizeof(v7));
  v4 = 0;
  v5 = *a1 == 0;
  v7[0] = 50;
  v7[10] = a2;
  v7[12] = a3;
  v7[13] = a4;
  if ( v5 )
    return 0;
  while ( 1 )
  {
    v7[48] = a1[v4 + 1];
    if ( dword_105255C8(v7) != 0 )
      break;
    if ( ++v4 >= (unsigned __int8)*a1 )
      return 0;
  }
  sub_10062460(nullptr, (_BYTE *)v7[1]);
  return v7[1];
}
