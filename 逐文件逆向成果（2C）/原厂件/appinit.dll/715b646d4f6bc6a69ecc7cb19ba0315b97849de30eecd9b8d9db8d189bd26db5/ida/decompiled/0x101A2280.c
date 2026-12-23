int __cdecl sub_101A2280(int a1, int a2, int a3, int a4)
{
  int v4; // esi
  int v5; // eax
  int v7; // eax
  int v8; // ecx
  int (__cdecl *v9)(int, int, int, int, int, int); // eax

  v4 = sub_10141F70(a1);
  v5 = sub_10141FA0(a1);
  if ( (int)sub_101C2980(a2, 8 * v5, v4) >= 0 )
  {
    v7 = sub_100F5B70(a1);
    v8 = sub_10035C10(v7) & 0xF0007;
    if ( (v8 == 1 || v8 == 2) && a4 == 0 )
      *(_DWORD *)(v4 + 280) = sub_101C2940;
    else
      *(_DWORD *)(v4 + 280) = sub_101C2960;
    v9 = nullptr;
    if ( v8 == 2 )
      v9 = sub_101C29D0;
    *(_DWORD *)(v4 + 284) = v9;
    return 1;
  }
  else
  {
    sub_100F7360(6, 159, 157, (int)"crypto\\evp\\e_camellia.c", 221);
    return 0;
  }
}
