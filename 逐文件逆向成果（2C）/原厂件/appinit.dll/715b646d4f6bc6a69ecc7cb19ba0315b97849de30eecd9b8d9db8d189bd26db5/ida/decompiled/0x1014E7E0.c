int __cdecl sub_1014E7E0(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int v6; // eax
  int v8; // [esp+0h] [ebp-8h] BYREF
  int v9; // [esp+4h] [ebp-4h] BYREF

  sub_10157470(&v8, &v9, 0, a4);
  v6 = sub_10142F80(v8);
  if ( (v6 == 1087 || v6 == 1088) && v9 == -1 )
    return sub_100F5210(a1, 0, 0, 0, a6) != 0 ? 2 : 0;
  sub_100F7360(16, 270, 102, (int)"crypto\\ec\\ecx_meth.c", 517);
  return 0;
}
