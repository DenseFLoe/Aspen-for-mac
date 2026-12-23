int __cdecl sub_101E1330(int a1, unsigned int a2, int a3, _DWORD *a4)
{
  unsigned int v4; // edi
  int result; // eax
  _DWORD *v6; // ebx
  int v7; // ebp
  int v8; // esi
  _DWORD *v9; // eax
  int v10; // eax
  int (__cdecl *v11)(int, int, _DWORD *); // ecx
  int v12; // ecx
  int *v13; // edi
  int v14; // eax
  int v15; // ebp
  int *v16; // ecx
  unsigned int i; // esi
  int (__cdecl *v18)(int, int, int, _DWORD *); // eax
  unsigned int v19; // edi
  int v20; // edi
  unsigned int v21; // eax
  _DWORD *v22; // edi
  int (__cdecl *v23)(int, _DWORD, _DWORD *); // eax
  int v24; // eax
  int *Block; // [esp+4h] [ebp-14h]
  int v26; // [esp+8h] [ebp-10h]
  int *v27; // [esp+8h] [ebp-10h]
  int v28; // [esp+10h] [ebp-8h]
  unsigned int v29; // [esp+10h] [ebp-8h]
  void **v30; // [esp+14h] [ebp-4h]

  v4 = a2;
  v30 = nullptr;
  Block = nullptr;
  if ( a2 == 0 )
    return 1;
  v6 = a4;
  if ( a4 != nullptr || (result = (int)sub_10163ED0(), v30 = (void **)result, v6 = (_DWORD *)result, result != 0) )
  {
    sub_10163F60(v6);
    v7 = sub_10163E60(v6);
    v28 = sub_10163E60(v6);
    if ( v28 != 0 )
    {
      Block = (int *)sub_100F45E0(4 * a2);
      if ( Block != nullptr )
      {
        v8 = 0;
        while ( 1 )
        {
          v9 = sub_10153640();
          Block[v8] = (int)v9;
          if ( v9 == nullptr )
            break;
          if ( ++v8 >= a2 )
          {
            if ( sub_101535C0(*(_DWORD *)(*(_DWORD *)a3 + 16)) )
            {
              v11 = *(int (__cdecl **)(int, int, _DWORD *))(*(_DWORD *)a1 + 160);
              if ( v11 != nullptr )
                v10 = v11(a1, *Block, v6);
              else
                v10 = sub_101538B0(*Block, 1);
            }
            else
            {
              v10 = sub_10153360(*Block, *(_DWORD *)(*(_DWORD *)a3 + 16));
            }
            if ( v10 == 0 )
              break;
            v26 = 1;
            if ( a2 > 1 )
            {
              v12 = a3 - (_DWORD)Block;
              v13 = Block + 1;
              while ( 1 )
              {
                v14 = sub_101535C0(*(_DWORD *)(*(int *)((char *)v13 + v12) + 16))
                    ? sub_10153360(*v13, *(v13 - 1))
                    : (*(int (__cdecl **)(int, int, _DWORD, _DWORD, _DWORD *))(*(_DWORD *)a1 + 136))(
                        a1,
                        *v13,
                        *(v13 - 1),
                        *(_DWORD *)(*(int *)((char *)v13 + a3 - (_DWORD)Block) + 16),
                        v6);
                if ( v14 == 0 )
                  goto LABEL_26;
                v12 = a3 - (_DWORD)Block;
                ++v13;
                if ( ++v26 >= a2 )
                {
                  v4 = a2;
                  break;
                }
              }
            }
            if ( (*(int (__cdecl **)(int, int, int, _DWORD *))(*(_DWORD *)a1 + 148))(a1, v7, Block[v4 - 1], v6) == 0 )
            {
              sub_100F7360(16, 137, 3, (int)"crypto\\ec\\ecp_smpl.c", 1271);
              break;
            }
            v18 = *(int (__cdecl **)(int, int, int, _DWORD *))(*(_DWORD *)a1 + 152);
            if ( v18 == nullptr
              || v18(a1, v7, v7, v6) != 0
              && (*(int (__cdecl **)(int, int, int, _DWORD *))(*(_DWORD *)a1 + 152))(a1, v7, v7, v6) != 0 )
            {
              v19 = v4 - 1;
              if ( v19 != 0 )
              {
                v27 = &Block[v19 - 1];
                while ( sub_101535C0(*(_DWORD *)(*(_DWORD *)(a3 + 4 * v19) + 16))
                     || (*(int (__cdecl **)(int, int, int, int, _DWORD *))(*(_DWORD *)a1 + 136))(a1, v28, *v27, v7, v6) != 0
                     && (*(int (__cdecl **)(int, int, int, _DWORD, _DWORD *))(*(_DWORD *)a1 + 136))(
                          a1,
                          v7,
                          v7,
                          *(_DWORD *)(*(_DWORD *)(a3 + 4 * v19) + 16),
                          v6) != 0
                     && sub_10153360(*(_DWORD *)(*(_DWORD *)(a3 + 4 * v19) + 16), v28) != 0 )
                {
                  --v27;
                  if ( --v19 == 0 )
                    goto LABEL_43;
                }
                break;
              }
LABEL_43:
              v20 = a3;
              if ( !sub_101535C0(*(_DWORD *)(*(_DWORD *)a3 + 16))
                && sub_10153360(*(_DWORD *)(*(_DWORD *)a3 + 16), v7) == 0 )
              {
                break;
              }
              v21 = 0;
              v29 = 0;
              do
              {
                v22 = *(_DWORD **)(v20 + 4 * v21);
                if ( !sub_101535C0(v22[4]) )
                {
                  if ( (*(int (__cdecl **)(int, int, _DWORD, _DWORD *))(*(_DWORD *)a1 + 140))(a1, v7, v22[4], v6) == 0
                    || (*(int (__cdecl **)(int, _DWORD, _DWORD, int, _DWORD *))(*(_DWORD *)a1 + 136))(
                         a1,
                         v22[2],
                         v22[2],
                         v7,
                         v6) == 0
                    || (*(int (__cdecl **)(int, int, int, _DWORD, _DWORD *))(*(_DWORD *)a1 + 136))(
                         a1,
                         v7,
                         v7,
                         v22[4],
                         v6) == 0
                    || (*(int (__cdecl **)(int, _DWORD, _DWORD, int, _DWORD *))(*(_DWORD *)a1 + 136))(
                         a1,
                         v22[3],
                         v22[3],
                         v7,
                         v6) == 0 )
                  {
                    goto LABEL_26;
                  }
                  v23 = *(int (__cdecl **)(int, _DWORD, _DWORD *))(*(_DWORD *)a1 + 160);
                  v24 = v23 != nullptr ? v23(a1, v22[4], v6) : sub_101538B0(v22[4], 1);
                  if ( v24 == 0 )
                    goto LABEL_26;
                  v22[5] = 1;
                }
                v20 = a3;
                v21 = v29 + 1;
                v29 = v21;
              }
              while ( v21 < a2 );
              v15 = 1;
              goto LABEL_27;
            }
            break;
          }
        }
      }
    }
LABEL_26:
    v15 = 0;
LABEL_27:
    sub_10163DE0(v6);
    sub_10163E20(v30);
    v16 = Block;
    if ( Block != nullptr )
    {
      for ( i = 0; i < a2; ++i )
      {
        if ( v16[i] == 0 )
          break;
        sub_101531D0((void **)v16[i]);
        v16 = Block;
      }
      sub_100F4610(v16);
    }
    return v15;
  }
  return result;
}
