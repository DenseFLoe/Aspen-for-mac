int __cdecl sub_1018E230(int a1, size_t Size)
{
  int result; // eax
  void *v3; // esp
  int v4; // ebp
  int *v5; // edi
  void *v6; // esi
  int v7; // ecx
  int v8; // ebx
  int v9; // eax
  void *v10; // esp
  int v11; // ebx
  void *v12; // edi
  int *v13; // ebp
  int *v14; // esi
  void *v15; // esp
  size_t v16; // esi
  size_t v17; // eax
  _DWORD *v18; // edi
  int *v19; // ebp
  _DWORD *v20; // ebx
  int v21; // eax
  int v22; // eax
  int v23; // esi
  int v24; // ebx
  int v25[51]; // [esp+0h] [ebp-F4h] BYREF
  void *v26; // [esp+CCh] [ebp-28h]
  const char *v27; // [esp+D0h] [ebp-24h]
  int v28; // [esp+D4h] [ebp-20h]
  int v29; // [esp+D8h] [ebp-1Ch]
  int v30; // [esp+DCh] [ebp-18h]
  int v31; // [esp+E0h] [ebp-14h]
  int v32; // [esp+E4h] [ebp-10h]
  int v33; // [esp+E8h] [ebp-Ch]
  int v34; // [esp+ECh] [ebp-8h] BYREF
  int v35; // [esp+F0h] [ebp-4h] BYREF

  switch ( *(_DWORD *)Size )
  {
    case 0:
      v10 = alloca(8);
      v11 = Size;
      v12 = nullptr;
      v34 = 0;
      if ( *(_DWORD *)Size != 0 )
      {
        sub_100F7360(46, 141, 124, (int)"crypto\\cms\\cms_env.c", 304);
        return 0;
      }
      v13 = *(int **)(Size + 4);
      v14 = (int *)v13[6];
      v35 = *(_DWORD *)(*(_DWORD *)(a1 + 4) + 12);
      v29 = 0;
      if ( v14 != nullptr )
      {
        if ( sub_1018E6E0(Size, v29) == 0 )
          goto LABEL_29;
        goto LABEL_22;
      }
      result = sub_100F6220(v13[5], v29);
      v14 = (int *)result;
      if ( result == 0 )
        return result;
      if ( sub_100F6820((int *)result) > 0 )
      {
LABEL_22:
        if ( sub_100F5EF0((int)v14, -1, 256, 9, 0, v11) > 0 )
        {
          if ( sub_100F6720(v14, 0, &Size, *(_DWORD *)(v35 + 16), *(_DWORD *)(v35 + 20)) > 0 )
          {
            v29 = 333;
            v28 = (int)"crypto\\cms\\cms_env.c";
            v12 = sub_100F45E0(Size);
            if ( v12 != nullptr )
            {
              if ( sub_100F6720(v14, (int)v12, &Size, *(_DWORD *)(v35 + 16), *(_DWORD *)(v35 + 20)) > 0 )
              {
                sub_1015D790(v13[3], (int)v12, Size);
                v12 = nullptr;
                v34 = 1;
              }
            }
            else
            {
              sub_100F7360(46, 141, 65, (int)"crypto\\cms\\cms_env.c", 336);
            }
          }
        }
        else
        {
          sub_100F7360(46, 141, 110, (int)"crypto\\cms\\cms_env.c", 326);
        }
      }
LABEL_29:
      sub_100F60F0((void **)v14);
      v28 = 351;
      v27 = "crypto\\cms\\cms_env.c";
      v26 = v12;
      v13[6] = 0;
      sub_100F4610(v26);
      return v34;
    case 1:
      v15 = alloca(8);
      v16 = Size;
      if ( *(_DWORD *)Size != 1 )
      {
        sub_100F7360(46, 178, 181, (int)"crypto\\cms\\cms_kari.c", 376);
        return 0;
      }
      v17 = *(_DWORD *)(*(_DWORD *)(a1 + 4) + 12);
      v18 = *(_DWORD **)(Size + 4);
      v30 = *(_DWORD *)(v17 + 12);
      v19 = (int *)v18[4];
      Size = v17;
      result = sub_1018EC70(v18, v30);
      if ( result == 0 )
        return result;
      v20 = (_DWORD *)v18[1];
      if ( *v20 == -1 )
      {
        *v20 = 2;
        v21 = sub_10190190(v30, v31, v32, v33);
        v22 = sub_10157D30(v21);
        v20[1] = v22;
        if ( v22 == 0 )
          return 0;
      }
      if ( sub_1018E6E0(v16, 0) == 0 )
        return 0;
      v23 = 0;
      if ( sub_10147B80((int)v19) <= 0 )
        return 1;
      while ( 1 )
      {
        v24 = sub_10147D40(v19, v23);
        if ( sub_100F65C0(v18[5], *(_DWORD **)(v24 + 8)) <= 0
          || sub_1018EB40((int)&v35, (int)&v34, *(_DWORD *)(Size + 16), *(void **)(Size + 20), (size_t)v18, 1) == 0 )
        {
          break;
        }
        sub_1015D790(*(_DWORD *)(v24 + 4), v35, v34);
        if ( ++v23 >= sub_10147B80((int)v19) )
          return 1;
      }
      return 0;
    case 2:
      v3 = alloca(244);
      v4 = *(_DWORD *)(*(_DWORD *)(a1 + 4) + 12);
      v5 = *(int **)(Size + 4);
      v6 = nullptr;
      v7 = v5[4];
      v8 = 0;
      if ( v7 == 0 )
      {
        sub_100F7360(46, 136, 130, (int)"crypto\\cms\\cms_env.c", 628);
        return 0;
      }
      if ( sub_101A86B0(v7, 8 * v5[5], v25) != 0 )
      {
        sub_100F7360(46, 136, 115, (int)"crypto\\cms\\cms_env.c", 634);
LABEL_12:
        sub_100F4610(v6);
        goto LABEL_14;
      }
      v6 = sub_100F45E0(*(_DWORD *)(v4 + 20) + 8);
      if ( v6 == nullptr )
      {
        sub_100F7360(46, 136, 65, (int)"crypto\\cms\\cms_env.c", 641);
        goto LABEL_12;
      }
      v9 = sub_101A8BC0((int)v25, 0, (int)v6, *(void **)(v4 + 16), *(_DWORD *)(v4 + 20));
      if ( v9 <= 0 )
      {
        sub_100F7360(46, 136, 159, (int)"crypto\\cms\\cms_env.c", 648);
        goto LABEL_12;
      }
      sub_1015D790(v5[3], (int)v6, v9);
      v8 = 1;
LABEL_14:
      sub_10141B90(v25, 0xF4u);
      return v8;
    case 3:
      return sub_101A8FA0(a1, Size, 1);
    default:
      sub_100F7360(46, 169, 154, (int)"crypto\\cms\\cms_env.c", 775);
      return 0;
  }
}
