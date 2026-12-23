void *__stdcall sub_10209E20(_DWORD *a1)
{
  void **v1; // edx
  unsigned int v2; // edi
  unsigned int v3; // ecx
  size_t v4; // esi
  int v5; // ebx
  _DWORD *v6; // ecx
  unsigned int v7; // eax
  size_t v8; // edi
  void **v9; // eax
  void **v10; // eax
  void *v11; // edx
  size_t v12; // edi
  void **v13; // eax
  void **v14; // eax
  void *v15; // edx
  void *result; // eax
  void *v17; // edx
  _DWORD *v18; // [esp+10h] [ebp-58h]
  int v19; // [esp+1Ch] [ebp-4Ch]
  unsigned int v20; // [esp+20h] [ebp-48h]
  char v21; // [esp+27h] [ebp-41h]
  void *v22[4]; // [esp+28h] [ebp-40h] BYREF
  size_t v23; // [esp+38h] [ebp-30h]
  int v24; // [esp+3Ch] [ebp-2Ch]
  void *Block[4]; // [esp+40h] [ebp-28h] BYREF
  size_t Size; // [esp+50h] [ebp-18h]
  unsigned int v27; // [esp+54h] [ebp-14h]
  int v28; // [esp+64h] [ebp-4h]

  v1 = (void **)a1;
  v2 = 0;
  v3 = 15;
  v22[0] = nullptr;
  v4 = 0;
  v20 = 0;
  v5 = a1[4] - 1;
  v21 = 1;
  v19 = v5;
  v24 = 15;
  v23 = 0;
  v28 = 0;
  if ( v5 >= 0 )
  {
    v6 = a1 + 5;
    do
    {
      v7 = (unsigned int)v1[4];
      Block[0] = nullptr;
      v18 = v6;
      Size = 0;
      v27 = 15;
      if ( v21 != 0 )
      {
        if ( v7 < v5 )
          goto LABEL_36;
        v8 = v7 != v5;
        v9 = v1;
        if ( *v6 >= 0x10u )
          v9 = (void **)*v1;
        Size = v8;
        memmove(Block, (char *)v9 + v5, v8);
        *((_BYTE *)Block + v8) = 0;
        LOBYTE(v28) = 1;
        v10 = Block;
        if ( v27 >= 0x10 )
          v10 = (void **)Block[0];
        sub_10200730((size_t *)v22, v10, Size);
        LOBYTE(v28) = 0;
        if ( v27 >= 0x10 )
        {
          v11 = Block[0];
          if ( v27 + 1 >= 0x1000 )
          {
            v11 = *((void **)Block[0] - 1);
            if ( (unsigned int)((char *)Block[0] - (char *)v11 - 4) > 0x1F )
              goto LABEL_35;
          }
          operator delete(v11);
        }
        v1 = (void **)a1;
        v5 = v19 - 1;
        v2 = v20;
        --v19;
        v6 = a1 + 5;
      }
      else
      {
        if ( v7 < v2 )
LABEL_36:
          unknown_libname_24();
        v12 = v7 != v2;
        v13 = v1;
        if ( *v6 >= 0x10u )
          v13 = (void **)*v1;
        Size = v12;
        memmove(Block, (char *)v13 + v20, v12);
        *((_BYTE *)Block + v12) = 0;
        LOBYTE(v28) = 2;
        v14 = Block;
        if ( v27 >= 0x10 )
          v14 = (void **)Block[0];
        sub_10200730((size_t *)v22, v14, Size);
        LOBYTE(v28) = 0;
        if ( v27 >= 0x10 )
        {
          v15 = Block[0];
          if ( v27 + 1 >= 0x1000 )
          {
            v15 = *((void **)Block[0] - 1);
            if ( (unsigned int)((char *)Block[0] - (char *)v15 - 4) > 0x1F )
              goto LABEL_35;
          }
          operator delete(v15);
        }
        v1 = (void **)a1;
        v2 = v20 + 1;
        v6 = v18;
        v5 = v19;
        ++v20;
      }
      v21 ^= 1u;
    }
    while ( (int)(v5 - v2) >= 0 );
    v3 = v24;
    v4 = v23;
  }
  result = v22;
  if ( v1 != v22 )
  {
    if ( v3 >= 0x10 )
      result = v22[0];
    result = std::string::assign(v1, result, v4);
    v3 = v24;
  }
  if ( v3 >= 0x10 )
  {
    v17 = v22[0];
    if ( v3 + 1 >= 0x1000 )
    {
      v17 = *((void **)v22[0] - 1);
      if ( (unsigned int)((char *)v22[0] - (char *)v17 - 4) > 0x1F )
LABEL_35:
        _invalid_parameter_noinfo_noreturn();
    }
    return (void *)operator delete(v17);
  }
  return result;
}
