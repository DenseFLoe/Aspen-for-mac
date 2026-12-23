int __cdecl sub_10011F9D(
        char *Source,
        int a2,
        int a3,
        int *a4,
        void *Src,
        int a6,
        int a7,
        int a8,
        int a9,
        int Val,
        int a11)
{
  void *v11; // ebx
  bool v12; // zf
  int v13; // eax
  int v14; // esi
  int v15; // eax
  char *v17; // ebx
  char *v18; // ebx
  int v19; // ebx
  float v20; // xmm2_4
  int v21; // edi
  int i; // eax
  float v23; // xmm0_4
  int v24; // eax
  int v25; // edx
  int v26; // ecx
  float v27; // xmm1_4
  int v28; // eax
  int v29; // eax
  int v30; // edi
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // eax
  int v36; // [esp+0h] [ebp-2018h]
  int v37; // [esp+4h] [ebp-2014h]
  int v38; // [esp+8h] [ebp-2010h]
  int v39; // [esp+Ch] [ebp-200Ch]
  int v40; // [esp+10h] [ebp-2008h]
  int v41; // [esp+14h] [ebp-2004h] BYREF
  void *Block; // [esp+18h] [ebp-2000h]
  int v43; // [esp+1Ch] [ebp-1FFCh]
  int v44[10]; // [esp+20h] [ebp-1FF8h]
  char Buffer[12]; // [esp+48h] [ebp-1FD0h] BYREF
  _BYTE v46[12]; // [esp+54h] [ebp-1FC4h] BYREF
  float v47[10]; // [esp+60h] [ebp-1FB8h]
  char v48[104]; // [esp+88h] [ebp-1F90h] BYREF
  char Destination[64]; // [esp+F0h] [ebp-1F28h] BYREF
  char v50[64]; // [esp+130h] [ebp-1EE8h] BYREF
  char v51[64]; // [esp+170h] [ebp-1EA8h] BYREF
  char v52[64]; // [esp+1B0h] [ebp-1E68h] BYREF
  char v53[100]; // [esp+1F0h] [ebp-1E28h] BYREF
  int v54[30]; // [esp+254h] [ebp-1DC4h] BYREF
  char Str[7499]; // [esp+2CCh] [ebp-1D4Ch] BYREF
  char v56; // [esp+2017h] [ebp-1h]

  v11 = nullptr;
  memset(v48, 0, 101);
  v43 = 0;
  v41 = 0;
  memset(v54, 0, sizeof(v54));
  if ( a3 == 0 )
    sub_1001178A(nullptr, v48);
  v12 = (sub_1000D546() & 8) == 0;
  v13 = a7;
  if ( !v12 )
    v13 = a7 | 8;
  v14 = Val;
  if ( Val != 0 )
  {
    if ( unknown_libname_126(*(_DWORD *)(Val + 48)) != 1 )
      return -939519985;
    if ( *(_DWORD *)(Val + 40) != 0 )
      goto LABEL_54;
    v11 = (void *)sub_10023853("$$$", 4);
    if ( v11 == nullptr )
    {
      sub_100149D8(4, off_103ECF84[0], 381, (const char *)0x26);
      return -939519993;
    }
    Block = (void *)sub_10023853("!!!", 8);
    if ( Block == nullptr )
    {
LABEL_54:
      sub_100149D8(4, off_103ECF84[0], 402, (const char *)0x26);
      free(v11);
      return -939519993;
    }
    v40 = sub_10023853("###", 9);
    free(Block);
    free(v11);
    v17 = (char *)v40;
  }
  else
  {
    sub_1020DAB0(v46, "%d", v13);
    sub_100228C1(1, v52, 32, 1);
    sub_100228C1(3, v51, 32, 0);
    sub_100228C1(4, v50, 32, 0);
    sub_100228C1(2, v53, 100, 1);
    memset(Buffer, 0, sizeof(Buffer));
    v15 = sub_1000FAC2();
    sprintf_s(Buffer, 0xBu, "%d", v15);
    Block = (void *)sub_10023853("!!!", 6);
    if ( Block == nullptr )
    {
      sub_100149D8(4, off_103ECF84[0], 344, (const char *)0x26);
      return -939519993;
    }
    strcpy(Destination, Source);
    v17 = (char *)sub_10023853("###", 9);
    free(Block);
  }
  if ( v17 == nullptr )
  {
    sub_100149D8(4, off_103ECF84[0], 435, (const char *)0x26);
    return -939519993;
  }
  strncpy(Str, v17, 0x1D4Bu);
  v56 = 0;
  free(v17);
  v18 = (char *)sub_10023AF3(Str);
  if ( v18 == nullptr )
  {
    sub_100149D8(4, off_103ECF84[0], 445, (const char *)0x26);
    return -939519993;
  }
  strncpy(Str, v18, 0x1D4Bu);
  v56 = 0;
  free(v18);
  v19 = a8;
  v20 = 1.0;
  v21 = sub_1000DB2F();
  if ( a8 > 10 )
    v19 = 10;
  v47[0] = 1.0;
  for ( i = 1; i < v19; v20 = v20 + v23 )
  {
    v23 = *(float *)&v46[4 * i++ + 8] * 1.3f;
    *(float *)&v46[4 * i + 8] = v23;
  }
  v24 = v19 - 1;
  v25 = 0;
  v26 = 0;
  if ( v19 - 1 > 0 )
  {
    do
    {
      v27 = (float)(v47[v26] * (float)v21) / v20;
      v40 = (int)v27;
      v44[v26] = (int)v27;
      if ( v21 > 0 )
      {
        if ( (float)(v27 - (float)(int)v27) > 0.5 )
          v44[v26] = (int)v27 + 1;
        v28 = v44[v26];
        if ( v28 < 1 )
          v28 = 1;
        v44[v26] = v28;
        v24 = v19 - 1;
      }
      v25 += v44[v26++];
    }
    while ( v26 < v24 );
    v14 = Val;
  }
  v29 = v21 - v25;
  v44[v26] = v21 - v25;
  if ( v21 - v25 < 0 )
    v29 = 0;
  v44[v26] = v29;
  if ( v21 > 0 )
  {
    if ( v29 < 1 )
      v29 = 1;
    v44[v26] = v29;
  }
  v41 = 0;
  v30 = 0;
  if ( v19 > 0 )
  {
    while ( 1 )
    {
      v43 = sub_1001BB34(
              v30 == v19 - 1,
              Str,
              v44[v30],
              a6,
              a9,
              (int)v54,
              (int)&v41,
              (int)a4,
              Src,
              v14,
              a11,
              v36,
              v37,
              v38,
              v39,
              v40,
              v41);
      if ( v43 != -939519985 )
        break;
      v31 = sub_1000D091() - 27;
      if ( v31 != 0 )
      {
        v32 = v31 - 7;
        if ( v32 != 0 )
        {
          v33 = v32 - 2;
          if ( v33 != 0 )
          {
            v34 = v33 - 21;
            if ( v34 != 0 )
            {
              v35 = v34 - 2;
              if ( v35 != 0 && v35 != 15 )
              {
                *a4 = 0;
                return 17;
              }
            }
          }
        }
      }
      if ( v30 >= v19 - 1 )
        return 17;
      if ( ++v30 >= v19 )
        return v43;
    }
    *a4 = v41;
  }
  return v43;
}
