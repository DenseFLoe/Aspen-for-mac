int __cdecl sub_101D6C40(int a1, int a2, int a3, int *a4, int *a5)
{
  int result; // eax
  void *v6; // ebx
  int v7; // edi
  int v8; // esi
  int v9; // eax
  int v10; // eax
  void *v11; // esi

  result = sub_101E8570(a1);
  v6 = (void *)result;
  if ( result != 0 )
  {
    v7 = 0;
    if ( sub_10147B80(result) <= 0 )
    {
LABEL_11:
      sub_10147BB0(v6, (void (__cdecl *)(_DWORD))sub_101A96B0);
      return 1;
    }
    while ( 1 )
    {
      v8 = sub_10147D40((int *)v6, v7);
      v9 = sub_10142F80(*(_DWORD *)(v8 + 16));
      if ( v9 == 21 )
      {
        v10 = sub_101E85C0(v8);
      }
      else
      {
        if ( v9 != 26 )
          goto LABEL_10;
        v10 = sub_101E8610(v8, a2, a3);
      }
      v11 = (void *)v10;
      if ( v10 == 0 )
      {
        sub_10147BB0(v6, (void (__cdecl *)(_DWORD))sub_101A96B0);
        return 0;
      }
      if ( sub_101D6A30(v10, a2, a3, a4, a5) == 0 )
      {
        sub_10147BB0(v11, (void (__cdecl *)(_DWORD))sub_101D67E0);
        sub_10147BB0(v6, (void (__cdecl *)(_DWORD))sub_101A96B0);
        return 0;
      }
      sub_10147BB0(v11, (void (__cdecl *)(_DWORD))sub_101D67E0);
LABEL_10:
      if ( ++v7 >= sub_10147B80((int)v6) )
        goto LABEL_11;
    }
  }
  return result;
}
