int __cdecl sub_100B7430(char a1, char *Source)
{
  _WORD v3[32]; // [esp+4h] [ebp-44h] BYREF

  memset(v3, 0, sizeof(v3));
  memset(&v3[13], 32, 16);
  LOBYTE(v3[0]) = 49;
  LOBYTE(v3[24]) = a1;
  strncpy_s((char *)&v3[13], 0x10u, Source, strlen(Source));
  if ( dword_105255C8(v3) != 0 )
    return HIBYTE(v3[0]);
  else
    return 0;
}
