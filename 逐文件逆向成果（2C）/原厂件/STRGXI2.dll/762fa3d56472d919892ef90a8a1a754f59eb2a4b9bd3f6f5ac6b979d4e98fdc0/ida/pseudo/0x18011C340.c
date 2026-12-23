__int64 __fastcall sub_18011C340(const char *a1, char *a2, void *a3, int a4)
{
  size_t v4; // r13
  void *v5; // r14
  char *v8; // rdi
  __int64 v10; // rsi
  unsigned __int64 v11; // rax
  unsigned int v12; // ebx
  const char *v13; // rcx
  char v14; // al
  int v15; // eax
  unsigned int v16; // r14d
  char *v17; // rax
  char *v18; // r14
  int v19; // r8d
  void *v20; // rbx
  __int64 v21; // rax
  char *v22; // rdx
  char v23; // cl
  void *v24; // r12
  _BYTE *v25; // r14
  int v26; // eax
  char *v27; // rax
  int v28; // ecx
  int v29; // edx
  char v31[16]; // [rsp+70h] [rbp-90h] BYREF
  char v32[16]; // [rsp+80h] [rbp-80h] BYREF
  char v33[16]; // [rsp+90h] [rbp-70h] BYREF
  char v34[16]; // [rsp+A0h] [rbp-60h] BYREF
  char v35[96]; // [rsp+B0h] [rbp-50h] BYREF
  char v36[40]; // [rsp+110h] [rbp+10h] BYREF
  char v37[72]; // [rsp+138h] [rbp+38h] BYREF
  char v38[128]; // [rsp+180h] [rbp+80h] BYREF
  char v39[1024]; // [rsp+200h] [rbp+100h] BYREF

  v4 = a4;
  v5 = a3;
  if ( a1 == nullptr || a2 == nullptr || a3 == nullptr || a4 <= 0 || *a1 == 0 )
    return sub_180026340(0xBu, 0);
  sub_180025630(2u, off_1804AE7A8[0], 385, "( %s, %s)", a1, a2);
  v8 = (char *)sub_180025470(0x400u);
  if ( v8 == nullptr )
    return sub_180026340(0xC8001007, 0);
  v10 = -1;
  v38[0] = 0;
  v11 = -1;
  do
    ++v11;
  while ( a1[v11] != 0 );
  if ( v11 <= 0x40 )
  {
    v13 = a1;
    do
    {
      v14 = *v13++;
      v13[v35 - a1 - 1] = v14;
    }
    while ( v14 != 0 );
    v15 = sub_180008BD0();
    v16 = sub_180008C60(v15 | 8u);
    if ( (unsigned int)sub_18001B1C0(v35, a2) != 0 )
    {
      sub_180008C60(v16);
      v12 = 0xC8001008;
      strcpy(v8, "LS_NO_CONTACT_SERVER");
    }
    else
    {
      sub_180008C60(v16);
      sub_1800340D0(v35, 88);
      sub_180034150((__int64)a2, v35, 88);
      strcpy(v33, "challenge");
      strcpy(v32, "challenge");
      strcpy(v31, "challenge");
      strcpy(v37, "challenge");
      v17 = sub_180035770(asc_1804AE68C, 9, (__int64)v35, (__int64)aLm83_4);
      v18 = v17;
      if ( v17 != nullptr )
      {
        v20 = (void *)sub_180035A00((__int64)v17);
        free(v18);
        if ( v20 != nullptr )
        {
          v21 = sub_180008EF0();
          if ( v21 != 0 )
          {
            v22 = &v38[-v21];
            do
            {
              v23 = *(_BYTE *)v21++;
              v22[v21 - 1] = v23;
            }
            while ( v23 != 0 );
            v24 = (void *)sub_18001B2B0(v20, v38);
            free(v20);
            if ( v24 != nullptr )
            {
              v34[0] = byte_180535020;
              v36[0] = byte_180535024;
              v25 = (_BYTE *)sub_180035000((__int64)v24);
              free(v24);
              if ( v25 != nullptr )
              {
                v26 = sub_180034910((__int64)&unk_1804AE698, 4, v25, v39, v8, v34, v36, v32, v31, v37, aDummy_13);
                if ( v26 != 0 )
                  v26 = sub_180034910((__int64)&unk_1804AE69C, 3, v25, v35, v39, v8);
                if ( v26 == -1 )
                {
                  free(v25);
                  v12 = 25;
                }
                else if ( v26 != 0 || strcmp(v39, aErrorFollows_12) == 0 || strcmp(v39, aError_163) == 0 )
                {
                  v12 = sub_180035E40(v8, 0xC800100F);
                  free(v25);
                }
                else
                {
                  free(v25);
                  v12 = 0;
                }
              }
              else
              {
                v12 = 25;
              }
            }
            else
            {
              switch ( (unsigned int)sub_180008840() )
              {
                case 0x19u:
                  v12 = 3;
                  break;
                case 0x1Bu:
                  v12 = 5;
                  break;
                case 0x21u:
                case 0x22u:
                case 0x23u:
                case 0x24u:
                  v12 = 14;
                  break;
                default:
                  v12 = 0xC8001008;
                  break;
              }
            }
          }
          else
          {
            free(v20);
            v12 = 1;
          }
          goto LABEL_42;
        }
        v19 = 1601;
      }
      else
      {
        v19 = 1591;
      }
      sub_180025630(
        4u,
        off_1804AE800[0],
        v19,
        (const char *)0x26,
        aGetdistbcrit_0,
        aDummy_16,
        v33,
        v32,
        v31,
        v37,
        aDummy_13);
      v12 = 0xC8001007;
    }
LABEL_42:
    v5 = a3;
    goto LABEL_43;
  }
  v12 = 11;
LABEL_43:
  if ( v12 == 0 )
  {
    v27 = v8;
    do
    {
      v28 = (unsigned __int8)v27[aDifferentAppli_27 - v8];
      v29 = (unsigned __int8)*v27 - v28;
      if ( v29 != 0 )
        break;
      ++v27;
    }
    while ( v28 != 0 );
    if ( v29 != 0 )
    {
      memset(v5, 0, v4);
      strncpy((char *)v5, v8, (int)v4 - 1);
      do
        ++v10;
      while ( v8[v10] != 0 );
      v12 = 0xC800100E;
      if ( (int)v10 <= (int)v4 )
        v12 = 0;
    }
    else
    {
      v12 = 62;
    }
  }
  if ( strcmp(v8, aNoSuchFeature_0) == 0 )
  {
    v12 = 18;
  }
  else if ( strcmp(v8, aNonRedundantSe_6) == 0 )
  {
    v12 = 53;
  }
  else if ( strcmp(v8, aServerSyncInPr_2) == 0 )
  {
    v12 = 82;
  }
  else if ( strcmp(v8, aNonRedundantFe_0) == 0 )
  {
    v12 = 65;
  }
  else if ( strcmp(v8, aDiffLibVer_3) == 0 )
  {
    v12 = 52;
  }
  else if ( strcmp(v8, aDiffLibVer_4) == 0 )
  {
    v12 = 52;
  }
  else if ( strcmp(v8, aVendoridMismat_5) == 0 )
  {
    v12 = 23;
  }
  free(v8);
  if ( v12 != 0 )
  {
    sub_180026340(v12, (__int64)a1);
    return v12;
  }
  else
  {
    sub_180025630(2u, off_1804AE7A8[0], 451, aLeavingNoError_25);
    return 0;
  }
}
