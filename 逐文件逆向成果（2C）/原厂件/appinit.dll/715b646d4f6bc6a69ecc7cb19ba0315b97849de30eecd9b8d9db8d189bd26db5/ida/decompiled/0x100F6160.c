void *__cdecl sub_100F6160(int a1, int a2, int a3)
{
  void *result; // eax
  void *v4; // esi
  int v5; // edi
  int v6; // [esp+8h] [ebp-4h] BYREF

  result = (void *)sub_10152D20(a3, &v6);
  v4 = result;
  if ( result != nullptr )
  {
    v5 = (*(int (__cdecl **)(int, int, int, void *))(*(_DWORD *)a1 + 100))(a1, a2, v6, result);
    sub_100F4610(v4);
    return (void *)v5;
  }
  return result;
}
