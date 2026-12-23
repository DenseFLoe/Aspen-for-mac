void __cdecl sub_1023E990(_DWORD *Block)
{
  _DWORD *v1; // edi
  unsigned int v2; // ebx
  void **v3; // esi
  char *v4; // ecx
  __int16 v5; // ax
  void *v6; // edx
  char *v7; // ecx
  __int16 v8; // ax
  void *v9; // edx
  char *v10; // ecx
  __int16 v11; // ax
  void *v12; // edx
  char *v13; // ecx
  __int16 v14; // ax
  void *v15; // edx
  char *v16; // ecx
  __int16 v17; // ax
  void *v18; // edx
  char *v19; // ecx
  __int16 v20; // ax
  void *v21; // edx
  char *v22; // ecx
  __int16 v23; // ax
  void *v24; // edx
  char *v25; // ecx
  __int16 v26; // ax
  void *v27; // edx
  char *v28; // ecx
  __int16 v29; // ax
  void *v30; // edx
  char *v31; // ecx
  __int16 v32; // ax
  void *v33; // edx
  char *v34; // ecx
  __int16 v35; // ax
  void *v36; // edx
  char *v37; // ecx
  __int16 v38; // ax
  void *v39; // edx
  char *v40; // ecx
  __int16 v41; // ax
  void *v42; // edx
  char *v43; // ecx
  __int16 v44; // ax

  v1 = Block;
  if ( Block != nullptr )
  {
    v2 = 0;
    if ( Block[1] != 0 )
    {
      do
      {
        v3 = *(void ***)(*v1 + 4 * v2);
        if ( v3 != nullptr )
        {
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
          v9 = v3[3];
          if ( v9 != nullptr )
          {
            v10 = (char *)v3[3];
            do
            {
              v11 = *(_WORD *)v10;
              v10 += 2;
            }
            while ( v11 != 0 );
            memset(v9, 0, 2 * ((v10 - ((_BYTE *)v9 + 2)) >> 1));
            free(v3[3]);
            v3[3] = nullptr;
          }
          v12 = v3[4];
          if ( v12 != nullptr )
          {
            v13 = (char *)v3[4];
            do
            {
              v14 = *(_WORD *)v13;
              v13 += 2;
            }
            while ( v14 != 0 );
            memset(v12, 0, 2 * ((v13 - ((_BYTE *)v12 + 2)) >> 1));
            free(v3[4]);
            v3[4] = nullptr;
          }
          v15 = v3[5];
          if ( v15 != nullptr )
          {
            v16 = (char *)v3[5];
            do
            {
              v17 = *(_WORD *)v16;
              v16 += 2;
            }
            while ( v17 != 0 );
            memset(v15, 0, 2 * ((v16 - ((_BYTE *)v15 + 2)) >> 1));
            free(v3[5]);
            v3[5] = nullptr;
          }
          v18 = v3[8];
          if ( v18 != nullptr )
          {
            v19 = (char *)v3[8];
            do
            {
              v20 = *(_WORD *)v19;
              v19 += 2;
            }
            while ( v20 != 0 );
            memset(v18, 0, 2 * ((v19 - ((_BYTE *)v18 + 2)) >> 1));
            free(v3[8]);
            v3[8] = nullptr;
          }
          v21 = v3[9];
          if ( v21 != nullptr )
          {
            v22 = (char *)v3[9];
            do
            {
              v23 = *(_WORD *)v22;
              v22 += 2;
            }
            while ( v23 != 0 );
            memset(v21, 0, 2 * ((v22 - ((_BYTE *)v21 + 2)) >> 1));
            free(v3[9]);
            v3[9] = nullptr;
          }
          v24 = v3[10];
          if ( v24 != nullptr )
          {
            v25 = (char *)v3[10];
            do
            {
              v26 = *(_WORD *)v25;
              v25 += 2;
            }
            while ( v26 != 0 );
            memset(v24, 0, 2 * ((v25 - ((_BYTE *)v24 + 2)) >> 1));
            free(v3[10]);
            v3[10] = nullptr;
          }
          v27 = v3[13];
          if ( v27 != nullptr )
          {
            v28 = (char *)v3[13];
            do
            {
              v29 = *(_WORD *)v28;
              v28 += 2;
            }
            while ( v29 != 0 );
            memset(v27, 0, 2 * ((v28 - ((_BYTE *)v27 + 2)) >> 1));
            free(v3[13]);
            v3[13] = nullptr;
          }
          v30 = v3[7];
          if ( v30 != nullptr )
          {
            v31 = (char *)v3[7];
            do
            {
              v32 = *(_WORD *)v31;
              v31 += 2;
            }
            while ( v32 != 0 );
            memset(v30, 0, 2 * ((v31 - ((_BYTE *)v30 + 2)) >> 1));
            free(v3[7]);
            v3[7] = nullptr;
          }
          v33 = v3[12];
          if ( v33 != nullptr )
          {
            v34 = (char *)v3[12];
            do
            {
              v35 = *(_WORD *)v34;
              v34 += 2;
            }
            while ( v35 != 0 );
            memset(v33, 0, 2 * ((v34 - ((_BYTE *)v33 + 2)) >> 1));
            free(v3[12]);
            v3[12] = nullptr;
          }
          v36 = v3[2];
          if ( v36 != nullptr )
          {
            v37 = (char *)v3[2];
            do
            {
              v38 = *(_WORD *)v37;
              v37 += 2;
            }
            while ( v38 != 0 );
            memset(v36, 0, 2 * ((v37 - ((_BYTE *)v36 + 2)) >> 1));
            free(v3[2]);
            v3[2] = nullptr;
          }
          v39 = v3[6];
          if ( v39 != nullptr )
          {
            v40 = (char *)v3[6];
            do
            {
              v41 = *(_WORD *)v40;
              v40 += 2;
            }
            while ( v41 != 0 );
            memset(v39, 0, 2 * ((v40 - ((_BYTE *)v39 + 2)) >> 1));
            free(v3[6]);
            v3[6] = nullptr;
          }
          v42 = v3[11];
          if ( v42 != nullptr )
          {
            v43 = (char *)v3[11];
            do
            {
              v44 = *(_WORD *)v43;
              v43 += 2;
            }
            while ( v44 != 0 );
            memset(v42, 0, 2 * ((v43 - ((_BYTE *)v42 + 2)) >> 1));
            free(v3[11]);
            v3[11] = nullptr;
          }
          free(v3);
          v1 = Block;
        }
        ++v2;
      }
      while ( v2 < v1[1] );
    }
    sub_10235710((int)v1, 0);
    free(v1);
  }
}
