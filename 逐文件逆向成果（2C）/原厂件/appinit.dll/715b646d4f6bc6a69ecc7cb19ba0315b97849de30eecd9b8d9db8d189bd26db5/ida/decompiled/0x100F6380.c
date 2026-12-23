void **__cdecl sub_100F6380(int *a1, void *a2, int a3)
{
  int v3; // edi
  void *v5; // esi
  int v6; // eax
  int v7; // ebp
  void **v8; // eax
  void **v9; // edi
  int (__cdecl *v10)(void **); // eax

  v3 = a3;
  if ( a3 == -1 )
  {
    if ( a1 == nullptr )
      return nullptr;
    v3 = *a1;
  }
  v5 = a2;
  if ( a2 != nullptr || a1 != nullptr && ((v5 = (void *)a1[5]) != nullptr || (v5 = (void *)a1[4]) != nullptr) )
  {
    if ( sub_10142810(v5) == 0 )
    {
      sub_100F7360(6, 157, 38, "crypto\\evp\\pmeth_lib.c", 119);
      return nullptr;
    }
  }
  else
  {
    v5 = (void *)sub_1014BAC0(v3);
  }
  if ( v5 != nullptr )
    v6 = sub_1014BA80(v5, v3);
  else
    v6 = sub_100F62B0(v3);
  v7 = v6;
  if ( v6 == 0 )
  {
    sub_10142760(v5);
    sub_100F7360(6, 157, 156, "crypto\\evp\\pmeth_lib.c", 140);
    return nullptr;
  }
  v8 = (void **)sub_100F4840(0x28u);
  v9 = v8;
  if ( v8 == nullptr )
  {
    sub_10142760(v5);
    sub_100F7360(6, 157, 65, "crypto\\evp\\pmeth_lib.c", 149);
    return nullptr;
  }
  v8[1] = v5;
  *v8 = (void *)v7;
  v8[4] = nullptr;
  v8[2] = a1;
  if ( a1 != nullptr )
    sub_100F5DF0((int)a1);
  v10 = *(int (__cdecl **)(void **))(v7 + 8);
  if ( v10 == nullptr || v10(v9) > 0 )
    return v9;
  *v9 = nullptr;
  sub_100F60F0(v9);
  return nullptr;
}
