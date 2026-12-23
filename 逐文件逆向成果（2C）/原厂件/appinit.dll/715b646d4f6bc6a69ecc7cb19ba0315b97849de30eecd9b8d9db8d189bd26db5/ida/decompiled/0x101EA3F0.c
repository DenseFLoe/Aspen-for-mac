int *__cdecl sub_101EA3F0(int a1, int a2, int *a3)
{
  char *v3; // esi
  int v4; // eax
  int *result; // eax
  int v6; // ecx
  char *v7; // esi

  if ( *(_DWORD *)a2 != 0 )
  {
    v3 = sub_10152B80(*(unsigned __int8 **)(*(_DWORD *)a2 + 8), **(_DWORD **)a2);
    sub_101DE660("keyid", v3, &a3);
    sub_100F4610(v3);
  }
  v4 = *(_DWORD *)(a2 + 4);
  if ( v4 != 0 )
  {
    result = sub_101E2A00(0, v4, a3);
    a3 = result;
  }
  else
  {
    result = a3;
  }
  v6 = *(_DWORD *)(a2 + 8);
  if ( v6 != 0 )
  {
    v7 = sub_10152B80(*(unsigned __int8 **)(v6 + 8), *(_DWORD *)v6);
    sub_101DE660("serial", v7, &a3);
    sub_100F4610(v7);
    return a3;
  }
  return result;
}
