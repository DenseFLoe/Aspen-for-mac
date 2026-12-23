int __cdecl sub_101D7630(int a1, int a2, int *a3)
{
  int v3; // eax
  int (__cdecl *v4)(int *, _DWORD *); // eax
  _DWORD v6[8]; // [esp+0h] [ebp-24h] BYREF
  int v7; // [esp+20h] [ebp-4h]

  v6[0] = 0;
  v6[1] = a1;
  v3 = *a3;
  memset(&v6[2], 0, 24);
  v7 = 0;
  v6[0] = 5;
  v4 = *(int (__cdecl **)(int *, _DWORD *))(v3 + 8);
  if ( v4 != nullptr && v4(a3, v6) <= 0 )
    return -1;
  else
    return 0;
}
