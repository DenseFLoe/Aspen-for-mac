int __cdecl sub_1008AC4B(unsigned int *a1, int a2, char *Str)
{
  int v3; // edi
  size_t v5; // eax
  void (__cdecl *v6)(int, _BYTE *, int, _DWORD); // eax
  _BYTE v7[1024]; // [esp+8h] [ebp-400h] BYREF

  v3 = sub_10055359(*a1);
  if ( v3 == 0 )
    return 821;
  memset(v7, 0, sizeof(v7));
  v5 = strlen(Str);
  sub_10088802(a1, (int)Str, v7, v5, 0, 0, 95);
  v6 = *(void (__cdecl **)(int, _BYTE *, int, _DWORD))(v3 + 136);
  if ( v6 != nullptr )
    v6(a2, v7, 1024, 0);
  return 0;
}
