void *__cdecl sub_101A5CA0(int a1, int a2, int a3)
{
  void *v3; // ebp
  char *v4; // eax
  void *v5; // edi
  int v6; // eax
  int v7; // eax
  int *v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // edi
  void *v13; // eax
  bool v14; // zf
  int v15; // eax
  int v16; // [esp-8h] [ebp-134h]
  size_t Size; // [esp+10h] [ebp-11Ch] BYREF
  void *v18; // [esp+14h] [ebp-118h] BYREF
  void *v19; // [esp+18h] [ebp-114h] BYREF
  void *v20; // [esp+1Ch] [ebp-110h] BYREF
  int v21; // [esp+20h] [ebp-10Ch] BYREF
  void *Block; // [esp+24h] [ebp-108h] BYREF
  int v23; // [esp+28h] [ebp-104h] BYREF
  char Buffer[256]; // [esp+2Ch] [ebp-100h] BYREF

  v3 = nullptr;
  *(_DWORD *)(a1 + 4) = 0;
  sub_100F6CB0();
  if ( *(_DWORD *)a1 != 2 )
  {
LABEL_22:
    v10 = *(_DWORD *)(a1 + 16);
    v3 = nullptr;
    v23 = 0;
    if ( v10 != 0 )
    {
      v3 = (void *)(*(int (__cdecl **)(_DWORD, _DWORD, _DWORD, _DWORD, int, int *, int, int))(v10 + 4))(
                     0,
                     0,
                     0,
                     0,
                     a1 + 20,
                     &v23,
                     a2,
                     a3);
      if ( v3 != nullptr )
        return v3;
      (*(void (__cdecl **)(int))(*(_DWORD *)(a1 + 16) + 12))(a1 + 20);
      *(_DWORD *)(a1 + 20) = 0;
      *(_DWORD *)(a1 + 16) = 0;
    }
    v11 = *(_DWORD *)(a1 + 16);
    if ( *(_DWORD *)a1 == 2 )
      goto LABEL_29;
    if ( v11 == 0 || (*(int (__cdecl **)(_DWORD))(v11 + 8))(*(_DWORD *)(a1 + 20)) != 0 )
    {
      v11 = sub_10148200(*(_DWORD **)(a1 + 12), 2, 0, 0);
LABEL_29:
      if ( v11 == 0 )
        goto LABEL_30;
      return nullptr;
    }
    while ( 1 )
    {
LABEL_30:
      v12 = -1;
      v14 = *(_DWORD *)a1 == 1;
      v18 = nullptr;
      v20 = nullptr;
      v19 = nullptr;
      Size = 0;
      v21 = -1;
      if ( v14 )
      {
        if ( sub_101A6920(*(_DWORD *)(a1 + 12), &v18, &v20, &v19, &Size, a2, a3, *(_DWORD *)(a1 + 8) & 1) == 0 )
          goto LABEL_45;
      }
      else
      {
        v16 = *(_DWORD *)(a1 + 12);
        Block = nullptr;
        if ( (int)sub_101D76A0(v16, &Block) < 0 )
          goto LABEL_45;
        v19 = *((void **)Block + 1);
        Size = *(_DWORD *)Block;
        sub_100F4610(Block);
      }
      v13 = (void *)sub_101A6590(a1, v18, v20, v19, Size, a2, a3, &v21);
      v12 = v21;
      v3 = v13;
      if ( v13 != nullptr )
        goto LABEL_46;
      if ( v18 != nullptr )
      {
        v14 = v21 == 1;
        if ( v21 > 1 )
          goto LABEL_45;
      }
      else
      {
        v14 = v21 == 1;
        if ( v21 > 1 )
        {
          sub_100F7360(44, 119, 107, (int)"crypto\\store\\loader_file.c", 1345);
LABEL_44:
          if ( v12 <= 0 )
            goto LABEL_46;
          goto LABEL_45;
        }
      }
      if ( !v14 )
        goto LABEL_44;
      if ( sub_100F7200() == 0 )
      {
        sub_100F7360(44, 119, 110, (int)"crypto\\store\\loader_file.c", 1353);
        if ( v18 != nullptr )
          sub_100F6B60(3, "PEM type is '", v18, "'");
      }
LABEL_45:
      ++*(_DWORD *)(a1 + 4);
LABEL_46:
      if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
        sub_1016CD70(v18, 0);
      else
        sub_100F4610(v18);
      if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
        sub_1016CD70(v20, 0);
      else
        sub_100F4610(v20);
      if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
        sub_1016CD70(v19, Size);
      else
        sub_100F4610(v19);
      if ( v12 != 0 )
      {
        if ( v12 <= 1 )
        {
LABEL_64:
          if ( v3 != nullptr && *(_DWORD *)(a1 + 44) != 0 && *(_DWORD *)(a1 + 44) != sub_100F5B70((int)v3) )
          {
            sub_101D6D30(v3);
            goto LABEL_22;
          }
          return v3;
        }
        return nullptr;
      }
      v15 = *(_DWORD *)(a1 + 16);
      if ( *(_DWORD *)a1 == 2 )
        goto LABEL_60;
      if ( v15 == 0 || (*(int (__cdecl **)(_DWORD))(v15 + 8))(*(_DWORD *)(a1 + 20)) != 0 )
      {
        v15 = sub_10148200(*(_DWORD **)(a1 + 12), 2, 0, 0);
LABEL_60:
        if ( v15 != 0 )
          goto LABEL_64;
      }
      if ( *(int *)(a1 + 4) > 0 )
        goto LABEL_64;
    }
  }
  while ( 1 )
  {
    v4 = *(char **)(a1 + 36);
    v5 = nullptr;
    Size = 0;
    if ( v4 == nullptr )
    {
      if ( *(_DWORD *)(a1 + 16) == 0 )
      {
        *_errno() = *(_DWORD *)(a1 + 40);
        ++*(_DWORD *)(a1 + 4);
        v9 = _errno();
        sub_10152F00(*v9, Buffer, 0x100u);
        sub_100F7360(44, 119, 2, (int)"crypto\\store\\loader_file.c", 1266);
        sub_100F6B60(1, Buffer);
      }
      return nullptr;
    }
    if ( *v4 != 46 && sub_101A6780(a1, v4) != 0 )
    {
      if ( sub_101A6830(a1, *(_DWORD *)(a1 + 36), &Size) == 0 )
        return nullptr;
      v5 = (void *)Size;
    }
    *(_DWORD *)(a1 + 36) = sub_101D7990(a1 + 12, *(LPCCH *)(a1 + 20));
    v6 = *_errno();
    *(_DWORD *)(a1 + 40) = v6;
    if ( *(_DWORD *)(a1 + 36) == 0 && v6 == 0 )
      *(_DWORD *)(a1 + 16) = 1;
    if ( v5 != nullptr )
      break;
    v7 = *(_DWORD *)(a1 + 16);
    if ( *(_DWORD *)a1 == 2 )
    {
LABEL_15:
      if ( v7 != 0 )
        return v3;
    }
    else if ( v7 == 0 || (*(int (__cdecl **)(_DWORD))(v7 + 8))(*(_DWORD *)(a1 + 20)) != 0 )
    {
      v7 = sub_10148200(*(_DWORD **)(a1 + 12), 2, 0, 0);
      goto LABEL_15;
    }
  }
  v3 = (void *)sub_101D6E90(v5);
  if ( v3 != nullptr )
    return v3;
  sub_100F4610(v5);
  sub_100F7360(44, 119, 44, (int)"crypto\\store\\loader_file.c", 1292);
  return nullptr;
}
