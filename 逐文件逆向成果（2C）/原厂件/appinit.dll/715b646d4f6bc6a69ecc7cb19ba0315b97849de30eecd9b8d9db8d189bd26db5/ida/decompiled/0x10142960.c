int __cdecl sub_10142960(int a1)
{
  _DWORD *v2; // edi
  int j; // esi
  int *v4; // eax
  void *v5; // eax
  int i; // esi
  void *v7; // [esp-10h] [ebp-20h]
  int v8; // [esp-Ch] [ebp-1Ch]
  void *Block; // [esp+0h] [ebp-10h]
  void *v10; // [esp+4h] [ebp-Ch]
  void *v11; // [esp+8h] [ebp-8h]
  void *v12; // [esp+Ch] [ebp-4h]

  Block = nullptr;
  v10 = nullptr;
  v11 = nullptr;
  v12 = nullptr;
  if ( dword_1053DFE0 == nullptr )
  {
    dword_1053DFE0 = (void *)sub_10154840(sub_10143620, sub_10143510);
    if ( dword_1053DFE0 == nullptr )
      return 0;
  }
  v2 = (_DWORD *)sub_1015DBF0(a1);
  if ( v2 == nullptr )
    goto LABEL_19;
  v12 = sub_100F45E0(8);
  if ( v12 == nullptr
    || v2[3] != 0 && *(_DWORD *)(a1 + 16) != 0 && (Block = sub_100F45E0(8)) == nullptr
    || *v2 != 0 && (v10 = sub_100F45E0(8)) == nullptr
    || v2[1] != 0 && (v11 = sub_100F45E0(8)) == nullptr )
  {
    sub_100F7360(8, 105, 65, (int)"crypto\\objects\\obj_dat.c", 212);
LABEL_19:
    for ( i = 0; i <= 3; ++i )
      sub_100F4610(*(&Block + i));
    sub_1015AC20(v2);
    return 0;
  }
  for ( j = 0; j <= 3; ++j )
  {
    v4 = (int *)*(&Block + j);
    if ( v4 != nullptr )
    {
      v8 = (int)*(&Block + j);
      v7 = dword_1053DFE0;
      *v4 = j;
      v4[1] = (int)v2;
      v5 = (void *)sub_101547B0(v7, v8);
      sub_100F4610(v5);
    }
  }
  v2[5] &= 0xFFFFFFF2;
  return v2[2];
}
