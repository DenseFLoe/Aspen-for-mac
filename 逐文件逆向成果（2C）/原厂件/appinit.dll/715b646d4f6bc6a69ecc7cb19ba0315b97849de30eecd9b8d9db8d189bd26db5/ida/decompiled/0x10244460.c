char *__cdecl sub_10244460(int a1)
{
  int i; // ecx
  char v3; // al
  char v4; // al
  char Source[132]; // [esp+4h] [ebp-84h] BYREF

  if ( a1 == 0 )
    return nullptr;
  memset(Source, 0, 0x81u);
  for ( i = 0; i < 129; ++i )
  {
    v3 = Source[i + a1 - (_DWORD)Source];
    if ( (i & 1) != 0 )
      v4 = v3 - 53;
    else
      v4 = v3 ^ 0x1D;
    Source[i] = v4;
    if ( v4 == 0 )
      break;
  }
  return _strdup(Source);
}
