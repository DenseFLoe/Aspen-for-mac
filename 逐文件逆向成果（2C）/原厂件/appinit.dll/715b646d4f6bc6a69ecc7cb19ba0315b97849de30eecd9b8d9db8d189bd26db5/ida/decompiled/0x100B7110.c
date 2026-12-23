int __cdecl sub_100B7110(char a1, char a2, char *Source, int a4, __int16 a5)
{
  _WORD v6[32]; // [esp+8h] [ebp-44h] BYREF

  memset(v6, 0, sizeof(v6));
  v6[4] = a5;
  memset(&v6[5], 32, 16);
  HIBYTE(v6[1]) = a2;
  LOBYTE(v6[0]) = 32;
  LOBYTE(v6[24]) = a1;
  *(_DWORD *)&v6[2] = a4;
  strncpy_s((char *)&v6[5], 0x10u, Source, strlen(Source));
  if ( dword_105255C8(v6) == 0 )
    return 0;
  sub_10062460(nullptr, (_BYTE *)HIBYTE(v6[0]));
  return HIBYTE(v6[0]);
}
