int __cdecl sub_10019072(int a1, int a2)
{
  int result; // eax
  unsigned int v4; // esi

  result = sub_10030881();
  if ( result == 1 && a2 > 0 )
  {
    v4 = ((unsigned int)(a2 - 1) >> 2) + 1;
    do
    {
      result = *(_DWORD *)a1;
      *(_BYTE *)a1 = HIBYTE(*(_DWORD *)a1);
      *(_BYTE *)(a1 + 1) = BYTE2(result);
      *(_BYTE *)(a1 + 2) = BYTE1(result);
      *(_BYTE *)(a1 + 3) = result;
      a1 += 4;
      --v4;
    }
    while ( v4 != 0 );
  }
  return result;
}
