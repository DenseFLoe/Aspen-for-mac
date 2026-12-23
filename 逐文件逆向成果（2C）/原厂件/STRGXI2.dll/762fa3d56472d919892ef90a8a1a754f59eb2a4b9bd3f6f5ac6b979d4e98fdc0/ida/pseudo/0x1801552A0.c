__int64 __fastcall sub_1801552A0(char *a1, char *a2, int a3)
{
  __int64 v4; // rsi
  unsigned __int64 v6; // rax
  char Source[10416]; // [rsp+20h] [rbp-28D8h] BYREF

  v4 = a3;
  memset(Source, 0, 0x28A2u);
  if ( a1 == nullptr )
    return 11;
  if ( a2 == nullptr )
    return 11;
  if ( (int)v4 < 2 )
    return 11;
  v6 = -1;
  do
    ++v6;
  while ( a1[v6] != 0 );
  if ( v6 > 0x28A0 || (unsigned int)sub_1801577C0(Source, a1, 0x28A0u) != 0 )
    return 11;
  strncpy(a2, Source, (int)v4 - 1);
  a2[v4 - 1] = 0;
  return 0;
}
