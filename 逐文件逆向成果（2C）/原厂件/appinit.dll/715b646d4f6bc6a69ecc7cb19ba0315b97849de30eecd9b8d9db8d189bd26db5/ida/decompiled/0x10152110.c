int __cdecl sub_10152110(int a1, void *a2, size_t a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  int result; // eax
  int v10; // esi
  size_t v11; // [esp+4h] [ebp-44h] BYREF
  _BYTE v12[64]; // [esp+8h] [ebp-40h] BYREF

  result = sub_1017D2A0(a1, a2, a3, a4, a5, v12, &v11);
  if ( result != 0 )
  {
    v10 = sub_10152190(a1, v12, v11, a6, a7, a8, a9);
    sub_10141B90(v12, 0x40u);
    return v10;
  }
  return result;
}
