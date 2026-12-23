int __cdecl sub_100B71E0(int a1)
{
  _DWORD v2[16]; // [esp+4h] [ebp-44h] BYREF

  memset(v2, 0, sizeof(v2));
  LOBYTE(v2[0]) = 55;
  v2[1] = a1;
  LOWORD(v2[2]) = 256;
  if ( dword_105255C8(v2) == 0 )
    return 0;
  sub_10062460(nullptr, (_BYTE *)BYTE1(v2[0]));
  return BYTE1(v2[0]);
}
