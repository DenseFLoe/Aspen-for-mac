__int64 __fastcall sub_18011D1E0(char *Destination, int a2)
{
  size_t v2; // r13
  char *v4; // rdi
  unsigned int v5; // ecx
  __int64 v7; // rsi
  unsigned __int64 v8; // rax
  int v9; // ebx
  __int64 v10; // rcx
  char v11; // al
  int v12; // eax
  unsigned int v13; // ebx
  char *v14; // rax
  char *v15; // r14
  int v16; // r8d
  void *v17; // rbx
  __int64 v18; // rax
  char *v19; // rdx
  char v20; // cl
  void *v21; // r15
  _BYTE *v22; // r14
  int v23; // eax
  char *v24; // rax
  int v25; // ecx
  int v26; // edx
  char *v27; // rax
  int v28; // ecx
  int v29; // edx
  char *v30; // rax
  int v31; // ecx
  int v32; // edx
  char *v33; // rax
  int v34; // ecx
  int v35; // edx
  char v36[16]; // [rsp+68h] [rbp-98h] BYREF
  char v37[16]; // [rsp+78h] [rbp-88h] BYREF
  char v38[16]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v39[24]; // [rsp+98h] [rbp-68h] BYREF
  char v40[96]; // [rsp+B0h] [rbp-50h] BYREF
  char v41[40]; // [rsp+110h] [rbp+10h] BYREF
  char v42[72]; // [rsp+138h] [rbp+38h] BYREF
  char v43[128]; // [rsp+180h] [rbp+80h] BYREF
  char v44[1024]; // [rsp+200h] [rbp+100h] BYREF

  v2 = a2;
  if ( Destination == nullptr || a2 <= 0 )
    return sub_180026340(0xBu, 0);
  v4 = (char *)sub_180025470(0x400u);
  if ( v4 == nullptr )
  {
    v5 = 0xC8001007;
    return sub_180026340(v5, 0);
  }
  sub_180025630(2u, off_1804AE7C0[0], 872, aEntered_70);
  v7 = -1;
  v8 = -1;
  v43[0] = 0;
  do
    ++v8;
  while ( a011_6[v8] != 0 );
  if ( v8 <= 0x40 )
  {
    v10 = 0;
    do
    {
      v11 = a011_6[v10++];
      v39[v10 + 23] = v11;
    }
    while ( v11 != 0 );
    v12 = sub_180008BD0();
    v13 = sub_180008C60(v12 | 8u);
    if ( (unsigned int)sub_18001B1C0(v40, aOil_18) != 0 )
    {
      sub_180008C60(v13);
      strcpy(v4, "LS_NO_CONTACT_SERVER");
LABEL_14:
      v9 = -939519992;
    }
    else
    {
      sub_180008C60(v13);
      sub_1800340D0(v40, 88);
      sub_180034150((__int64)aOil_18, v40, 88);
      strcpy(v38, "challenge");
      strcpy(v37, "challenge");
      strcpy(v36, "challenge");
      strcpy(v42, "challenge");
      v14 = sub_180035770(asc_1804AE68C, 9, (__int64)v40, (__int64)aLm83_6);
      v15 = v14;
      if ( v14 != nullptr )
      {
        v17 = (void *)sub_180035A00((__int64)v14);
        free(v15);
        if ( v17 != nullptr )
        {
          v18 = sub_180008EF0();
          if ( v18 != 0 )
          {
            v19 = &v43[-v18];
            do
            {
              v20 = *(_BYTE *)v18++;
              v19[v18 - 1] = v20;
            }
            while ( v20 != 0 );
            v21 = (void *)sub_18001B2B0(v17, v43);
            free(v17);
            if ( v21 != nullptr )
            {
              v39[0] = byte_180535020;
              v41[0] = byte_180535024;
              v22 = (_BYTE *)sub_180035000((__int64)v21);
              free(v21);
              if ( v22 != nullptr )
              {
                v23 = sub_180034910((__int64)&unk_1804AE698, 4, v22, v44, v4, v39, v41, v37, v36, v42, aDummy_13);
                if ( v23 != 0 )
                  v23 = sub_180034910((__int64)&unk_1804AE69C, 3, v22, v40, v44, v4);
                if ( v23 == -1 )
                {
                  free(v22);
                  v9 = 25;
                }
                else if ( v23 != 0 || strcmp(v44, aErrorFollows_12) == 0 || strcmp(v44, aError_163) == 0 )
                {
                  v9 = sub_180035E40(v4, 0xC800100F);
                  free(v22);
                }
                else
                {
                  free(v22);
                  v9 = 0;
                }
              }
              else
              {
                v9 = 25;
              }
            }
            else
            {
              switch ( (unsigned int)sub_180008840() )
              {
                case 0x19u:
                  v9 = 3;
                  break;
                case 0x1Bu:
                  v9 = 5;
                  break;
                case 0x21u:
                case 0x22u:
                case 0x23u:
                case 0x24u:
                  v9 = 14;
                  break;
                default:
                  goto LABEL_14;
              }
            }
          }
          else
          {
            free(v17);
            v9 = 1;
          }
          goto LABEL_40;
        }
        v16 = 1601;
      }
      else
      {
        v16 = 1591;
      }
      sub_180025630(
        4u,
        off_1804AE800[0],
        v16,
        (const char *)0x26,
        aGetleader_0,
        aDummy_17,
        v38,
        v37,
        v36,
        v42,
        aDummy_13);
      v9 = -939519993;
    }
  }
  else
  {
    v9 = 11;
  }
LABEL_40:
  if ( v9 == 0 )
  {
    if ( strcmp(v4, aDifferentAppli_29) == 0 )
    {
      memset(Destination, 0, v2);
      strncpy(Destination, aUnknown_4, (int)v2 - 1);
      v9 = 53;
    }
    else
    {
      memset(Destination, 0, v2);
      strncpy(Destination, v4, (int)v2 - 1);
      do
        ++v7;
      while ( v4[v7] != 0 );
      v9 = 0;
      if ( (int)v7 > (int)v2 )
        v9 = -939519986;
    }
  }
  v24 = v4;
  do
  {
    v25 = (unsigned __int8)v24[aUnknownLeader_1 - v4];
    v26 = (unsigned __int8)*v24 - v25;
    if ( v26 != 0 )
      break;
    ++v24;
  }
  while ( v25 != 0 );
  if ( v26 == 0 )
    v9 = 47;
  v27 = v4;
  do
  {
    v28 = (unsigned __int8)v27[aNonRedundantSe_8 - v4];
    v29 = (unsigned __int8)*v27 - v28;
    if ( v29 != 0 )
      break;
    ++v27;
  }
  while ( v28 != 0 );
  v30 = v4;
  if ( v29 == 0 )
    v9 = 53;
  do
  {
    v31 = (unsigned __int8)v30[aServerSyncInPr_4 - v4];
    v32 = (unsigned __int8)*v30 - v31;
    if ( v32 != 0 )
      break;
    ++v30;
  }
  while ( v31 != 0 );
  if ( v32 == 0 )
    v9 = 82;
  v33 = v4;
  do
  {
    v34 = (unsigned __int8)v33[aNonRedundantFe_2 - v4];
    v35 = (unsigned __int8)*v33 - v34;
    if ( v35 != 0 )
      break;
    ++v33;
  }
  while ( v34 != 0 );
  if ( v35 == 0 )
    v9 = 65;
  if ( strcmp(v4, aDiffLibVer_6) == 0 )
    v9 = 52;
  free(v4);
  if ( v9 != 0 )
  {
    v5 = v9;
    return sub_180026340(v5, 0);
  }
  sub_180025630(2u, off_1804AE7C0[0], 924, aLeavingNoError_27);
  return 0;
}
