int **sub_1025A650()
{
  int **v0; // eax
  int **v1; // ebx
  _DWORD *v3; // eax
  const char *v4; // esi
  int i; // edi
  const char *v6; // eax
  int *v7; // esi
  int *v8; // eax
  int *v9; // esi
  unsigned int v10; // esi
  unsigned int v11; // eax
  int v12; // esi
  __int16 *v13; // ecx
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
  _DWORD *v24; // esi
  unsigned int v25; // edi
  char *v26; // edx
  char *v27; // eax
  __int16 v28; // cx
  char v29[260]; // [esp+0h] [ebp-B30h] BYREF
  char v30[260]; // [esp+104h] [ebp-A2Ch] BYREF
  int v31; // [esp+208h] [ebp-928h]
  char v32[256]; // [esp+20Ch] [ebp-924h] BYREF
  char v33[260]; // [esp+30Ch] [ebp-824h] BYREF
  int v34; // [esp+410h] [ebp-720h]
  int v35; // [esp+414h] [ebp-71Ch]
  int v36; // [esp+418h] [ebp-718h]
  _DWORD v37[63]; // [esp+41Ch] [ebp-714h] BYREF
  char v38[256]; // [esp+518h] [ebp-618h] BYREF
  int v39; // [esp+618h] [ebp-518h]
  char v40[256]; // [esp+61Ch] [ebp-514h] BYREF
  char v41[260]; // [esp+71Ch] [ebp-414h] BYREF
  char v42[260]; // [esp+820h] [ebp-310h] BYREF
  int v43; // [esp+924h] [ebp-20Ch]
  char v44[256]; // [esp+928h] [ebp-208h] BYREF
  char v45[260]; // [esp+A28h] [ebp-108h] BYREF
  char *v46; // [esp+B2Ch] [ebp-4h]

  if ( byte_103D7430 != 0 )
    sub_1023D330(0, (int)"x", "Jloy`uj)hlo~-kib~hh{;hdzde;a`hy'5");
  v0 = (int **)malloc(0x10u);
  v1 = v0;
  if ( v0 == nullptr )
    return nullptr;
  if ( sub_10235970(v0) == 0 )
  {
    free(v1);
    return nullptr;
  }
  if ( dword_10413764 == nullptr )
  {
    v3 = malloc(0x10u);
    dword_10413764 = v3;
    if ( v3 != nullptr )
    {
      if ( sub_10235970(v3) != 0 )
      {
        strcpy(v29, "z~l#ntbnwh'");
        memset(&v29[12], 0, 0xF8u);
        strcpy(v30, "z~l#krcn5");
        memset(&v30[10], 0, 0xFAu);
        v31 = 2138729598;
        strcpy(v32, "js#pzeft#");
        memset(&v32[10], 0, 0xF6u);
        strcpy(v33, "z~l#kzdmn#");
        memset(&v33[11], 0, 0xF9u);
        v34 = 1818371618;
        v35 = 1902673767;
        v36 = 8159029;
        memset(v37, 0, 0xF8u);
        v37[62] = 2004821538;
        strcpy(v38, "lu#{n");
        memset(&v38[6], 0, 0xFAu);
        v39 = 2021598754;
        strcpy(v40, "jpi|xfnt#");
        memset(&v40[10], 0, 0xF6u);
        strcpy(v41, "z~l#hhf'");
        memset(&v41[9], 0, 0xFBu);
        strcpy(v42, "z~l#lxbzrl'");
        memset(&v42[12], 0, 0xF8u);
        v43 = 2138729598;
        strcpy(v44, "js#hta'");
        memset(&v44[8], 0, 0xF8u);
        strcpy(v45, "zly#hinar{l5");
        memset(&v45[13], 0, 0xF7u);
        v4 = v29;
        for ( i = 11; i != 0; --i )
        {
          v6 = sub_1023AB30(v4);
          sub_102353C0((int)dword_10413764, (int)v6);
          v4 += 260;
        }
      }
      else if ( dword_10413764 != nullptr )
      {
        free(dword_10413764);
        dword_10413764 = nullptr;
      }
    }
  }
  if ( byte_103D7430 != 0 )
    sub_1023D330(0, (int)"x", "Jloy`uj)Xe{t`l;hdzde;a`hy'5");
  v7 = (int *)sub_1025C140(0);
  sub_10235BA0(v7, sub_1025AD80);
  sub_102355E0((int)v1, v7, sub_1025AEA0, sub_1025AD10);
  sub_1023D540(v7);
  if ( byte_103D7430 != 0 )
    sub_1023D330(0, (int)"x", "Jloy`uj)]d{~kfc-lvl`w-er~}5#");
  v8 = (int *)sub_1025CA20(0);
  v9 = v8;
  if ( v8 != nullptr )
  {
    sub_10235BA0(v8, sub_1025AD80);
    sub_102355E0((int)v1, v9, sub_1025AEA0, sub_1025AD10);
    sub_1023D540(v9);
  }
  v10 = 0;
  if ( v1[1] != nullptr )
  {
    do
    {
      sub_10239EE0((void **)(*v1)[v10]);
      v11 = (unsigned int)v1[1];
      ++v10;
    }
    while ( v10 < v11 );
    if ( v11 != 0 )
    {
      v12 = **v1;
      if ( v12 != 0 && *(_DWORD *)(v12 + 8) != 0 && (unsigned __int8)sub_1025AC70(*(wchar_t **)(v12 + 8)) != 0 )
      {
        sub_10235B20((int)v1, 0);
        if ( *(_DWORD *)v12 != 0 )
        {
          v13 = *(__int16 **)v12;
          do
            v14 = *v13++;
          while ( v14 != 0 );
          memset(*(void **)v12, 0, 2 * (((int)v13 - *(_DWORD *)v12 - 2) >> 1));
          free(*(void **)v12);
          *(_DWORD *)v12 = 0;
        }
        v15 = *(void **)(v12 + 8);
        if ( v15 != nullptr )
        {
          v16 = *(char **)(v12 + 8);
          do
          {
            v17 = *(_WORD *)v16;
            v16 += 2;
          }
          while ( v17 != 0 );
          memset(v15, 0, 2 * ((v16 - ((_BYTE *)v15 + 2)) >> 1));
          free(*(void **)(v12 + 8));
          *(_DWORD *)(v12 + 8) = 0;
        }
        v18 = *(void **)(v12 + 4);
        if ( v18 != nullptr )
        {
          v19 = *(char **)(v12 + 4);
          do
          {
            v20 = *(_WORD *)v19;
            v19 += 2;
          }
          while ( v20 != 0 );
          memset(v18, 0, 2 * ((v19 - ((_BYTE *)v18 + 2)) >> 1));
          free(*(void **)(v12 + 4));
          *(_DWORD *)(v12 + 4) = 0;
        }
        v21 = *(void **)(v12 + 12);
        if ( v21 != nullptr )
        {
          v22 = *(char **)(v12 + 12);
          do
          {
            v23 = *(_WORD *)v22;
            v22 += 2;
          }
          while ( v23 != 0 );
          memset(v21, 0, 2 * ((v22 - ((_BYTE *)v21 + 2)) >> 1));
          free(*(void **)(v12 + 12));
          *(_DWORD *)(v12 + 12) = 0;
        }
        *(_DWORD *)(v12 + 16) = -1;
        free((void *)v12);
      }
    }
  }
  v24 = dword_10413764;
  if ( dword_10413764 != nullptr )
  {
    v25 = 0;
    if ( *((_DWORD *)dword_10413764 + 1) != 0 )
    {
      do
      {
        v26 = *(char **)(*v24 + 4 * v25);
        if ( v26 != nullptr )
        {
          v27 = *(char **)(*v24 + 4 * v25);
          v46 = v26 + 2;
          do
          {
            v28 = *(_WORD *)v27;
            v27 += 2;
          }
          while ( v28 != 0 );
          memset(v26, 0, 2 * ((v27 - v46) >> 1));
          free(*(void **)(*v24 + 4 * v25));
          v24 = dword_10413764;
          *(_DWORD *)(*(_DWORD *)dword_10413764 + 4 * v25) = 0;
        }
        ++v25;
      }
      while ( v25 < v24[1] );
    }
    sub_10235710((int)v24, 0);
    if ( dword_10413764 != nullptr )
    {
      free(dword_10413764);
      dword_10413764 = nullptr;
    }
  }
  return v1;
}
