_DWORD *__cdecl sub_1014AEC0(_DWORD *a1)
{
  _DWORD *v1; // eax
  _DWORD *v2; // esi
  struct _RTL_CRITICAL_SECTION *v4; // eax
  int v5; // eax
  int v6; // eax
  int (__cdecl *v7)(_DWORD *); // eax
  int v8; // [esp-8h] [ebp-Ch]

  v1 = sub_100F4840(0x4Cu);
  v2 = v1;
  if ( v1 == nullptr )
  {
    sub_100F7360(5, 105, 65, (int)"crypto\\dh\\dh_lib.c", 47);
    return nullptr;
  }
  v1[14] = 1;
  v4 = sub_10147FF0();
  v2[18] = v4;
  if ( v4 == nullptr )
  {
    sub_100F7360(5, 105, 65, (int)"crypto\\dh\\dh_lib.c", 54);
    sub_100F4610(v2);
    return nullptr;
  }
  v5 = sub_101668B0();
  v2[16] = v5;
  v2[7] = *(_DWORD *)(v5 + 24);
  if ( a1 != nullptr )
  {
    if ( sub_10142810(a1) == 0 )
    {
      v8 = 64;
LABEL_8:
      sub_100F7360(5, 105, 38, (int)"crypto\\dh\\dh_lib.c", v8);
LABEL_9:
      sub_1014AE00((char *)v2);
      return nullptr;
    }
    v2[17] = a1;
  }
  else
  {
    v2[17] = sub_101668C0();
  }
  if ( v2[17] != 0 )
  {
    v6 = sub_10035C10(v2[17]);
    v2[16] = v6;
    if ( v6 == 0 )
    {
      v8 = 73;
      goto LABEL_8;
    }
  }
  v2[7] = *(_DWORD *)(v2[16] + 24);
  if ( sub_10155140(6, v2, v2 + 15) == 0 )
    goto LABEL_9;
  v7 = *(int (__cdecl **)(_DWORD *))(v2[16] + 16);
  if ( v7 != nullptr && v7(v2) == 0 )
  {
    sub_100F7360(5, 105, 70, (int)"crypto\\dh\\dh_lib.c", 85);
    goto LABEL_9;
  }
  return v2;
}
