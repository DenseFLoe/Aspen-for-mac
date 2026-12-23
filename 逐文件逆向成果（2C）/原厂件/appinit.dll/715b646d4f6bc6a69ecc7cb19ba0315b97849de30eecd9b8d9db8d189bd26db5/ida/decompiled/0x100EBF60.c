int __usercall sub_100EBF60@<eax>(int a1@<edi>)
{
  int v1; // ebx
  char v2; // dl
  _BYTE *v3; // eax
  int v4; // esi
  int v5; // eax
  int v6; // ebp
  _BYTE *v7; // eax
  int *v8; // eax
  int *v9; // ecx
  int v10; // ebx
  int *v11; // ecx
  int v12; // ebx
  int v13; // ebp
  _BYTE *v14; // eax
  _BYTE *v16; // eax
  _BYTE *v17; // ebp
  _BYTE *v18; // eax
  _BYTE *v19; // eax
  int v20; // eax
  int v21; // ebx
  int v22; // ebp
  _BYTE *v23; // eax
  _BYTE *v24; // eax
  _BYTE *v25; // ebp
  _BYTE *v26; // eax
  int v27; // [esp+Ch] [ebp-10h]
  int v28; // [esp+10h] [ebp-Ch]
  int v29; // [esp+10h] [ebp-Ch]
  int *v30; // [esp+14h] [ebp-8h]
  int *v31; // [esp+14h] [ebp-8h]
  int *v32; // [esp+18h] [ebp-4h]

  v1 = *(_DWORD *)(a1 + 352);
  v2 = 0;
  v27 = v1;
  if ( *(_DWORD *)(v1 + 156) == 0 )
    goto LABEL_14;
  if ( *(_DWORD *)(a1 + 412) == *(_DWORD *)(a1 + 408) && sub_100EB580((int *)(a1 + 400)) == 0 )
    return 0;
  v3 = *(_BYTE **)(a1 + 412);
  if ( v3 == nullptr )
    return 0;
  *v3 = 61;
  ++*(_DWORD *)(a1 + 412);
  v4 = *(_DWORD *)(*(_DWORD *)(v1 + 156) + 20);
  v5 = *(_DWORD *)(a1 + 412);
  v28 = v4;
  if ( *(_BYTE *)(a1 + 456) != 0 )
    v28 = --v4;
  v6 = 0;
  if ( v4 <= 0 )
  {
LABEL_13:
    v2 = 1;
LABEL_14:
    v8 = *(int **)(v1 + 60);
    v9 = &v8[*(_DWORD *)(v1 + 64)];
    v32 = v9;
    while ( 2 )
    {
      if ( v8 == v9 )
      {
LABEL_20:
        v11 = *(int **)v1;
        v12 = *(_DWORD *)v1 + 4 * *(_DWORD *)(v1 + 4);
        while ( v11 != (int *)v12 )
        {
          while ( 1 )
          {
            v13 = *v11++;
            v31 = v11;
            if ( v13 != 0 )
              break;
            if ( v11 == (int *)v12 )
              goto LABEL_24;
          }
          if ( *(_BYTE *)(v13 + 28) != 0 )
          {
            if ( v2 != 0 )
            {
              if ( *(_DWORD *)(a1 + 412) == *(_DWORD *)(a1 + 408) )
              {
                if ( sub_100EB580((int *)(a1 + 400)) == 0 )
                  return 0;
                v11 = v31;
              }
              v24 = *(_BYTE **)(a1 + 412);
              if ( v24 == nullptr )
                return 0;
              *v24 = 12;
              ++*(_DWORD *)(a1 + 412);
            }
            v25 = *(_BYTE **)v13;
            if ( *v25 != 0 )
            {
              do
              {
                if ( *(_DWORD *)(a1 + 412) == *(_DWORD *)(a1 + 408) )
                {
                  if ( sub_100EB580((int *)(a1 + 400)) == 0 )
                    return 0;
                  v11 = v31;
                }
                v26 = *(_BYTE **)(a1 + 412);
                if ( v26 == nullptr )
                  return 0;
                *v26 = *v25;
                ++*(_DWORD *)(a1 + 412);
              }
              while ( *++v25 != 0 );
            }
            v2 = 1;
          }
        }
LABEL_24:
        if ( *(_DWORD *)(a1 + 412) != *(_DWORD *)(a1 + 408) || sub_100EB580((int *)(a1 + 400)) != 0 )
        {
          v14 = *(_BYTE **)(a1 + 412);
          if ( v14 != nullptr )
          {
            *v14 = 0;
            ++*(_DWORD *)(a1 + 412);
            return *(_DWORD *)(a1 + 416);
          }
        }
        return 0;
      }
      while ( 1 )
      {
        v10 = *v8++;
        v29 = v10;
        v30 = v8;
        if ( v10 != 0 )
          break;
        if ( v8 == v9 )
        {
          v1 = v27;
          goto LABEL_20;
        }
      }
      if ( *(_DWORD *)(v10 + 4) != 0 )
      {
        if ( v2 != 0 )
        {
          if ( *(_DWORD *)(a1 + 412) == *(_DWORD *)(a1 + 408) && sub_100EB580((int *)(a1 + 400)) == 0 )
            return 0;
          v16 = *(_BYTE **)(a1 + 412);
          if ( v16 == nullptr )
            return 0;
          *v16 = 12;
          ++*(_DWORD *)(a1 + 412);
        }
        v17 = *(_BYTE **)v10;
        if ( **(_BYTE **)v10 != 0 )
        {
          while ( *(_DWORD *)(a1 + 412) != *(_DWORD *)(a1 + 408) || sub_100EB580((int *)(a1 + 400)) != 0 )
          {
            v18 = *(_BYTE **)(a1 + 412);
            if ( v18 == nullptr )
              break;
            *v18 = *v17;
            ++*(_DWORD *)(a1 + 412);
            if ( *++v17 == 0 )
              goto LABEL_39;
          }
          return 0;
        }
LABEL_39:
        if ( *(_DWORD *)(a1 + 412) == *(_DWORD *)(a1 + 408) && sub_100EB580((int *)(a1 + 400)) == 0 )
          return 0;
        v19 = *(_BYTE **)(a1 + 412);
        if ( v19 == nullptr )
          return 0;
        *v19 = 61;
        v20 = ++*(_DWORD *)(a1 + 412);
        v21 = *(_DWORD *)(*(_DWORD *)(v10 + 4) + 20);
        if ( *(_BYTE *)(a1 + 456) != 0 )
          --v21;
        v22 = 0;
        if ( v21 > 0 )
        {
          while ( v20 != *(_DWORD *)(a1 + 408) || sub_100EB580((int *)(a1 + 400)) != 0 )
          {
            v23 = *(_BYTE **)(a1 + 412);
            if ( v23 == nullptr )
              break;
            *v23 = *(_BYTE *)(*(_DWORD *)(*(_DWORD *)(v29 + 4) + 16) + v22);
            v20 = ++*(_DWORD *)(a1 + 412);
            if ( ++v22 >= v21 )
              goto LABEL_49;
          }
          return 0;
        }
LABEL_49:
        v8 = v30;
        v9 = v32;
        v2 = 1;
      }
      v1 = v27;
      continue;
    }
  }
  while ( 1 )
  {
    if ( v5 == *(_DWORD *)(a1 + 408) )
    {
      if ( sub_100EB580((int *)(a1 + 400)) == 0 )
        return 0;
      v4 = v28;
    }
    v7 = *(_BYTE **)(a1 + 412);
    if ( v7 == nullptr )
      return 0;
    *v7 = *(_BYTE *)(*(_DWORD *)(*(_DWORD *)(v1 + 156) + 16) + v6);
    v5 = ++*(_DWORD *)(a1 + 412);
    if ( ++v6 >= v4 )
      goto LABEL_13;
  }
}
