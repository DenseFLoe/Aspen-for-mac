int __cdecl sub_10166F90(int a1, void **a2, void ***a3, int *a4, char *a5, size_t Size)
{
  void **v7; // ebx
  void **v8; // edi
  void **v9; // ebp
  int v10; // ebp
  int v12; // eax
  int v13; // eax
  int (__cdecl *v14)(int, int, int, void **, int, void **, int); // eax
  int v15; // eax
  void **v16; // ebp
  int v17; // [esp-1Ch] [ebp-2Ch]
  int v18; // [esp-14h] [ebp-24h]
  int v19; // [esp-Ch] [ebp-1Ch]
  void **Block; // [esp+8h] [ebp-8h]
  int v21; // [esp+Ch] [ebp-4h]
  int v22; // [esp+14h] [ebp+4h]
  int v23; // [esp+20h] [ebp+10h]

  v7 = nullptr;
  v23 = *a4;
  if ( *(_DWORD *)(a1 + 8) == 0 || *(_DWORD *)(a1 + 12) == 0 || *(_DWORD *)(a1 + 16) == 0 )
  {
    sub_100F7360(10, 107, 101, (int)"crypto\\dsa\\dsa_ossl.c", 189);
    return 0;
  }
  v8 = (void **)sub_10153640();
  v9 = (void **)sub_10153640();
  Block = v9;
  if ( v8 != nullptr && v9 != nullptr )
  {
    if ( a2 != nullptr )
    {
      v7 = a2;
    }
    else
    {
      v7 = (void **)sub_10163ED0();
      if ( v7 == nullptr )
        goto LABEL_8;
    }
    v21 = sub_10153680(*(_DWORD **)(a1 + 12));
    v22 = sub_1001A870(*(_DWORD *)(a1 + 12)) + 2;
    if ( sub_10153D90((int)v8, v22) != nullptr && sub_10153D90((int)v9, v22) != nullptr )
    {
      while ( 1 )
      {
        v12 = a5 != nullptr
            ? sub_10164200(v8, *(_DWORD **)(a1 + 12), *(_DWORD *)(a1 + 24), a5, Size, (int)v7)
            : sub_10164410((int)v8, *(_DWORD *)(a1 + 12));
        if ( v12 == 0 )
          break;
        if ( !sub_101535C0((int)v8) )
        {
          sub_10153870((int)v8, 4);
          sub_10153870((int)v9, 4);
          if ( ((*(_BYTE *)(a1 + 28) & 1) == 0
             || sub_101819E0(a1 + 32, *(LPCRITICAL_SECTION *)(a1 + 52), *(_DWORD *)(a1 + 8), (int)v7) != 0)
            && sub_10187B30(v9, v8, *(_DWORD *)(a1 + 12)) != 0
            && sub_10187B30(v8, v9, *(_DWORD *)(a1 + 12)) != 0 )
          {
            v13 = sub_10153500(v9, v21);
            sub_101532C0(v13, v8, v9, v22);
            v19 = *(_DWORD *)(a1 + 32);
            v14 = *(int (__cdecl **)(int, int, int, void **, int, void **, int))(*(_DWORD *)(a1 + 44) + 20);
            v18 = *(_DWORD *)(a1 + 8);
            v17 = *(_DWORD *)(a1 + 16);
            v15 = v14 != nullptr ? v14(a1, v23, v17, v8, v18, v7, v19) : sub_10185CF0(v23, v17, v8, v18, v7, v19);
            if ( v15 != 0 && sub_10188B50(0, v23, v23, *(_DWORD *)(a1 + 12), v7) != 0 )
            {
              v16 = sub_10166EF0((int)v8, *(_DWORD *)(a1 + 12), v7);
              if ( v16 != nullptr )
              {
                sub_101531D0(*a3);
                *a3 = v16;
                v10 = 1;
                goto LABEL_9;
              }
            }
          }
          break;
        }
      }
    }
  }
LABEL_8:
  sub_100F7360(10, 107, 3, (int)"crypto\\dsa\\dsa_ossl.c", 277);
  v10 = 0;
LABEL_9:
  if ( v7 != a2 )
    sub_10163E20(v7);
  sub_101531D0(v8);
  sub_101531D0(Block);
  return v10;
}
