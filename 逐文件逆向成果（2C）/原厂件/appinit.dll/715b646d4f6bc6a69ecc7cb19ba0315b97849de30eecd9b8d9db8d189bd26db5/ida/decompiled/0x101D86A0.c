int __cdecl sub_101D86A0(int a1, int a2, int a3)
{
  void **v3; // eax
  int v5; // eax
  int v6; // ecx
  int v7; // [esp+0h] [ebp-4h] BYREF

  v3 = (void **)sub_101424B0(a1);
  if ( a3 < *((_DWORD *)*v3 + 2) )
    return 0;
  v5 = sub_100F49F0(v3, a2, &v7);
  v6 = v7;
  if ( v5 <= 0 )
    return -1;
  return v6;
}
