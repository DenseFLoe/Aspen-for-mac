int __cdecl sub_101663A0(_DWORD *a1)
{
  _DWORD *v1; // eax
  int v2; // esi
  struct _RTL_CRITICAL_SECTION *v4; // eax
  int v5; // eax
  int (__cdecl *v6)(int); // eax
  int v7; // [esp-8h] [ebp-Ch]

  v1 = sub_100F4840(0x30u);
  v2 = (int)v1;
  if ( v1 == nullptr )
  {
    sub_100F7360(16, 245, 65, (int)"crypto\\ec\\ec_kmeth.c", 78);
    return 0;
  }
  v1[8] = 1;
  v4 = sub_10147FF0();
  *(_DWORD *)(v2 + 44) = v4;
  if ( v4 == nullptr )
  {
    sub_100F7360(16, 245, 65, (int)"crypto\\ec\\ec_kmeth.c", 85);
    sub_100F4610((void *)v2);
    return 0;
  }
  *(char **)v2 = off_1040C4C0[0];
  if ( a1 != nullptr )
  {
    if ( sub_10142810(a1) == 0 )
    {
      v7 = 94;
LABEL_8:
      sub_100F7360(16, 245, 38, (int)"crypto\\ec\\ec_kmeth.c", v7);
LABEL_9:
      sub_1014A660((char *)v2);
      return 0;
    }
    *(_DWORD *)(v2 + 4) = a1;
  }
  else
  {
    *(_DWORD *)(v2 + 4) = sub_10193AD0();
  }
  if ( *(_DWORD *)(v2 + 4) != 0 )
  {
    v5 = sub_100F6150(*(_DWORD *)(v2 + 4));
    *(_DWORD *)v2 = v5;
    if ( v5 == 0 )
    {
      v7 = 103;
      goto LABEL_8;
    }
  }
  *(_DWORD *)(v2 + 8) = 1;
  *(_DWORD *)(v2 + 28) = 4;
  if ( sub_10155140(8, v2, (int **)(v2 + 40)) == nullptr )
    goto LABEL_9;
  v6 = *(int (__cdecl **)(int))(*(_DWORD *)v2 + 8);
  if ( v6 != nullptr && v6(v2) == 0 )
  {
    sub_100F7360(16, 245, 70, (int)"crypto\\ec\\ec_kmeth.c", 117);
    goto LABEL_9;
  }
  return v2;
}
