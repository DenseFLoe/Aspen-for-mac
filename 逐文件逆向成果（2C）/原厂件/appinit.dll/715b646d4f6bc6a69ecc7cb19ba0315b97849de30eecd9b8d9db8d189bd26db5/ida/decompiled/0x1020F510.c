char sub_1020F510()
{
  void **v0; // edi
  void **v1; // esi
  unsigned int v2; // ecx
  _DWORD *v3; // eax
  void **v4; // eax
  unsigned int v6; // ecx
  _DWORD *v7; // eax
  void **v8; // eax
  int v9; // [esp+0h] [ebp-30h] BYREF
  void *Block; // [esp+10h] [ebp-20h] BYREF
  void **v11; // [esp+14h] [ebp-1Ch]
  int v12; // [esp+18h] [ebp-18h]
  char v13; // [esp+1Fh] [ebp-11h] BYREF
  int *v14; // [esp+20h] [ebp-10h]
  int v15; // [esp+2Ch] [ebp-4h]

  v14 = &v9;
  v15 = 0;
  v13 = 0;
  sub_1021C6A0(&v13);
  if ( v13 != 0 || byte_1040FAF1 != 0 )
    return 0;
  Block = nullptr;
  v12 = 0;
  LOBYTE(v15) = 1;
  v11 = nullptr;
  sub_101FE9A0((int)&Block);
  v0 = v11;
  v1 = (void **)Block;
  if ( ((char *)v11 - (_BYTE *)Block) / 24 == 0 )
  {
    if ( Block == nullptr )
      return 0;
    if ( Block != v11 )
    {
      do
      {
        v2 = (unsigned int)v1[5];
        if ( v2 >= 0x10 )
        {
          v3 = *v1;
          if ( v2 + 1 >= 0x1000 )
          {
            if ( (unsigned int)v3 - *(v3 - 1) - 4 > 0x1F )
              goto LABEL_30;
            v3 = (_DWORD *)*(v3 - 1);
          }
          operator delete(v3);
        }
        v1[4] = nullptr;
        v1[5] = (void *)15;
        *(_BYTE *)v1 = 0;
        v1 += 6;
      }
      while ( v1 != v0 );
      v1 = (void **)Block;
    }
    v4 = v1;
    if ( (unsigned int)(24 * ((v12 - (int)v1) / 24)) < 0x1000
      || (v1 = (void **)*(v1 - 1), (unsigned int)((char *)v4 - (char *)v1 - 4) <= 0x1F) )
    {
      operator delete(v1);
      return 0;
    }
LABEL_30:
    _invalid_parameter_noinfo_noreturn();
  }
  if ( Block != nullptr )
  {
    if ( Block != v11 )
    {
      do
      {
        v6 = (unsigned int)v1[5];
        if ( v6 >= 0x10 )
        {
          v7 = *v1;
          if ( v6 + 1 >= 0x1000 )
          {
            if ( (unsigned int)v7 - *(v7 - 1) - 4 > 0x1F )
              goto LABEL_30;
            v7 = (_DWORD *)*(v7 - 1);
          }
          operator delete(v7);
        }
        v1[4] = nullptr;
        v1[5] = (void *)15;
        *(_BYTE *)v1 = 0;
        v1 += 6;
      }
      while ( v1 != v0 );
      v1 = (void **)Block;
    }
    v8 = v1;
    if ( (unsigned int)(24 * ((v12 - (int)v1) / 24)) >= 0x1000 )
    {
      v1 = (void **)*(v1 - 1);
      if ( (unsigned int)((char *)v8 - (char *)v1 - 4) > 0x1F )
        goto LABEL_30;
    }
    operator delete(v1);
  }
  return 1;
}
