int __cdecl sub_101DAA70(int a1)
{
  int v1; // ebp
  void **v2; // esi
  int v3; // edi
  unsigned int *v4; // ebx
  int v5; // edi
  _DWORD *v6; // esi
  _DWORD *v7; // ebx
  unsigned int **v8; // eax
  unsigned int *v9; // ebp
  int *v10; // eax
  void *v11; // eax
  _DWORD *v12; // eax
  unsigned int *v13; // ebx
  int v14; // eax
  _DWORD *v15; // eax
  int v17; // [esp-Ch] [ebp-34h]
  int v18; // [esp-8h] [ebp-30h]
  int v19; // [esp-8h] [ebp-30h]
  int *v20; // [esp+Ch] [ebp-1Ch]
  unsigned int *v21; // [esp+10h] [ebp-18h] BYREF
  unsigned int *v22; // [esp+14h] [ebp-14h]
  _DWORD *v23; // [esp+18h] [ebp-10h] BYREF
  unsigned int *v24; // [esp+1Ch] [ebp-Ch] BYREF
  void *Block; // [esp+20h] [ebp-8h]
  int v26; // [esp+24h] [ebp-4h]

  v1 = a1;
  v2 = nullptr;
  v3 = 0;
  Block = nullptr;
  v20 = nullptr;
  v26 = 0;
  if ( a1 == 0 || *(_DWORD *)a1 == 0 )
    return 1;
  if ( *(_DWORD *)a1 == 1 && sub_10147B80(*(_DWORD *)(a1 + 4)) != 0 )
  {
    sub_10147D00(*(_DWORD *)(v1 + 4));
    v17 = *(_DWORD *)(v1 + 4);
    v4 = nullptr;
    v24 = nullptr;
    if ( sub_10147B80(v17) - 1 <= 0 )
    {
LABEL_36:
      v14 = sub_10147B80(*(_DWORD *)(v1 + 4));
      v15 = (_DWORD *)sub_10147D40(*(int **)(v1 + 4), v14 - 1);
      if ( v15 == nullptr || *v15 != 1 || sub_101DB120(v15, &v24, &a1) != 0 && sub_10189B00(v24, (_DWORD *)a1) <= 0 )
      {
        if ( sub_101DADD0(v1) != 0 )
          v3 = 1;
        v26 = v3;
      }
    }
    else
    {
      v5 = 1;
      while ( 1 )
      {
        v6 = (_DWORD *)sub_10147D40(*(int **)(v1 + 4), (int)v4);
        v7 = (_DWORD *)sub_10147D40(*(int **)(v1 + 4), v5);
        v21 = nullptr;
        v23 = nullptr;
        if ( v6 == nullptr )
          goto LABEL_45;
        if ( *v6 != 0 )
        {
          if ( *v6 != 1 )
            goto LABEL_45;
          v8 = (unsigned int **)v6[1];
          v9 = v8[1];
          v22 = *v8;
        }
        else
        {
          v22 = (unsigned int *)v6[1];
          v9 = v22;
        }
        if ( sub_101DB120(v7, &v21, &v23) == 0
          || sub_10189B00(v22, v21) > 0
          || sub_10189B00(v22, v9) > 0
          || sub_10189B00(v21, v23) > 0 )
        {
          goto LABEL_45;
        }
        if ( sub_10189B00(v9, v21) >= 0 )
          break;
        v10 = v20;
        if ( v20 == nullptr && (v10 = sub_10153640(), v20 = v10, v10 == nullptr)
          || sub_10189BE0((int)v9, (int)v10) == 0
          || sub_1015C480(v20, 1) == 0
          || (v11 = (void *)sub_10189C00((int)v20, (int)Block), Block = v11, v11 == nullptr) )
        {
          v19 = 423;
          goto LABEL_44;
        }
        if ( sub_10189B00((unsigned int *)v11, v21) != 0 )
        {
          v13 = v24;
          v1 = a1;
        }
        else
        {
          if ( *v6 != 0 )
          {
            if ( *v6 == 1 )
            {
              sub_10157180(*(void **)(v6[1] + 4));
              *(_DWORD *)(v6[1] + 4) = v23;
            }
          }
          else
          {
            v12 = sub_100F45E0(8);
            if ( v12 == nullptr )
            {
              v19 = 436;
LABEL_44:
              sub_100F7360(34, 161, 65, (int)"crypto\\x509v3\\v3_asid.c", v19);
              goto LABEL_45;
            }
            *v12 = v22;
            v12[1] = v23;
            *v6 = 1;
            v6[1] = v12;
          }
          if ( *v7 != 0 )
          {
            if ( *v7 == 1 )
              *(_DWORD *)(v7[1] + 4) = 0;
          }
          else
          {
            v7[1] = 0;
          }
          sub_101DAA50((char)v7);
          v1 = a1;
          sub_10147950(*(int **)(a1 + 4), v5);
          v13 = (unsigned int *)((char *)v24 - 1);
          --v5;
        }
        v18 = *(_DWORD *)(v1 + 4);
        v4 = (unsigned int *)((char *)v13 + 1);
        v24 = v4;
        ++v5;
        if ( (int)v4 >= sub_10147B80(v18) - 1 )
        {
          v2 = (void **)v20;
          v3 = 0;
          goto LABEL_36;
        }
      }
      sub_100F7360(34, 161, 116, (int)"crypto\\x509v3\\v3_asid.c", 410);
LABEL_45:
      v2 = (void **)v20;
    }
    sub_10157180(Block);
    sub_10153470(v2);
    return v26;
  }
  else
  {
    sub_100F7360(34, 161, 116, (int)"crypto\\x509v3\\v3_asid.c", 369);
    return 0;
  }
}
