int __cdecl sub_10022B3B(int a1)
{
  int v2; // [esp+0h] [ebp-4h]

  LOBYTE(v2) = HIBYTE(a1);
  BYTE1(v2) = BYTE2(a1);
  BYTE2(v2) = BYTE1(a1);
  HIBYTE(v2) = a1;
  return v2;
}
