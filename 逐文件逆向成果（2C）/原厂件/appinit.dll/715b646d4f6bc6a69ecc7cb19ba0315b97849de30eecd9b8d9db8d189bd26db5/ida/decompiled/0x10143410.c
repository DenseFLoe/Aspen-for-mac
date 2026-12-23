char **__cdecl sub_10143410(const char *a1, void *a2)
{
  unsigned int v2; // eax
  int v4; // eax
  int v5; // edi
  int v6; // eax
  int v7; // ebx
  void *v8; // ebp
  int v9; // esi
  void *v10; // [esp+4h] [ebp-4h] BYREF

  if ( a2 == nullptr )
  {
    v2 = sub_10143330(a1);
    if ( v2 != 0 )
      return sub_10142E50(v2);
    v2 = sub_10142CD0(a1);
    if ( v2 != 0 )
      return sub_10142E50(v2);
  }
  v4 = sub_1015ACF0(0, 0, a1, -1);
  v5 = v4;
  if ( v4 <= 0 )
    return nullptr;
  v6 = sub_1015D940(0, v4, 6);
  v7 = v6;
  if ( v6 < 0 )
    return nullptr;
  v8 = sub_100F45E0(v6);
  if ( v8 != nullptr )
  {
    a2 = v8;
    sub_1015D9C0(&a2, 0, v5, 6, 0);
    sub_1015ACF0(a2, v5, a1, -1);
    v10 = v8;
    v9 = sub_1015B270(0, &v10, v7);
    sub_100F4610(v8);
    return (char **)v9;
  }
  else
  {
    sub_100F7360(8, 108, 65, (int)"crypto\\objects\\obj_dat.c", 380);
    return nullptr;
  }
}
