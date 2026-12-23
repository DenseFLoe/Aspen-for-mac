int __cdecl sub_1014EAF0(int a1, void *a2, _DWORD *a3, int a4, int a5)
{
  int v5; // ecx

  v5 = *(_DWORD *)(*(_DWORD *)(sub_10035C10(a1) + 8) + 24);
  if ( a2 == nullptr )
  {
    *a3 = 114;
    return 1;
  }
  if ( *a3 < 0x72u )
  {
    sub_100F7360(16, 277, 100, (int)"crypto\\ec\\ecx_meth.c", 770);
    return 0;
  }
  if ( sub_1017CB40(a2, a4, a5, v5, *(_DWORD *)(v5 + 60), 0, 0) == 0 )
    return 0;
  *a3 = 114;
  return 1;
}
