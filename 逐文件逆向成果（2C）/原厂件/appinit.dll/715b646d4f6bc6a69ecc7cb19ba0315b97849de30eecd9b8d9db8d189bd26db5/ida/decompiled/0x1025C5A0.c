int __cdecl sub_1025C5A0(const char *a1, int a2)
{
  _DWORD *v2; // eax
  _DWORD *v3; // eax
  void *v4; // esi
  const char *v5; // ebx
  void *v6; // edi
  char *v7; // eax
  char *v8; // esi
  const char *v9; // ecx
  char v10; // al
  const char *v11; // eax
  int v12; // esi
  void *v13; // esi
  _DWORD *v14; // eax
  void *v15; // edi
  char *v16; // edx
  char *v17; // eax
  char *v18; // esi
  int v19; // ecx
  char v20; // al
  char *v21; // ebx
  unsigned int v22; // edx
  char *v23; // edi
  char *v24; // esi
  int v25; // ebx
  const char *v26; // esi
  int i; // edi
  const char *v28; // eax
  void *v29; // esi
  void *v30; // ebx
  int v32; // [esp-28h] [ebp-550h]
  char v33[260]; // [esp+0h] [ebp-528h] BYREF
  char v34[260]; // [esp+104h] [ebp-424h] BYREF
  char v35[260]; // [esp+208h] [ebp-320h] BYREF
  char v36[260]; // [esp+30Ch] [ebp-21Ch] BYREF
  char v37[260]; // [esp+410h] [ebp-118h] BYREF
  void *v38; // [esp+514h] [ebp-14h]
  void *Block; // [esp+518h] [ebp-10h]
  int v40; // [esp+51Ch] [ebp-Ch]
  int v41; // [esp+520h] [ebp-8h]
  void *v42; // [esp+524h] [ebp-4h]

  v2 = sub_10235840();
  v40 = (int)v2;
  if ( v2 == nullptr || v2[3] == 0 )
    return 0;
  strcpy(v36, "khmdjtcz5~xwd}~");
  memset(&v36[16], 0, 0xF4u);
  strcpy(v37, "`faRyzjlhR~Ddjtcz");
  memset(&v37[18], 0, 0xF2u);
  v3 = sub_10235840();
  v4 = v3;
  v41 = (int)v3;
  if ( v3 != nullptr && v3[3] != 0 )
  {
    v5 = a1;
    v6 = (void *)sub_1023A990(v36);
    v42 = v6;
    if ( v6 != nullptr )
    {
      v7 = (char *)malloc(2 * (strlen((const char *)v6) + strlen(a1)) + 4);
      v8 = v7;
      Block = v7;
      if ( v7 != nullptr )
      {
        *v7 = 0;
        v9 = a1;
        do
        {
          v10 = *v9++;
          v9[v8 - a1 - 1] = v10;
        }
        while ( v10 != 0 );
        if ( v8[strlen(v8) - 1] != 92 )
        {
          strcat(v8, "\\");
          v6 = v42;
        }
        v38 = v6;
        strcat(v8, (const char *)v6);
        v11 = sub_1023A990(v37);
        v12 = v41;
        sub_102353C0(v41, (int)v11);
        v32 = v12;
        v13 = Block;
        sub_1025DB10((LPCSTR)Block, v32, v40, a2, 1);
        memset(v13, 0, strlen((const char *)v13));
        free(v13);
        v6 = v42;
      }
      memset(v6, 0, strlen((const char *)v6));
      free(v6);
      v4 = (void *)v41;
    }
    sub_10235710((int)v4, 1);
    free(v4);
    strcpy(v33, "}eznlh#zja`oh");
    memset(&v33[14], 0, 0xF6u);
    strcpy(v34, "`faRywlj~~");
    memset(&v34[11], 0, 0xF9u);
    strcpy(v35, "`faRktbbvl{p~");
    memset(&v35[14], 0, 0xF6u);
    v14 = sub_10235840();
    v15 = v14;
    v41 = (int)v14;
    if ( v14 != nullptr && v14[3] != 0 )
    {
      v16 = (char *)sub_1023A990(v33);
      v42 = v16;
      if ( v16 != nullptr )
      {
        v17 = (char *)malloc(2 * (strlen(v16) + strlen(a1)) + 4);
        v18 = v17;
        Block = v17;
        if ( v17 != nullptr )
        {
          *v17 = 0;
          v19 = v17 - a1;
          do
          {
            v20 = *v5++;
            v5[v19 - 1] = v20;
          }
          while ( v20 != 0 );
          if ( v18[strlen(v18) - 1] != 92 )
            strcat(v18, "\\");
          v21 = (char *)v42;
          v22 = strlen((const char *)v42) + 1;
          v23 = &v18[strlen(v18)];
          qmemcpy(v23, v42, 4 * (v22 >> 2));
          v24 = &v21[4 * (v22 >> 2)];
          v25 = v41;
          qmemcpy(&v23[4 * (v22 >> 2)], v24, v22 & 3);
          v26 = v34;
          for ( i = 2; i != 0; --i )
          {
            v28 = sub_1023A990(v26);
            sub_102353C0(v25, (int)v28);
            v26 += 260;
          }
          v15 = (void *)v41;
          v29 = Block;
          sub_1025DB10((LPCSTR)Block, v41, v40, a2, 1);
          memset(v29, 0, strlen((const char *)v29));
          free(v29);
        }
        v30 = v42;
        memset(v42, 0, strlen((const char *)v42));
        free(v30);
      }
      sub_10235710((int)v15, 1);
      free(v15);
    }
  }
  return v40;
}
