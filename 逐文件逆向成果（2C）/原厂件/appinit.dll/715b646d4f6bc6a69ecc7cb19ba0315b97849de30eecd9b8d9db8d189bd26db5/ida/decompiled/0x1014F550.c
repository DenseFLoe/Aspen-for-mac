int __cdecl sub_1014F550(int a1, int a2, int *a3, int a4)
{
  int v4; // edi
  int v5; // eax
  int v6; // eax
  int result; // eax
  int *v8; // esi

  v4 = *(_DWORD *)(a1 + 20);
  v5 = sub_100B5ED0(a4);
  v6 = sub_101425F0(v5);
  if ( v6 < 0 )
    return 0;
  v8 = a3;
  *a3 = v6;
  if ( a2 != 0 )
  {
    result = sub_1017D5E0(*(_DWORD *)(v4 + 20), a2, &a1);
    if ( result == 0 )
      return result;
    *v8 = a1;
  }
  return 1;
}
