_DWORD *__cdecl sub_1014B310(_DWORD *a1)
{
  _DWORD *v1; // eax
  _DWORD *v2; // esi
  struct _RTL_CRITICAL_SECTION *v4; // eax
  int v5; // eax
  int v6; // eax
  int (__cdecl *v7)(_DWORD *); // eax
  int v8; // [esp-8h] [ebp-Ch]

  v1 = sub_100F4840(0x38u);
  v2 = v1;
  if ( v1 == nullptr )
  {
    sub_100F7360(10, 103, 65, (int)"crypto\\dsa\\dsa_lib.c", 54);
    return nullptr;
  }
  v1[9] = 1;
  v4 = sub_10147FF0();
  v2[13] = v4;
  if ( v4 == nullptr )
  {
    sub_100F7360(10, 103, 65, (int)"crypto\\dsa\\dsa_lib.c", 61);
    sub_100F4610(v2);
    return nullptr;
  }
  v5 = sub_10166EE0();
  v2[11] = v5;
  v2[7] = *(_DWORD *)(v5 + 32) & 0xFFFFFBFF;
  if ( a1 != nullptr )
  {
    if ( sub_10142810(a1) == 0 )
    {
      v8 = 71;
LABEL_8:
      sub_100F7360(10, 103, 38, (int)"crypto\\dsa\\dsa_lib.c", v8);
LABEL_9:
      sub_1014B270((char *)v2);
      return nullptr;
    }
    v2[12] = a1;
  }
  else
  {
    v2[12] = sub_101671E0();
  }
  if ( v2[12] != 0 )
  {
    v6 = sub_1001A940(v2[12]);
    v2[11] = v6;
    if ( v6 == 0 )
    {
      v8 = 80;
      goto LABEL_8;
    }
  }
  v2[7] = *(_DWORD *)(v2[11] + 32) & 0xFFFFFBFF;
  if ( sub_10155140(7, v2, v2 + 10) == 0 )
    goto LABEL_9;
  v7 = *(int (__cdecl **)(_DWORD *))(v2[11] + 24);
  if ( v7 != nullptr && v7(v2) == 0 )
  {
    sub_100F7360(10, 103, 70, (int)"crypto\\dsa\\dsa_lib.c", 92);
    goto LABEL_9;
  }
  return v2;
}
