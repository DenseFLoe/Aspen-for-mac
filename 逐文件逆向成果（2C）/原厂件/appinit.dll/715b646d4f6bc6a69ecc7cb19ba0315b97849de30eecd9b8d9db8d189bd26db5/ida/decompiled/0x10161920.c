int __cdecl sub_10161920(int a1, int a2)
{
  int result; // eax
  int v3; // eax
  _DWORD *v4; // eax
  int *v5; // edi
  void *v6; // esi
  unsigned int v7; // eax
  char *v8; // eax
  int v9; // eax
  int v10; // ebx
  int v11; // esi
  int v12; // eax
  void *Block; // [esp+4h] [ebp-14h] BYREF
  int *v14; // [esp+8h] [ebp-10h] BYREF
  int v15; // [esp+Ch] [ebp-Ch]
  int v16; // [esp+10h] [ebp-8h] BYREF
  int v17; // [esp+14h] [ebp-4h] BYREF

  v15 = 0;
  Block = nullptr;
  result = sub_1018E8B0(a2, &v14, &v17);
  if ( result != 0 )
  {
    v3 = sub_10142F80(*v14);
    if ( !sub_10161720(a1, v3) )
    {
      sub_100F7360(16, 239, 148, (int)"crypto\\ec\\ec_ameth.c", 730);
      return 0;
    }
    v4 = (_DWORD *)v14[1];
    if ( *v4 != 16 )
      return 0;
    v16 = *(_DWORD *)(v4[1] + 8);
    v5 = (int *)sub_10157580(0, (int)&v16, **(_DWORD **)(v14[1] + 4));
    if ( v5 != nullptr )
    {
      v6 = (void *)sub_1018E900(a2);
      if ( v6 != nullptr )
      {
        v7 = sub_10142F80(*v5);
        v8 = sub_10142EE0(v7);
        v9 = sub_101438F0((int)v8);
        v10 = v9;
        if ( v9 != 0
          && (sub_10035C10(v9) & 0xF0007) == 0x10002
          && sub_10167D70(v6, v10, 0, 0, nullptr) != 0
          && sub_10142000((int)v6, v5[1]) > 0 )
        {
          v11 = sub_10141FA0((int)v6);
          if ( sub_100F5EF0(a1, 408, 1024, 4103, v11, 0) > 0 )
          {
            v12 = sub_10190270(&Block, v5, v17, v11);
            if ( v12 != 0 && sub_100F5EF0(a1, 408, 1024, 4105, v12, (int)Block) > 0 )
            {
              Block = nullptr;
              v15 = 1;
            }
          }
        }
      }
    }
    sub_10157450((char)v5);
    sub_100F4610(Block);
    return v15;
  }
  return result;
}
