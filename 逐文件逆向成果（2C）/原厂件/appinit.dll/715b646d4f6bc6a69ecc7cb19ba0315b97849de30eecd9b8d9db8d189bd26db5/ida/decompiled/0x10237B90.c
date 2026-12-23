int __cdecl sub_10237B90(_DWORD *a1)
{
  int v1; // eax
  __int16 ***v2; // ebx
  unsigned int v3; // eax
  __int16 **v4; // edx
  int v5; // edi
  unsigned int v6; // esi
  int v7; // ebx
  __int16 *v8; // ecx
  _WORD *v9; // edi
  __int16 v10; // ax
  __int16 *v11; // ecx
  _WORD *v12; // edi
  __int16 v13; // ax
  int v14; // edx
  __int16 *v15; // edx
  _WORD *v16; // ecx
  __int16 v17; // ax
  _WORD *v18; // eax
  _DWORD *v19; // edi
  _WORD *v20; // ecx
  __int16 *v21; // edx
  __int16 v22; // ax
  unsigned int i; // edx
  __int16 *v24; // eax
  __int16 *v25; // esi
  __int16 v26; // cx
  unsigned int v27; // eax
  _WORD *v28; // edi
  __int16 v29; // cx
  __int16 ***v31; // [esp+4h] [ebp-10h]
  unsigned int v32; // [esp+8h] [ebp-Ch]
  unsigned int v33; // [esp+Ch] [ebp-8h]
  int v34; // [esp+Ch] [ebp-8h]
  int v35; // [esp+10h] [ebp-4h]

  v1 = sub_10250500();
  v2 = (__int16 ***)v1;
  v31 = (__int16 ***)v1;
  if ( v1 != 0 )
  {
    v3 = *(_DWORD *)(v1 + 4);
    v32 = v3;
    if ( v3 == 0 )
    {
LABEL_24:
      sub_10235710((int)v2, 1);
      free(v2);
      return 0;
    }
    v35 = 0;
    v4 = *v2;
    v5 = 0;
    v6 = 0;
    if ( v3 >= 2 )
    {
      v7 = 0;
      v33 = v3 - 1;
      do
      {
        v8 = v4[v6];
        v9 = v8 + 1;
        do
          v10 = *v8++;
        while ( v10 != 0 );
        v35 += v8 - v9;
        v11 = v4[v6 + 1];
        v12 = v11 + 1;
        do
          v13 = *v11++;
        while ( v13 != 0 );
        v6 += 2;
        v7 += v11 - v12;
      }
      while ( v6 < v33 );
      v14 = 0;
      v34 = v7;
      v2 = v31;
      v5 = v34;
      if ( v6 >= v32 )
      {
LABEL_15:
        v18 = malloc(2 * (v14 + v5 + v35) + 2);
        v19 = a1;
        v20 = v18;
        *a1 = v18;
        if ( v18 != nullptr )
        {
          v21 = **v2;
          do
          {
            v22 = *v21++;
            *v20++ = v22;
          }
          while ( v22 != 0 );
          for ( i = 1; i < (unsigned int)v2[1]; v19 = a1 )
          {
            v24 = (*v2)[i];
            v25 = v24;
            do
              v26 = *v24++;
            while ( v26 != 0 );
            v27 = (char *)v24 - (char *)v25;
            v28 = (_WORD *)(*v19 - 2);
            do
            {
              v29 = v28[1];
              ++v28;
            }
            while ( v29 != 0 );
            ++i;
            qmemcpy(v28, v25, v27);
          }
        }
        goto LABEL_24;
      }
      v4 = *v31;
    }
    v15 = v4[v6];
    v16 = v15 + 1;
    do
      v17 = *v15++;
    while ( v17 != 0 );
    v14 = v15 - v16;
    goto LABEL_15;
  }
  return 1;
}
