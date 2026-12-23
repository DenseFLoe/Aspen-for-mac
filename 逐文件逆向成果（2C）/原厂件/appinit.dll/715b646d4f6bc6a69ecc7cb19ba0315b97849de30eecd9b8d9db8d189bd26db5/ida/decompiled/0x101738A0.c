char __cdecl sub_101738A0(_BYTE *a1, int *a2)
{
  char result; // al
  int v3[10]; // [esp+4h] [ebp-78h] BYREF
  int v4[10]; // [esp+2Ch] [ebp-50h] BYREF
  int v5[10]; // [esp+54h] [ebp-28h] BYREF

  sub_1016EAB0((int)v3, (int)(a2 + 20));
  sub_1016ED10(v5, a2, v3);
  sub_1016ED10(v4, a2 + 10, v3);
  sub_10171CD0(a1, v4);
  sub_10171CD0(v3, v5);
  result = LOBYTE(v3[0]) << 7;
  a1[31] ^= LOBYTE(v3[0]) << 7;
  return result;
}
