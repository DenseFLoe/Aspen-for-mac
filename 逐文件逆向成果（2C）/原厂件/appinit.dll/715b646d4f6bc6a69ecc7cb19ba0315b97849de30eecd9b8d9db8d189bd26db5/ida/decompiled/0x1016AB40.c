int __cdecl sub_1016AB40(int *a1, int *a2, int a3)
{
  int v3; // ebx
  int v5; // edi
  int v6; // esi
  void *v7; // eax
  _BYTE *v8; // esi
  int v9; // eax
  int (__cdecl *v10)(int); // eax
  int v11; // [esp+4h] [ebp-4h] BYREF

  v11 = *a2;
  v3 = sub_10158680(nullptr, (int)&v11, a3, (int)&unk_10389154);
  if ( v3 == 0 )
  {
    sub_100F7360(16, 146, 16, (int)"crypto\\ec\\ec_asn1.c", 899);
    return 0;
  }
  if ( a1 == nullptr || (v5 = *a1, *a1 == 0) )
  {
    v5 = sub_1014A7A0();
    if ( v5 == 0 )
    {
      sub_100F7360(16, 146, 65, (int)"crypto\\ec\\ec_asn1.c", 905);
      goto LABEL_25;
    }
  }
  if ( *(_DWORD *)(v3 + 8) != 0 )
  {
    sub_101647B0(*(void ***)(v5 + 12));
    *(_DWORD *)(v5 + 12) = sub_1016A880(*(int **)(v3 + 8));
  }
  if ( *(_DWORD *)(v5 + 12) == 0 )
  {
    sub_100F7360(16, 146, 16, (int)"crypto\\ec\\ec_asn1.c", 917);
    goto LABEL_25;
  }
  *(_DWORD *)(v5 + 8) = *(_DWORD *)v3;
  v6 = *(_DWORD *)(v3 + 4);
  if ( v6 == 0 )
  {
    sub_100F7360(16, 146, 125, (int)"crypto\\ec\\ec_asn1.c", 929);
LABEL_25:
    if ( a1 == nullptr || *a1 != v5 )
      sub_1014A660((char *)v5);
    sub_101582E0(v3, (int)&unk_10389154);
    return 0;
  }
  sub_100F5B70(*(_DWORD *)(v3 + 4));
  sub_100F6140(v6);
  if ( sub_1014A820(v5) == 0 )
    goto LABEL_25;
  sub_10165110(*(void **)(v5 + 16));
  v7 = sub_101655F0(*(_DWORD **)(v5 + 12));
  *(_DWORD *)(v5 + 16) = v7;
  if ( v7 == nullptr )
  {
    sub_100F7360(16, 146, 16, (int)"crypto\\ec\\ec_asn1.c", 936);
    goto LABEL_25;
  }
  if ( *(_DWORD *)(v3 + 12) != 0 )
  {
    v8 = (_BYTE *)sub_100F6140(*(_DWORD *)(v3 + 12));
    v9 = sub_100F5B70(*(_DWORD *)(v3 + 12));
    if ( sub_1014A7B0((_DWORD *)v5, v8, v9, 0) == 0 )
    {
      sub_100F7360(16, 146, 16, (int)"crypto\\ec\\ec_asn1.c", 947);
      goto LABEL_25;
    }
  }
  else
  {
    v10 = *(int (__cdecl **)(int))(**(_DWORD **)(v5 + 12) + 184);
    if ( v10 == nullptr || v10(v5) == 0 )
      goto LABEL_25;
    *(_DWORD *)(v5 + 24) |= 2u;
  }
  if ( a1 != nullptr )
    *a1 = v5;
  sub_1016A960(v3);
  *a2 = v11;
  return v5;
}
