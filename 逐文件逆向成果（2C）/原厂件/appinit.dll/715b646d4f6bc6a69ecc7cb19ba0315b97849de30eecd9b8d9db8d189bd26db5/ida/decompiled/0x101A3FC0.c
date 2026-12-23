int __cdecl sub_101A3FC0(void *a1)
{
  void *v1; // esp
  _DWORD v3[8]; // [esp+0h] [ebp-20h] BYREF
  void *v4; // [esp+24h] [ebp+4h]

  v4 = (void *)sub_1001A940((int)a1);
  v1 = alloca(32);
  v3[0] = 16842784;
  memset(&v3[1], 0, 12);
  memset(&v3[4], 0, 16);
  sub_101CF1E0(v4, (int)v3);
  return 1;
}
