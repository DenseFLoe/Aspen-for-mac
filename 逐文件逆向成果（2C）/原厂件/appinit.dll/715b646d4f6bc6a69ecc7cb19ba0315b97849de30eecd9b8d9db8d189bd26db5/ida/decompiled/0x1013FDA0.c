int (__cdecl **__cdecl sub_1013FDA0(int a1, int a2, int a3))(int, int, int, int)
{
  void (__cdecl *v3)(int, int *, int, char **, char *); // edx
  int v5; // eax
  char *v6; // [esp+8h] [ebp-8Ch] BYREF
  int v7; // [esp+Ch] [ebp-88h] BYREF
  char v8[127]; // [esp+10h] [ebp-84h] BYREF
  char v9; // [esp+8Fh] [ebp-5h] BYREF

  v3 = *(void (__cdecl **)(int, int *, int, char **, char *))(a1 + 60);
  v7 = a2;
  v6 = v8;
  v3(a1, &v7, a3, &v6, &v9);
  if ( v7 != a3 )
    return nullptr;
  *v6 = 0;
  if ( sub_1013ECC0("UTF-16", v8) != 0 && *(_DWORD *)(a1 + 68) == 2 )
    return (int (__cdecl **)(int, int, int, int))a1;
  v5 = sub_1013F8D0(v8);
  if ( v5 == -1 )
    return nullptr;
  return off_1040C2CC[v5];
}
