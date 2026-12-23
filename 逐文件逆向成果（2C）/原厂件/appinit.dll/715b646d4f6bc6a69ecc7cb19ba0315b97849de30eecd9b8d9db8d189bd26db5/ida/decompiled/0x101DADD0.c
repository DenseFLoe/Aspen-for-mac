int __cdecl sub_101DADD0(_DWORD *a1)
{
  _DWORD *v1; // ebx
  int *v2; // esi
  unsigned int *v3; // ebp
  int v4; // eax
  _DWORD *v5; // edi
  int v6; // edx
  unsigned int **v7; // eax
  unsigned int *v8; // edi
  unsigned int *v9; // ebp
  unsigned int *v10; // ebx
  unsigned int *v11; // eax
  int v12; // eax
  int v13; // eax
  _DWORD *v14; // eax
  int *v16; // [esp-18h] [ebp-34h]
  unsigned int *Block; // [esp+8h] [ebp-14h]
  unsigned int *v18; // [esp+Ch] [ebp-10h] BYREF
  _DWORD *v19; // [esp+10h] [ebp-Ch] BYREF
  int v20; // [esp+14h] [ebp-8h]
  unsigned int *v21; // [esp+18h] [ebp-4h] BYREF

  v1 = a1;
  v2 = nullptr;
  Block = nullptr;
  v20 = 0;
  if ( a1 == nullptr || *a1 == 0 )
    return 1;
  if ( *a1 != 1 || sub_10147B80(a1[1]) == 0 )
    return 0;
  v3 = nullptr;
  if ( sub_10147B80(v1[1]) - 1 <= 0 )
  {
LABEL_22:
    v13 = sub_10147B80(v1[1]);
    v14 = (_DWORD *)sub_10147D40((int *)v1[1], v13 - 1);
    if ( v14 == nullptr || *v14 != 1 || sub_101DB120(v14, &v21, &a1) != 0 && sub_10189B00(v21, a1) <= 0 )
      v20 = 1;
  }
  else
  {
    while ( 1 )
    {
      v4 = sub_10147D40((int *)v1[1], (int)v3);
      v16 = (int *)v1[1];
      v5 = (_DWORD *)v4;
      v21 = (unsigned int *)((char *)v3 + 1);
      v6 = sub_10147D40(v16, (int)v3 + 1);
      v18 = nullptr;
      v19 = nullptr;
      if ( v5 == nullptr )
        break;
      if ( *v5 != 0 )
      {
        if ( *v5 != 1 )
          break;
        v7 = (unsigned int **)v5[1];
        v8 = *v7;
        v9 = v7[1];
      }
      else
      {
        v8 = (unsigned int *)v5[1];
        v9 = v8;
      }
      if ( sub_101DB120(v6, &v18, &v19) == 0 )
        break;
      v10 = v18;
      if ( sub_10189B00(v8, v18) >= 0 || sub_10189B00(v8, v9) > 0 || sub_10189B00(v10, v19) > 0 )
        break;
      if ( v2 == nullptr && (v2 = sub_10153640()) == nullptr
        || sub_10189BE0((int)v9, (int)v2) == 0
        || sub_1015C480(v2, 1) == 0
        || (v11 = (unsigned int *)sub_10189C00((int)v2, (int)Block), Block = v11, v11 == nullptr) )
      {
        sub_100F7360(34, 162, 65, (int)"crypto\\x509v3\\v3_asid.c", 305);
        break;
      }
      if ( sub_10189B00(v11, v10) >= 0 )
        break;
      v1 = a1;
      v12 = sub_10147B80(a1[1]);
      v3 = v21;
      if ( (int)v21 >= v12 - 1 )
        goto LABEL_22;
    }
  }
  sub_10157180(Block);
  sub_10153470((void **)v2);
  return v20;
}
