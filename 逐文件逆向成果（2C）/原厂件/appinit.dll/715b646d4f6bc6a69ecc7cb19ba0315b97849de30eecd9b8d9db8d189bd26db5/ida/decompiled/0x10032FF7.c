int __cdecl sub_10032FF7(int *a1, char *a2, size_t Size)
{
  int v3; // edi
  int v4; // ebx
  size_t v5; // ebp
  int (__cdecl **v7)(int); // eax
  void *v8; // eax
  unsigned int v9; // esi
  int v10; // eax
  int v11; // ebp
  unsigned __int8 v12; // dl
  _BYTE *v13; // eax
  int v14; // ecx
  char v15; // cl
  char v16; // dl
  int v17; // edx
  _DWORD *v18; // esi
  unsigned int v19; // ecx
  _BYTE **v20; // eax
  int v21; // eax
  unsigned int v22; // edx
  unsigned __int8 v23; // cl
  int v24; // ecx
  _DWORD *v25; // eax
  unsigned __int8 v26; // dl
  void *v27; // eax
  int v28; // eax
  char v29; // [esp+13h] [ebp-25h]
  int v30; // [esp+14h] [ebp-24h]
  int v31; // [esp+14h] [ebp-24h]
  unsigned int v32; // [esp+18h] [ebp-20h]
  _DWORD *v33; // [esp+1Ch] [ebp-1Ch]
  int v34; // [esp+20h] [ebp-18h]
  int v35; // [esp+24h] [ebp-14h]
  _BYTE **v36; // [esp+34h] [ebp-4h]

  v3 = (int)a1;
  v4 = a1[2];
  if ( v4 != 0 )
  {
    v10 = sub_10031A1C(a2);
    v11 = *a1;
    v9 = v10 & (v4 - 1);
    v34 = v10;
    v12 = 0;
    if ( *(_DWORD *)(*a1 + 4 * v9) != 0 )
    {
      while ( 1 )
      {
        v13 = **(_BYTE ***)(v11 + 4 * v9);
        v14 = v4 - 1;
        if ( *a2 == *v13 )
          break;
LABEL_13:
        if ( v12 == 0 )
          v12 = ((unsigned int)(v4 - 1) >> 2) & ((v34 & (unsigned int)~v14) >> (*((_BYTE *)a1 + 4) - 1)) | 1;
        if ( v9 >= v12 )
          v9 -= v12;
        else
          v9 += a1[2] - v12;
        if ( *(_DWORD *)(v11 + 4 * v9) == 0 )
          goto LABEL_19;
      }
      v15 = *a2;
      v30 = a2 - v13;
      v11 = *a1;
      while ( v15 != 0 )
      {
        ++v13;
        v15 = v13[v30];
        if ( v15 != *v13 )
        {
          v14 = v4 - 1;
          goto LABEL_13;
        }
      }
      return *(_DWORD *)(v11 + 4 * v9);
    }
LABEL_19:
    v5 = Size;
    if ( Size == 0 )
      return 0;
    v16 = *((_BYTE *)a1 + 4);
    if ( (unsigned int)a1[3] >> (v16 - 1) != 0 )
    {
      v29 = v16 + 1;
      v17 = 1 << (v16 + 1);
      v32 = v17 - 1;
      v31 = v17;
      v18 = (_DWORD *)(*(int (__cdecl **)(int))a1[4])(4 * v17);
      v33 = v18;
      if ( v18 == nullptr )
        return 0;
      memset(v18, 0, 4 * v31);
      v19 = 0;
      v35 = 0;
      if ( a1[2] != 0 )
      {
        do
        {
          v20 = *(_BYTE ***)(*(_DWORD *)v3 + 4 * v19);
          v36 = v20;
          if ( v20 != nullptr )
          {
            v21 = sub_10031A1C(*v20);
            v22 = v32 & v21;
            v23 = 0;
            if ( v18[v32 & v21] != 0 )
            {
              do
              {
                if ( v23 == 0 )
                  v23 = (v32 >> 2) & ((v21 & ~v32) >> (v29 - 1)) | 1;
                if ( v22 >= v23 )
                  v22 -= v23;
                else
                  v22 += v31 - v23;
              }
              while ( v18[v22] != 0 );
              v3 = (int)a1;
            }
            v19 = v35;
            v18[v22] = v36;
          }
          v35 = ++v19;
        }
        while ( v19 < *(_DWORD *)(v3 + 8) );
        v5 = Size;
      }
      (*(void (__cdecl **)(_DWORD))(*(_DWORD *)(v3 + 16) + 8))(*(_DWORD *)v3);
      *(_BYTE *)(v3 + 4) = v29;
      *(_DWORD *)v3 = v18;
      v24 = v34;
      *(_DWORD *)(v3 + 8) = v31;
      v25 = v18;
      v9 = v34 & v32;
      v26 = 0;
      if ( v33[v34 & v32] != 0 )
      {
        do
        {
          if ( v26 == 0 )
          {
            v25 = v33;
            v26 = (v32 >> 2) & ((v24 & ~v32) >> (v29 - 1)) | 1;
          }
          if ( v9 >= v26 )
          {
            v9 -= v26;
          }
          else
          {
            v9 += v31 - v26;
            v25 = v33;
          }
          v24 = v34;
        }
        while ( v25[v9] != 0 );
        v3 = (int)a1;
        v5 = Size;
      }
    }
  }
  else
  {
    v5 = Size;
    if ( Size == 0 )
      return 0;
    v7 = (int (__cdecl **)(int))a1[4];
    *((_BYTE *)a1 + 4) = 6;
    a1[2] = 64;
    v8 = (void *)(*v7)(256);
    *a1 = (int)v8;
    if ( v8 == nullptr )
    {
      a1[2] = 0;
      return 0;
    }
    memset(v8, 0, 0x100u);
    v9 = (a1[2] - 1) & sub_10031A1C(a2);
  }
  *(_DWORD *)(*(_DWORD *)v3 + 4 * v9) = (**(int (__cdecl ***)(size_t))(v3 + 16))(v5);
  v27 = *(void **)(*(_DWORD *)v3 + 4 * v9);
  if ( v27 == nullptr )
    return 0;
  memset(v27, 0, v5);
  **(_DWORD **)(*(_DWORD *)v3 + 4 * v9) = a2;
  v28 = *(_DWORD *)v3;
  ++*(_DWORD *)(v3 + 12);
  return *(_DWORD *)(v28 + 4 * v9);
}
