int __cdecl sub_10008ECF(int a1, int a2)
{
  int v2; // ebx
  char Source[64]; // [esp+Ch] [ebp-40h] BYREF

  v2 = 0;
  memset(Source, 0, sizeof(Source));
  *(_BYTE *)(a1 + 373) = 0;
  if ( sub_10005F0A(Source, 0x40u, a2) != 0 || Source[0] == 0 )
    return 129;
  strncpy((char *)(a1 + 373), Source, 0x3Fu);
  *(_BYTE *)(a1 + 436) = 0;
  return v2;
}
