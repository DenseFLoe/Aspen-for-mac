__int64 __fastcall sub_18011BBA0(const char *a1, char *a2, int a3, _BYTE *a4, _DWORD *a5)
{
  int v5; // r14d
  const char *v9; // rbx
  unsigned __int64 v10; // rax
  unsigned int v11; // ebx
  char *v12; // rcx
  char v13; // al
  int v14; // eax
  unsigned int v15; // ebx
  char *v16; // rax
  char *v17; // rdi
  int v18; // r8d
  void *v19; // rbx
  __int64 v20; // rax
  char *v21; // rdx
  char v22; // cl
  void *v23; // rsi
  _BYTE *v24; // rdi
  int v25; // eax
  char *v26; // rax
  int v27; // ecx
  int v28; // edx
  char *v29; // r8
  __int64 v30; // rcx
  _BYTE *v31; // rcx
  bool v32; // zf
  __int64 v33; // rdx
  char v34; // al
  _BYTE *v35; // rax
  __int64 v36; // rdx
  char v37; // cl
  char v39[16]; // [rsp+70h] [rbp-90h] BYREF
  char v40[16]; // [rsp+80h] [rbp-80h] BYREF
  char v41[16]; // [rsp+90h] [rbp-70h] BYREF
  char v42[16]; // [rsp+A0h] [rbp-60h] BYREF
  char v43[96]; // [rsp+B0h] [rbp-50h] BYREF
  char v44[40]; // [rsp+110h] [rbp+10h] BYREF
  char v45[72]; // [rsp+138h] [rbp+38h] BYREF
  char v46[128]; // [rsp+180h] [rbp+80h] BYREF
  char String[1024]; // [rsp+200h] [rbp+100h] BYREF
  char v48[1024]; // [rsp+600h] [rbp+500h] BYREF

  v5 = 0;
  v9 = a1;
  if ( a1 == nullptr || a2 == nullptr || a3 <= 0 || a4 == nullptr || *a1 == 0 )
    return sub_180026340(0xBu, 0);
  sub_180025630(2u, off_1804AE7A0[0], 228, "( %s, %s)", a1, a2);
  v46[0] = 0;
  v10 = -1;
  do
    ++v10;
  while ( v9[v10] != 0 );
  if ( v10 <= 0x40 )
  {
    v12 = (char *)(v43 - v9);
    do
    {
      v13 = *v9++;
      v9[(_QWORD)v12 - 1] = v13;
    }
    while ( v13 != 0 );
    v14 = sub_180008BD0();
    v15 = sub_180008C60(v14 | 8u);
    if ( (unsigned int)sub_18001B1C0(v43, a2) != 0 )
    {
      sub_180008C60(v15);
      strcpy(String, "LS_NO_CONTACT_SERVER");
LABEL_14:
      v11 = 0xC8001008;
    }
    else
    {
      sub_180008C60(v15);
      sub_1800340D0(v43, 88);
      sub_180034150((__int64)a2, v43, 88);
      strcpy(v41, "challenge");
      strcpy(v40, "challenge");
      strcpy(v39, "challenge");
      strcpy(v45, "challenge");
      v16 = sub_180035770(asc_1804AE68C, 9, (__int64)v43, (__int64)aLm83_3);
      v17 = v16;
      if ( v16 != nullptr )
      {
        v19 = (void *)sub_180035A00((__int64)v16);
        free(v17);
        if ( v19 != nullptr )
        {
          v20 = sub_180008EF0();
          if ( v20 != 0 )
          {
            v21 = &v46[-v20];
            do
            {
              v22 = *(_BYTE *)v20++;
              v21[v20 - 1] = v22;
            }
            while ( v22 != 0 );
            v23 = (void *)sub_18001B2B0(v19, v46);
            free(v19);
            if ( v23 != nullptr )
            {
              v42[0] = byte_180535020;
              v44[0] = byte_180535024;
              v24 = (_BYTE *)sub_180035000((__int64)v23);
              free(v23);
              if ( v24 != nullptr )
              {
                v25 = sub_180034910((__int64)&unk_1804AE698, 4, v24, v48, String, v42, v44, v40, v39, v45, aDummy_13);
                if ( v25 != 0 )
                  v25 = sub_180034910((__int64)&unk_1804AE69C, 3, v24, v43, v48, String);
                if ( v25 == -1 )
                {
                  free(v24);
                  v11 = 25;
                }
                else if ( v25 != 0 || strcmp(v48, aErrorFollows_12) == 0 || strcmp(v48, aError_163) == 0 )
                {
                  v11 = sub_180035E40(String, 0xC800100F);
                  free(v24);
                }
                else
                {
                  free(v24);
                  v11 = 0;
                }
              }
              else
              {
                v11 = 25;
              }
            }
            else
            {
              switch ( (unsigned int)sub_180008840() )
              {
                case 0x19u:
                  v11 = 3;
                  break;
                case 0x1Bu:
                  v11 = 5;
                  break;
                case 0x21u:
                case 0x22u:
                case 0x23u:
                case 0x24u:
                  v11 = 14;
                  break;
                default:
                  goto LABEL_14;
              }
            }
          }
          else
          {
            free(v19);
            v11 = 1;
          }
          goto LABEL_40;
        }
        v18 = 1601;
      }
      else
      {
        v18 = 1591;
      }
      sub_180025630(
        4u,
        off_1804AE800[0],
        v18,
        (const char *)0x26,
        aGetSharingSrvr_0,
        aDummy_15,
        v41,
        v40,
        v39,
        v45,
        aDummy_13);
      v11 = 0xC8001007;
    }
  }
  else
  {
    v11 = 11;
  }
LABEL_40:
  if ( v11 == 0 )
  {
    v26 = String;
    do
    {
      v27 = (unsigned __int8)v26[aDifferentAppli_26 - String];
      v28 = (unsigned __int8)*v26 - v27;
      if ( v28 != 0 )
        break;
      ++v26;
    }
    while ( v27 != 0 );
    if ( v28 != 0 )
    {
      *a5 = 0;
      *a4 = 0;
      v29 = j_strtok(String, asc_1804AE83C);
      if ( v29 != nullptr )
      {
        while ( 1 )
        {
          v30 = -1;
          do
            ++v30;
          while ( v29[v30] != 0 );
          v5 += v30 + 1;
          if ( v5 >= a3 )
            break;
          v31 = a4 - 1;
          do
            v32 = *++v31 == 0;
          while ( !v32 );
          v33 = 0;
          do
          {
            v34 = v29[v33++];
            v31[v33 - 1] = v34;
          }
          while ( v34 != 0 );
          v35 = a4 - 1;
          do
            v32 = *++v35 == 0;
          while ( !v32 );
          v36 = 0;
          do
          {
            v37 = asc_1804AE85C[v36++];
            v35[v36 - 1] = v37;
          }
          while ( v37 != 0 );
          ++*a5;
          v29 = j_strtok(nullptr, asc_1804AE89C);
          if ( v29 == nullptr )
            goto LABEL_59;
        }
        v11 = 0xC800100E;
      }
      else
      {
LABEL_59:
        v11 = 0;
      }
    }
    else
    {
      v11 = 62;
      strcpy(String, "Unknown");
    }
  }
  if ( strcmp(String, aNoSuchFeature) == 0 )
  {
    sub_180026340(0x12u, 0);
    return 18;
  }
  else if ( strcmp(String, aNonRedundantSe_5) == 0 )
  {
    sub_180026340(0x35u, 0);
    return 53;
  }
  else if ( strcmp(String, aServerSyncInPr_1) == 0 )
  {
    sub_180026340(0x52u, 0);
    return 82;
  }
  else if ( strcmp(String, aNonRedundantFe) == 0 )
  {
    sub_180026340(0x41u, 0);
    return 65;
  }
  else if ( strcmp(String, aDiffLibVer_2) == 0 )
  {
    sub_180026340(0x34u, 0);
    return 52;
  }
  else if ( strcmp(String, aVendoridMismat_4) == 0 )
  {
    sub_180026340(0x17u, 0);
    return 23;
  }
  else if ( v11 != 0 )
  {
    sub_180026340(v11, 0);
    return v11;
  }
  else
  {
    sub_180025630(2u, off_1804AE7A0[0], 309, aLeavingNoCommE);
    return 0;
  }
}
