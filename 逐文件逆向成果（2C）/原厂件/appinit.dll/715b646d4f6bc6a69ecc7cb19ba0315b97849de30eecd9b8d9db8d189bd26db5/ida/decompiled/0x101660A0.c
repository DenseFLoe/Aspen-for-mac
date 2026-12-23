int __cdecl sub_101660A0(int a1, int a2, int a3, _DWORD *a4, int a5)
{
  int result; // eax
  int v6; // edi
  void *v7; // eax
  void *v8; // esi

  result = sub_10166140(a1, a2, a3, 0, 0, 0);
  v6 = result;
  if ( result != 0 )
  {
    v7 = sub_100F45E0(result);
    v8 = v7;
    if ( v7 != nullptr )
    {
      result = sub_10166140(a1, a2, a3, v7, v6, a5);
      if ( result != 0 )
      {
        *a4 = v8;
      }
      else
      {
        sub_100F4610(v8);
        return 0;
      }
    }
    else
    {
      sub_100F7360(16, 281, 65, (int)"crypto\\ec\\ec_oct.c", 140);
      return 0;
    }
  }
  return result;
}
