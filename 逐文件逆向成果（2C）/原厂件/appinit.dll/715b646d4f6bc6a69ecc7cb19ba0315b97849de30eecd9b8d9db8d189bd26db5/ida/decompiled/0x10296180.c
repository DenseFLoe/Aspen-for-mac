int __stdcall sub_10296180(int a1, int a2)
{
  int *v2; // ebx
  void **v3; // edi
  unsigned int v4; // eax
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  int v7; // eax
  int v8; // edi
  int v9; // edx
  unsigned int v10; // eax
  unsigned int v11; // ecx
  int v12; // edx
  unsigned int v13; // eax
  unsigned int v14; // ecx
  unsigned int v15; // eax
  unsigned int v16; // ecx
  int v17; // edx
  unsigned int v18; // eax
  int v19; // edx
  unsigned int v20; // eax
  unsigned int v21; // ecx
  unsigned int v22; // eax
  void **Block; // [esp+Ch] [ebp-4h]

  v2 = nullptr;
  v3 = nullptr;
  Block = nullptr;
  v4 = *(_DWORD *)(a2 + 12);
  if ( v4 >= 0x3E8 )
    return 0;
  v5 = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(a2 + 12) = v4 + 1;
  if ( v5 >= *(_DWORD *)(a2 + 4) || *(_BYTE *)(v5 + *(_DWORD *)a2) != 123 )
    return 0;
  *(_DWORD *)(a2 + 8) = v5 + 1;
  sub_10293900((int *)a2);
  v6 = *(_DWORD *)(a2 + 8);
  if ( v6 >= *(_DWORD *)(a2 + 4) )
  {
    *(_DWORD *)(a2 + 8) = v6 - 1;
    return 0;
  }
  if ( *(_BYTE *)(v6 + *(_DWORD *)a2) != 125 )
  {
    *(_DWORD *)(a2 + 8) = v6 - 1;
    do
    {
      v7 = (*(int (__cdecl **)(int))(a2 + 16))(40);
      v8 = v7;
      if ( v7 == 0 )
        goto LABEL_46;
      *(_OWORD *)v7 = 0;
      *(_OWORD *)(v7 + 16) = 0;
      *(_QWORD *)(v7 + 32) = 0;
      if ( Block != nullptr )
      {
        *v2 = v7;
        *(_DWORD *)(v7 + 4) = v2;
      }
      else
      {
        Block = (void **)v7;
      }
      v2 = (int *)v7;
      v9 = *(_DWORD *)a2;
      v10 = *(_DWORD *)(a2 + 8) + 1;
      *(_DWORD *)(a2 + 8) = v10;
      if ( v9 != 0 )
      {
        v11 = *(_DWORD *)(a2 + 4);
        if ( v10 < v11 )
        {
          while ( v10 < v11 )
          {
            if ( *(_BYTE *)(v9 + v10) > 0x20u )
              goto LABEL_18;
            *(_DWORD *)(a2 + 8) = ++v10;
          }
          if ( v10 == v11 )
            *(_DWORD *)(a2 + 8) = v10 - 1;
        }
      }
LABEL_18:
      if ( sub_10296370(v8, a2) == 0 )
        goto LABEL_47;
      v12 = *(_DWORD *)a2;
      if ( *(_DWORD *)a2 != 0 )
      {
        v13 = *(_DWORD *)(a2 + 8);
        v14 = *(_DWORD *)(a2 + 4);
        if ( v13 < v14 )
        {
          while ( v13 < v14 )
          {
            if ( *(_BYTE *)(v12 + v13) > 0x20u )
              goto LABEL_26;
            *(_DWORD *)(a2 + 8) = ++v13;
          }
          if ( v13 == v14 )
            *(_DWORD *)(a2 + 8) = v13 - 1;
        }
      }
LABEL_26:
      *(_DWORD *)(v8 + 32) = *(_DWORD *)(v8 + 16);
      *(_DWORD *)(v8 + 16) = 0;
      v15 = *(_DWORD *)(a2 + 8);
      v16 = *(_DWORD *)(a2 + 4);
      if ( v15 < v16 )
      {
        v17 = *(_DWORD *)a2;
        if ( *(_BYTE *)(*(_DWORD *)a2 + v15) == 58 )
        {
          v18 = v15 + 1;
          *(_DWORD *)(a2 + 8) = v18;
          if ( v17 != 0 && v18 < v16 )
          {
            while ( v18 < v16 )
            {
              if ( *(_BYTE *)(v17 + v18) > 0x20u )
                goto LABEL_35;
              *(_DWORD *)(a2 + 8) = ++v18;
            }
            if ( v18 == v16 )
              *(_DWORD *)(a2 + 8) = v18 - 1;
          }
LABEL_35:
          if ( sub_102966C0(v8, a2) != 0 )
          {
            v19 = *(_DWORD *)a2;
            if ( *(_DWORD *)a2 != 0 )
            {
              v20 = *(_DWORD *)(a2 + 8);
              v21 = *(_DWORD *)(a2 + 4);
              if ( v20 < v21 )
              {
                while ( v20 < v21 )
                {
                  if ( *(_BYTE *)(v19 + v20) > 0x20u )
                    goto LABEL_43;
                  *(_DWORD *)(a2 + 8) = ++v20;
                }
                if ( v20 == v21 )
                  *(_DWORD *)(a2 + 8) = v20 - 1;
              }
            }
LABEL_43:
            v22 = *(_DWORD *)(a2 + 8);
            if ( v22 < *(_DWORD *)(a2 + 4) )
              continue;
          }
        }
      }
      goto LABEL_46;
    }
    while ( *(_BYTE *)(v22 + v19) == 44 );
    if ( *(_BYTE *)(v22 + v19) != 125 )
    {
LABEL_46:
      if ( Block == nullptr )
        return 0;
LABEL_47:
      cJSON_Delete(Block);
      return 0;
    }
    v3 = Block;
  }
  --*(_DWORD *)(a2 + 12);
  if ( v3 != nullptr )
    v3[1] = v2;
  *(_DWORD *)(a1 + 8) = v3;
  *(_DWORD *)(a1 + 12) = 64;
  ++*(_DWORD *)(a2 + 8);
  return 1;
}
