int __usercall sub_100EB2C0@<eax>(int *a1@<edi>, unsigned __int8 *a2, size_t Size)
{
  void *v4; // eax
  int v5; // ecx
  int v6; // esi
  unsigned __int8 *v7; // ecx
  unsigned __int8 v8; // dl
  int v9; // ebx
  unsigned __int8 v10; // al
  int v11; // esi
  int v12; // ebx
  _BYTE **v13; // ecx
  _BYTE *v14; // eax
  unsigned __int8 v15; // cl
  int v16; // edx
  unsigned int v17; // ebp
  size_t v18; // esi
  _DWORD *v19; // eax
  _DWORD *v20; // ebx
  unsigned int v21; // ecx
  unsigned __int8 ***v22; // eax
  unsigned __int8 **v23; // esi
  unsigned __int8 *v24; // edx
  unsigned __int8 v25; // al
  int v26; // ecx
  int v27; // esi
  int v28; // eax
  void **v29; // eax
  int v30; // ecx
  _BYTE v31[5]; // [esp+Fh] [ebp-Dh]
  unsigned int i; // [esp+14h] [ebp-8h]
  unsigned __int8 **v33; // [esp+18h] [ebp-4h]

  if ( a1[1] == 0 )
  {
    if ( Size == 0 )
      return 0;
    v4 = (void *)(*(int (__cdecl **)(int))a1[4])(256);
    *a1 = (int)v4;
    if ( v4 == nullptr )
      return 0;
    memset(v4, 0, 0x100u);
    a1[1] = 64;
    a1[3] = 32;
    v6 = sub_100EB290(v5, a2) & 0x3F;
    goto LABEL_40;
  }
  v7 = a2;
  v8 = *a2;
  v9 = 0;
  v31[4] = 0;
  *(_DWORD *)v31 = *a2;
  if ( *a2 != 0 )
  {
    v10 = *a2;
    do
    {
      v11 = v10 + 33 * v9;
      v10 = *++v7;
      *(_DWORD *)&v31[1] = v11;
      v9 = v11;
    }
    while ( v10 != 0 );
  }
  v6 = v9 & (a1[1] - 1);
  v12 = *a1;
  if ( *(_DWORD *)(*a1 + 4 * v6) == 0 )
  {
LABEL_19:
    if ( Size == 0 )
      return 0;
    if ( a1[2] == a1[3] )
    {
      v17 = 2 * a1[1];
      v18 = 8 * a1[1];
      v19 = (_DWORD *)(*(int (__cdecl **)(size_t))a1[4])(v18);
      v20 = v19;
      if ( v19 == nullptr )
        return 0;
      memset(v19, 0, v18);
      v21 = 0;
      for ( i = 0; v21 < a1[1]; i = v21 )
      {
        v22 = (unsigned __int8 ***)(*a1 + 4 * v21);
        if ( *v22 != nullptr )
        {
          v23 = *v22;
          v24 = **v22;
          v25 = *v24;
          v26 = 0;
          v33 = v23;
          if ( *v24 != 0 )
          {
            do
            {
              v27 = v25 + 33 * v26;
              v25 = *++v24;
              v26 = v27;
            }
            while ( v25 != 0 );
            v23 = v33;
          }
          v28 = v26 & (v17 - 1);
          while ( v20[v28] != 0 )
          {
            if ( v28 != 0 )
              --v28;
            else
              v28 = v17 - 1;
          }
          v21 = i;
          v20[v28] = v23;
        }
        ++v21;
      }
      (*(void (__cdecl **)(_DWORD))(a1[4] + 8))(*a1);
      v6 = *(_DWORD *)&v31[1] & (v17 - 1);
      *a1 = (int)v20;
      a1[1] = v17;
      a1[3] = v17 >> 1;
      while ( v20[v6] != 0 )
      {
        if ( v6 != 0 )
          --v6;
        else
          v6 = v17 - 1;
      }
    }
LABEL_40:
    *(_DWORD *)(*a1 + 4 * v6) = (*(int (__cdecl **)(size_t))a1[4])(Size);
    v29 = (void **)(*a1 + 4 * v6);
    if ( *v29 != nullptr )
    {
      memset(*v29, 0, Size);
      **(_DWORD **)(*a1 + 4 * v6) = a2;
      v30 = *a1;
      ++a1[2];
      return *(_DWORD *)(v30 + 4 * v6);
    }
    return 0;
  }
  while ( 1 )
  {
    v13 = *(_BYTE ***)(v12 + 4 * v6);
    v14 = *v13;
    if ( v8 == **v13 )
      break;
LABEL_15:
    if ( v6 != 0 )
      --v6;
    else
      v6 = a1[1] - 1;
    if ( *(_DWORD *)(v12 + 4 * v6) == 0 )
      goto LABEL_19;
  }
  v15 = v8;
  v16 = a2 - v14;
  while ( v15 != 0 )
  {
    v15 = (v14++)[v16 + 1];
    if ( v15 != *v14 )
    {
      v8 = *a2;
      goto LABEL_15;
    }
  }
  return *(_DWORD *)(v12 + 4 * v6);
}
