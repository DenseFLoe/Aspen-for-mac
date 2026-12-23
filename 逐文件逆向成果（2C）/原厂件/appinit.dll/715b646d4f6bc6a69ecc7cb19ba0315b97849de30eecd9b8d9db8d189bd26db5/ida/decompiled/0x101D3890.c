int __cdecl sub_101D3890(int a1, _DWORD *a2, _DWORD *a3)
{
  int *v3; // edi
  int result; // eax
  void **v5; // eax
  void **v6; // esi

  v3 = (int *)a2[2];
  *a3 = *a2;
  result = sub_10147C10(v3, (int)a3);
  if ( result != 0 )
  {
    v5 = (void **)sub_101547B0(*(_DWORD **)(a1 + 8), (int)a3);
    v6 = v5;
    if ( v5 != nullptr )
    {
      sub_10147980(v3, (int)v5);
      sub_100F4610(v6[1]);
      sub_100F4610(v6[2]);
      sub_100F4610(v6);
    }
    return 1;
  }
  return result;
}
