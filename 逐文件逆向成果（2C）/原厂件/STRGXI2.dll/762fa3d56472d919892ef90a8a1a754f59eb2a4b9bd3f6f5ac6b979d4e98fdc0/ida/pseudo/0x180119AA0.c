__int64 __fastcall sub_180119AA0(char *Destination, int a2)
{
  size_t v3; // r13
  size_t v5; // r14
  char *v6; // rdi
  unsigned int v7; // ecx
  __int64 v8; // rsi
  unsigned __int64 v9; // rax
  unsigned int v10; // ebx
  __int64 v11; // rcx
  char v12; // al
  int v13; // eax
  unsigned int v14; // ebx
  char *v15; // rax
  char *v16; // r14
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
  unsigned int v36; // eax
  char v37[16]; // [rsp+68h] [rbp-98h] BYREF
  char v38[16]; // [rsp+78h] [rbp-88h] BYREF
  char v39[16]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v40[24]; // [rsp+98h] [rbp-68h] BYREF
  char v41[96]; // [rsp+B0h] [rbp-50h] BYREF
  char v42[40]; // [rsp+110h] [rbp+10h] BYREF
  char v43[72]; // [rsp+138h] [rbp+38h] BYREF
  char v44[128]; // [rsp+180h] [rbp+80h] BYREF
  char v45[1024]; // [rsp+200h] [rbp+100h] BYREF

  v3 = a2;
  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  if ( Destination == nullptr || (int)v3 <= 0 )
  {
    v7 = 11;
    goto LABEL_71;
  }
  v5 = v3;
  memset(Destination, 0, v3);
  v6 = (char *)sub_180025470(0x400u);
  if ( v6 == nullptr )
  {
    v7 = 0xC8001007;
LABEL_71:
    v36 = sub_180026340(v7, 0);
    goto LABEL_72;
  }
  sub_180025630(2u, off_1804AE7C8[0], 1008, aEntered_67);
  v8 = -1;
  v9 = -1;
  v44[0] = 0;
  do
    ++v9;
  while ( a011_13[v9] != 0 );
  if ( v9 <= 0x40 )
  {
    v11 = 0;
    do
    {
      v12 = a011_13[v11++];
      v40[v11 + 23] = v12;
    }
    while ( v12 != 0 );
    v13 = sub_180008BD0();
    v14 = sub_180008C60(v13 | 8u);
    if ( (unsigned int)sub_18001B1C0(v41, aOil_12) != 0 )
    {
      sub_180008C60(v14);
      v10 = 0xC8001008;
      strcpy(v6, "LS_NO_CONTACT_SERVER");
    }
    else
    {
      sub_180008C60(v14);
      sub_1800340D0(v41, 88);
      sub_180034150((__int64)aOil_12, v41, 88);
      strcpy(v39, "challenge");
      strcpy(v38, "challenge");
      strcpy(v37, "challenge");
      strcpy(v43, "challenge");
      v15 = sub_180035770(asc_1804AE68C, 9, (__int64)v41, (__int64)aLm83_0);
      v16 = v15;
      if ( v15 != nullptr )
      {
        v17 = (void *)sub_180035A00((__int64)v15);
        free(v16);
        if ( v17 != nullptr )
        {
          v18 = sub_180008EF0();
          if ( v18 != 0 )
          {
            v19 = &v44[-v18];
            do
            {
              v20 = *(_BYTE *)v18++;
              v19[v18 - 1] = v20;
            }
            while ( v20 != 0 );
            v21 = (void *)sub_18001B2B0(v17, v44);
            free(v17);
            if ( v21 != nullptr )
            {
              v40[0] = byte_180535020;
              v42[0] = byte_180535024;
              v22 = (_BYTE *)sub_180035000((__int64)v21);
              free(v21);
              if ( v22 != nullptr )
              {
                v23 = sub_180034910((__int64)&unk_1804AE698, 4, v22, v45, v6, v40, v42, v38, v37, v43, aDummy_13);
                if ( v23 != 0 )
                  v23 = sub_180034910((__int64)&unk_1804AE69C, 3, v22, v41, v45, v6);
                if ( v23 == -1 )
                {
                  free(v22);
                  v10 = 25;
                }
                else if ( v23 != 0 || strcmp(v45, aErrorFollows_12) == 0 || strcmp(v45, aError_163) == 0 )
                {
                  v10 = sub_180035E40(v6, 0xC800100F);
                  free(v22);
                }
                else
                {
                  free(v22);
                  v10 = 0;
                }
              }
              else
              {
                v10 = 25;
              }
            }
            else
            {
              switch ( (unsigned int)sub_180008840() )
              {
                case 0x19u:
                  v10 = 3;
                  break;
                case 0x1Bu:
                  v10 = 5;
                  break;
                case 0x21u:
                case 0x22u:
                case 0x23u:
                case 0x24u:
                  v10 = 14;
                  break;
                default:
                  v10 = 0xC8001008;
                  break;
              }
            }
          }
          else
          {
            free(v17);
            v10 = 1;
          }
        }
        else
        {
          sub_180025630(
            4u,
            off_1804AE800[0],
            1601,
            (const char *)0x26,
            aGetpoolservers_0,
            aDummy_14,
            v39,
            v38,
            v37,
            v43,
            aDummy_13);
          v10 = 0xC8001007;
        }
      }
      else
      {
        sub_180025630(
          4u,
          off_1804AE800[0],
          1591,
          (const char *)0x26,
          aGetpoolservers_0,
          aDummy_14,
          v39,
          v38,
          v37,
          v43,
          aDummy_13);
        v10 = 0xC8001007;
      }
      v5 = v3;
    }
  }
  else
  {
    v10 = 11;
  }
  if ( v10 == 0 )
  {
    v24 = v6;
    do
    {
      v25 = (unsigned __int8)v24[aDifferentAppli_23 - v6];
      v26 = (unsigned __int8)*v24 - v25;
      if ( v26 != 0 )
        break;
      ++v24;
    }
    while ( v25 != 0 );
    if ( v26 != 0 )
    {
      memset(Destination, 0, v5);
      strncpy(Destination, v6, (int)v3 - 1);
      do
        ++v8;
      while ( v6[v8] != 0 );
      v10 = 0;
      if ( (int)v8 > (int)v3 )
        v10 = 0xC800100E;
    }
    else
    {
      v10 = 53;
      *(_QWORD *)Destination = qword_1804AEDC8;
    }
  }
  v27 = v6;
  do
  {
    v28 = (unsigned __int8)v27[aUnknownLeader - v6];
    v29 = (unsigned __int8)*v27 - v28;
    if ( v29 != 0 )
      break;
    ++v27;
  }
  while ( v28 != 0 );
  if ( v29 == 0 )
    v10 = 47;
  v30 = v6;
  do
  {
    v31 = (unsigned __int8)v30[aNonRedundantSe_3 - v6];
    v32 = (unsigned __int8)*v30 - v31;
    if ( v32 != 0 )
      break;
    ++v30;
  }
  while ( v31 != 0 );
  v33 = v6;
  if ( v32 == 0 )
    v10 = 53;
  do
  {
    v34 = (unsigned __int8)v33[aServerSyncInPr - v6];
    v35 = (unsigned __int8)*v33 - v34;
    if ( v35 != 0 )
      break;
    ++v33;
  }
  while ( v34 != 0 );
  if ( v35 == 0 )
    v10 = 82;
  if ( strcmp(v6, aDiffLibVer_0) == 0 )
    v10 = 52;
  free(v6);
  if ( v10 != 0 )
  {
    v36 = sub_180026340(v10, 0);
LABEL_72:
    v10 = v36;
    goto LABEL_73;
  }
  sub_180025630(2u, off_1804AE808[0], 1054, aLeavingNoError_22);
LABEL_73:
  if ( dword_1804F2CF0 != 0 )
    v10 = 0xC8001007;
  sub_180025580(1);
  return v10;
}
