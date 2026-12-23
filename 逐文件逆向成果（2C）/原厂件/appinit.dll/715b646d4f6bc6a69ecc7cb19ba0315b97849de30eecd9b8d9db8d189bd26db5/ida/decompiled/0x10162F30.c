int __cdecl sub_10162F30(int a1)
{
  _DWORD **v1; // edi
  int v2; // ecx
  int *v4; // [esp+4h] [ebp-8h] BYREF
  int v5; // [esp+8h] [ebp-4h] BYREF

  v1 = (_DWORD **)sub_1018F000(a1);
  sub_1018EFC0(a1, 0, 0, 0, &v4);
  v2 = sub_10142F80(*v4);
  if ( v2 == 912 )
    return sub_10163870(0, v1, v4, 0);
  if ( **v1 != 912 )
    return v2 == 6 || sub_1015E1B0(v2, nullptr, &v5) != 0 && v5 == 6;
  sub_100F7360(4, 158, 144, (int)"crypto\\rsa\\rsa_ameth.c", 739);
  return 0;
}
