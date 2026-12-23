int __cdecl sub_1001BC04(char *Buffer, int a2)
{
  int v2; // ecx
  int i; // edx
  char v6[4]; // [esp+1Ch] [ebp-10h] BYREF

  sub_1021FEA0(Buffer, (int)"%2x-%2x-%2x-%2x,%2x-%2x-%2x-%2x-%2x-%2x", (char)v6);
  v2 = 0;
  for ( i = 0; i < 4; ++i )
    *(_BYTE *)(a2 + i + 2) = v6[4 * i];
  do
  {
    *(_BYTE *)(a2 + v2 + 6) = v6[4 * v2 + 22];
    ++v2;
  }
  while ( v2 < 6 );
  return 1;
}
