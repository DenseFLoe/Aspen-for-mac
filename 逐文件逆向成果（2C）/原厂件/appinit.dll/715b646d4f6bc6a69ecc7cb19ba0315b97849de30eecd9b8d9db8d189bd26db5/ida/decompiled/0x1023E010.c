void __cdecl sub_1023E010(int a1)
{
  void **v1; // esi
  _DWORD *v2; // edi
  unsigned int v3; // ebx
  _DWORD *v4; // esi
  void **v5; // edi
  char *v6; // ecx
  __int16 v7; // ax
  void *v8; // edx
  char *v9; // ecx
  __int16 v10; // ax
  void *v11; // edx
  char *v12; // ecx
  __int16 v13; // ax
  void *v14; // edx
  char *v15; // ecx
  __int16 v16; // ax
  void *v17; // edx
  char *v18; // ecx
  __int16 v19; // ax
  char *v20; // ecx
  __int16 v21; // ax
  void *v22; // edx
  char *v23; // ecx
  __int16 v24; // ax
  void *v25; // edx
  char *v26; // ecx
  __int16 v27; // ax
  void *v28; // edx
  char *v29; // ecx
  __int16 v30; // ax
  void *v31; // edx
  char *v32; // ecx
  __int16 v33; // ax
  void *v34; // edx
  char *v35; // ecx
  __int16 v36; // ax
  void *v37; // edx
  char *v38; // ecx
  __int16 v39; // ax
  void *v40; // edx
  char *v41; // ecx
  __int16 v42; // ax
  void *v43; // edx
  char *v44; // ecx
  __int16 v45; // ax
  void *v46; // edx
  char *v47; // ecx
  __int16 v48; // ax
  void *v49; // edx
  char *v50; // ecx
  __int16 v51; // ax
  void *v52; // edx
  char *v53; // ecx
  __int16 v54; // ax
  void *v55; // edx
  char *v56; // ecx
  __int16 v57; // ax
  void *v58; // edx
  char *v59; // ecx
  __int16 v60; // ax
  void *v61; // edx
  char *v62; // ecx
  __int16 v63; // ax
  void *v64; // edx
  char *v65; // ecx
  __int16 v66; // ax
  _DWORD *v67; // [esp+8h] [ebp-4h]

  v1 = (void **)a1;
  if ( a1 != 0 )
  {
    if ( *(_DWORD *)(a1 + 104) != 0 )
      sub_1023D540(*(_DWORD **)(a1 + 104));
    if ( *(_DWORD *)(a1 + 108) != 0 )
      sub_1023D540(*(_DWORD **)(a1 + 108));
    if ( *(_DWORD *)(a1 + 112) != 0 )
      sub_1023D540(*(_DWORD **)(a1 + 112));
    if ( *(_DWORD *)(a1 + 100) != 0 )
      sub_1023D540(*(_DWORD **)(a1 + 100));
    if ( *(_DWORD *)(a1 + 116) != 0 )
      sub_1023D540(*(_DWORD **)(a1 + 116));
    if ( *(_DWORD *)(a1 + 8) != 0 )
      sub_1023E990(*(void **)(a1 + 8));
    v2 = *(_DWORD **)(a1 + 92);
    v67 = v2;
    if ( v2 != nullptr )
    {
      v3 = 0;
      if ( v2[1] != 0 )
      {
        v4 = *(_DWORD **)(a1 + 92);
        do
        {
          v5 = *(void ***)(*v4 + 4 * v3);
          if ( *v5 != nullptr )
          {
            v6 = (char *)*v5;
            do
            {
              v7 = *(_WORD *)v6;
              v6 += 2;
            }
            while ( v7 != 0 );
            memset(*v5, 0, 2 * ((v6 - ((_BYTE *)*v5 + 2)) >> 1));
            free(*v5);
            *v5 = nullptr;
          }
          v8 = v5[1];
          if ( v8 != nullptr )
          {
            v9 = (char *)v5[1];
            do
            {
              v10 = *(_WORD *)v9;
              v9 += 2;
            }
            while ( v10 != 0 );
            memset(v8, 0, 2 * ((v9 - ((_BYTE *)v8 + 2)) >> 1));
            free(v5[1]);
            v5[1] = nullptr;
          }
          free(v5);
          ++v3;
        }
        while ( v3 < v4[1] );
        v1 = (void **)a1;
        v2 = v67;
      }
      sub_10235710((int)v2, 0);
      free(v2);
    }
    v11 = v1[24];
    if ( v11 != nullptr )
    {
      v12 = (char *)v1[24];
      do
      {
        v13 = *(_WORD *)v12;
        v12 += 2;
      }
      while ( v13 != 0 );
      memset(v11, 0, 2 * ((v12 - ((_BYTE *)v11 + 2)) >> 1));
      free(v1[24]);
      v1[24] = nullptr;
    }
    v14 = v1[39];
    if ( v14 != nullptr )
    {
      v15 = (char *)v1[39];
      do
      {
        v16 = *(_WORD *)v15;
        v15 += 2;
      }
      while ( v16 != 0 );
      memset(v14, 0, 2 * ((v15 - ((_BYTE *)v14 + 2)) >> 1));
      free(v1[39]);
      v1[39] = nullptr;
    }
    v17 = v1[3];
    if ( v17 != nullptr )
    {
      v18 = (char *)v1[3];
      do
      {
        v19 = *(_WORD *)v18;
        v18 += 2;
      }
      while ( v19 != 0 );
      memset(v17, 0, 2 * ((v18 - ((_BYTE *)v17 + 2)) >> 1));
      free(v1[3]);
      v1[3] = nullptr;
    }
    if ( *v1 != nullptr )
    {
      v20 = (char *)*v1;
      do
      {
        v21 = *(_WORD *)v20;
        v20 += 2;
      }
      while ( v21 != 0 );
      memset(*v1, 0, 2 * ((v20 - ((_BYTE *)*v1 + 2)) >> 1));
      free(*v1);
      *v1 = nullptr;
    }
    v22 = v1[1];
    if ( v22 != nullptr )
    {
      v23 = (char *)v1[1];
      do
      {
        v24 = *(_WORD *)v23;
        v23 += 2;
      }
      while ( v24 != 0 );
      memset(v22, 0, 2 * ((v23 - ((_BYTE *)v22 + 2)) >> 1));
      free(v1[1]);
      v1[1] = nullptr;
    }
    v25 = v1[4];
    if ( v25 != nullptr )
    {
      v26 = (char *)v1[4];
      do
      {
        v27 = *(_WORD *)v26;
        v26 += 2;
      }
      while ( v27 != 0 );
      memset(v25, 0, 2 * ((v26 - ((_BYTE *)v25 + 2)) >> 1));
      free(v1[4]);
      v1[4] = nullptr;
    }
    v28 = v1[13];
    if ( v28 != nullptr )
    {
      v29 = (char *)v1[13];
      do
      {
        v30 = *(_WORD *)v29;
        v29 += 2;
      }
      while ( v30 != 0 );
      memset(v28, 0, 2 * ((v29 - ((_BYTE *)v28 + 2)) >> 1));
      free(v1[13]);
      v1[13] = nullptr;
    }
    v31 = v1[15];
    if ( v31 != nullptr )
    {
      v32 = (char *)v1[15];
      do
      {
        v33 = *(_WORD *)v32;
        v32 += 2;
      }
      while ( v33 != 0 );
      memset(v31, 0, 2 * ((v32 - ((_BYTE *)v31 + 2)) >> 1));
      free(v1[15]);
      v1[15] = nullptr;
    }
    v34 = v1[16];
    if ( v34 != nullptr )
    {
      v35 = (char *)v1[16];
      do
      {
        v36 = *(_WORD *)v35;
        v35 += 2;
      }
      while ( v36 != 0 );
      memset(v34, 0, 2 * ((v35 - ((_BYTE *)v34 + 2)) >> 1));
      free(v1[16]);
      v1[16] = nullptr;
    }
    v37 = v1[17];
    if ( v37 != nullptr )
    {
      v38 = (char *)v1[17];
      do
      {
        v39 = *(_WORD *)v38;
        v38 += 2;
      }
      while ( v39 != 0 );
      memset(v37, 0, 2 * ((v38 - ((_BYTE *)v37 + 2)) >> 1));
      free(v1[17]);
      v1[17] = nullptr;
    }
    v40 = v1[6];
    if ( v40 != nullptr )
    {
      v41 = (char *)v1[6];
      do
      {
        v42 = *(_WORD *)v41;
        v41 += 2;
      }
      while ( v42 != 0 );
      memset(v40, 0, 2 * ((v41 - ((_BYTE *)v40 + 2)) >> 1));
      free(v1[6]);
      v1[6] = nullptr;
    }
    v43 = v1[10];
    if ( v43 != nullptr )
    {
      v44 = (char *)v1[10];
      do
      {
        v45 = *(_WORD *)v44;
        v44 += 2;
      }
      while ( v45 != 0 );
      memset(v43, 0, 2 * ((v44 - ((_BYTE *)v43 + 2)) >> 1));
      free(v1[10]);
      v1[10] = nullptr;
    }
    v46 = v1[12];
    if ( v46 != nullptr )
    {
      v47 = (char *)v1[12];
      do
      {
        v48 = *(_WORD *)v47;
        v47 += 2;
      }
      while ( v48 != 0 );
      memset(v46, 0, 2 * ((v47 - ((_BYTE *)v46 + 2)) >> 1));
      free(v1[12]);
      v1[12] = nullptr;
    }
    v49 = v1[7];
    if ( v49 != nullptr )
    {
      v50 = (char *)v1[7];
      do
      {
        v51 = *(_WORD *)v50;
        v50 += 2;
      }
      while ( v51 != 0 );
      memset(v49, 0, 2 * ((v50 - ((_BYTE *)v49 + 2)) >> 1));
      free(v1[7]);
      v1[7] = nullptr;
    }
    v52 = v1[8];
    if ( v52 != nullptr )
    {
      v53 = (char *)v1[8];
      do
      {
        v54 = *(_WORD *)v53;
        v53 += 2;
      }
      while ( v54 != 0 );
      memset(v52, 0, 2 * ((v53 - ((_BYTE *)v52 + 2)) >> 1));
      free(v1[8]);
      v1[8] = nullptr;
    }
    v55 = v1[5];
    if ( v55 != nullptr )
    {
      v56 = (char *)v1[5];
      do
      {
        v57 = *(_WORD *)v56;
        v56 += 2;
      }
      while ( v57 != 0 );
      memset(v55, 0, 2 * ((v56 - ((_BYTE *)v55 + 2)) >> 1));
      free(v1[5]);
      v1[5] = nullptr;
    }
    v58 = v1[14];
    if ( v58 != nullptr )
    {
      v59 = (char *)v1[14];
      do
      {
        v60 = *(_WORD *)v59;
        v59 += 2;
      }
      while ( v60 != 0 );
      memset(v58, 0, 2 * ((v59 - ((_BYTE *)v58 + 2)) >> 1));
      free(v1[14]);
      v1[14] = nullptr;
    }
    v61 = v1[20];
    if ( v61 != nullptr )
    {
      v62 = (char *)v1[20];
      do
      {
        v63 = *(_WORD *)v62;
        v62 += 2;
      }
      while ( v63 != 0 );
      memset(v61, 0, 2 * ((v62 - ((_BYTE *)v61 + 2)) >> 1));
      free(v1[20]);
      v1[20] = nullptr;
    }
    v64 = v1[21];
    if ( v64 != nullptr )
    {
      v65 = (char *)v1[21];
      do
      {
        v66 = *(_WORD *)v65;
        v65 += 2;
      }
      while ( v66 != 0 );
      memset(v64, 0, 2 * ((v65 - ((_BYTE *)v64 + 2)) >> 1));
      free(v1[21]);
      v1[21] = nullptr;
    }
  }
}
