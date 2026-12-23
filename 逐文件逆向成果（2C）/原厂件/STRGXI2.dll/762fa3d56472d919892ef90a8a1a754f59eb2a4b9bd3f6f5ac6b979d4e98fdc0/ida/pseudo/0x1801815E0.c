__int64 __fastcall sub_1801815E0(char *a1, char *a2, int a3)
{
  size_t v4; // rdi
  char Source[10416]; // [rsp+20h] [rbp-28D8h] BYREF

  v4 = a3;
  memset(Source, 0, 0x28A2u);
  if ( a1 == nullptr || a2 == nullptr || (unsigned int)(v4 - 1) > 0x289F )
    return 11;
  if ( (unsigned int)sub_1801577C0(Source, a1, v4) != 0 )
    return 11;
  strncpy(a2, Source, (int)v4 - 1);
  a2[v4 - 1] = 0;
  return 0;
}
