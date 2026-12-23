void __cdecl sub_1023D540(_DWORD *Block)
{
  _DWORD *v1; // ebx
  unsigned int i; // edi
  void **v3; // esi
  char *v4; // eax
  __int16 v5; // cx
  void *v6; // edx
  char *v7; // ecx
  __int16 v8; // ax
  void *v9; // edx
  char *v10; // ecx
  __int16 v11; // ax
  void *v12; // edx
  char *v13; // ecx
  __int16 v14; // ax

  v1 = Block;
  if ( Block != nullptr )
  {
    for ( i = 0; i < Block[1]; ++i )
    {
      v3 = *(void ***)(*v1 + 4 * i);
      if ( *v3 != nullptr )
      {
        v4 = (char *)*v3;
        do
        {
          v5 = *(_WORD *)v4;
          v4 += 2;
        }
        while ( v5 != 0 );
        memset(*v3, 0, 2 * ((v4 - ((_BYTE *)*v3 + 2)) >> 1));
        free(*v3);
        *v3 = nullptr;
      }
      v6 = v3[1];
      if ( v6 != nullptr )
      {
        v7 = (char *)v3[1];
        do
        {
          v8 = *(_WORD *)v7;
          v7 += 2;
        }
        while ( v8 != 0 );
        memset(v6, 0, 2 * ((v7 - ((_BYTE *)v6 + 2)) >> 1));
        free(v3[1]);
        v3[1] = nullptr;
      }
      v9 = v3[2];
      if ( v9 != nullptr )
      {
        v10 = (char *)v3[2];
        do
        {
          v11 = *(_WORD *)v10;
          v10 += 2;
        }
        while ( v11 != 0 );
        memset(v9, 0, 2 * ((v10 - ((_BYTE *)v9 + 2)) >> 1));
        free(v3[2]);
        v3[2] = nullptr;
      }
      v12 = v3[3];
      if ( v12 != nullptr )
      {
        v13 = (char *)v3[3];
        do
        {
          v14 = *(_WORD *)v13;
          v13 += 2;
        }
        while ( v14 != 0 );
        memset(v12, 0, 2 * ((v13 - ((_BYTE *)v12 + 2)) >> 1));
        free(v3[3]);
        v3[3] = nullptr;
      }
      free(v3);
      v1 = Block;
    }
    sub_10235710((int)v1, 0);
    free(v1);
  }
}
