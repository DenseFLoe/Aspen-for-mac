int __cdecl sub_101A3DD0(void *a1, int a2, int a3, char *a4)
{
  int v5; // edi
  _BYTE v6[16]; // [esp+0h] [ebp-54h] BYREF
  char v7[20]; // [esp+10h] [ebp-44h] BYREF
  char Src[48]; // [esp+24h] [ebp-30h] BYREF

  if ( a2 != 29 )
    return -2;
  if ( a1 == nullptr )
    return 0;
  v5 = sub_1001A940((int)a1);
  if ( a3 != 48 )
    return 0;
  if ( sub_101A3D50((int)a1, a4, 0x30u) <= 0 )
    return 0;
  memset(Src, 54, sizeof(Src));
  if ( sub_1022CE90(v5, Src, 48) == 0 || sub_1022CB10(v6, v5) == 0 )
    return 0;
  if ( sub_10143B00((_DWORD *)(v5 + 92), Src, 0x28u) == 0 )
    return 0;
  if ( sub_10143980(v7, (int *)(v5 + 92)) == 0 )
    return 0;
  if ( sub_101A3D20(a1) == 0 )
    return 0;
  if ( sub_101A3D50((int)a1, a4, 0x30u) <= 0 )
    return 0;
  memset(Src, 92, sizeof(Src));
  if ( sub_1022CE90(v5, Src, 48) == 0
    || sub_1022CE90(v5, v6, 16) == 0
    || sub_10143B00((_DWORD *)(v5 + 92), Src, 0x28u) == 0
    || sub_10143B00((_DWORD *)(v5 + 92), v7, 0x14u) == 0 )
  {
    return 0;
  }
  sub_10141B90(v6, 0x10u);
  sub_10141B90(v7, 0x14u);
  return 1;
}
