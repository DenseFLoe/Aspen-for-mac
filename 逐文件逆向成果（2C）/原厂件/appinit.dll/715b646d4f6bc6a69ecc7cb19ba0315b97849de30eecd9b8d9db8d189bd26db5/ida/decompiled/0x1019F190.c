int __cdecl sub_1019F190(int a1, int a2, int a3, int a4)
{
  int v4; // edi
  int v5; // eax
  int v6; // esi
  int v7; // eax
  int v8; // eax
  int (__cdecl *v9)(int, int, int, int, int, int); // ecx
  int v10; // edx
  int v11; // eax
  int (__cdecl *v12)(int, int, int, int, int, int); // eax

  v4 = sub_10141F70(a1);
  v5 = sub_100F5B70(a1);
  v6 = sub_10035C10(v5) & 0xF0007;
  if ( (v6 == 1 || v6 == 2) && a4 == 0 )
  {
    v7 = sub_10141FA0(a1);
    v8 = sub_101A84C0(a2, 8 * v7, v4);
    v9 = nullptr;
    v10 = v8;
    if ( v6 == 2 )
      v9 = sub_101BCB60;
    *(_DWORD *)(v4 + 248) = sub_101A7940;
    *(_DWORD *)(v4 + 252) = v9;
  }
  else
  {
    v11 = sub_10141FA0(a1);
    v10 = sub_101A86B0(a2, 8 * v11, v4);
    v12 = nullptr;
    if ( v6 == 2 )
      v12 = sub_101BCB60;
    *(_DWORD *)(v4 + 248) = sub_101A7EE0;
    *(_DWORD *)(v4 + 252) = v12;
  }
  if ( v10 >= 0 )
    return 1;
  sub_100F7360(6, 133, 143, (int)"crypto\\evp\\e_aes.c", 2662);
  return 0;
}
