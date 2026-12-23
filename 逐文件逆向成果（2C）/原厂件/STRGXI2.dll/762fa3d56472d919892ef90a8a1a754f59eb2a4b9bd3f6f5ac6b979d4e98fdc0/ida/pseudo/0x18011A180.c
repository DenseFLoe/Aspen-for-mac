__int64 __fastcall sub_18011A180(int a1, unsigned int a2)
{
  char *v5; // rdi
  unsigned int v6; // ecx
  unsigned __int64 v7; // rax
  unsigned int v8; // ebx
  __int64 v9; // rcx
  char v10; // al
  unsigned int v11; // ebx
  char *v12; // rax
  char *v13; // rsi
  void *v14; // rbx
  __int64 v15; // rax
  char *v16; // rdx
  char v17; // cl
  void *v18; // r14
  _BYTE *v19; // rsi
  int v20; // eax
  char *v21; // rax
  int v22; // ecx
  int v23; // edx
  char *v24; // rax
  int v25; // ecx
  int v26; // edx
  char *v27; // rax
  int v28; // ecx
  int v29; // edx
  char *v30; // rax
  int v31; // ecx
  int v32; // edx
  char v33[16]; // [rsp+68h] [rbp-98h] BYREF
  char v34[16]; // [rsp+78h] [rbp-88h] BYREF
  char v35[16]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v36[24]; // [rsp+98h] [rbp-68h] BYREF
  char v37[96]; // [rsp+B0h] [rbp-50h] BYREF
  char v38[40]; // [rsp+110h] [rbp+10h] BYREF
  char v39[72]; // [rsp+138h] [rbp+38h] BYREF
  char v40[128]; // [rsp+180h] [rbp+80h] BYREF
  char v41[1024]; // [rsp+200h] [rbp+100h] BYREF
  char v42[1024]; // [rsp+600h] [rbp+500h] BYREF
  char Buffer[1024]; // [rsp+A00h] [rbp+900h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  if ( (unsigned int)(a1 + 1) > 0xC || a2 > 1 )
  {
    v6 = 11;
    goto LABEL_64;
  }
  v5 = (char *)sub_180025470(0x400u);
  if ( v5 == nullptr )
  {
    v6 = 0xC8001007;
LABEL_64:
    v8 = sub_180026340(v6, 0);
    goto LABEL_65;
  }
  sub_180025630(2u, off_1804AE7F0[0], 2054, aEntered_68);
  sub_18011B740(v42);
  sprintf(Buffer, "%d%s%d%s%s%s", a1, asc_1804AE700, a2, asc_1804AE6FC, v42, asc_1804AE6F8);
  v40[0] = 0;
  v7 = -1;
  do
    ++v7;
  while ( a011_14[v7] != 0 );
  if ( v7 <= 0x40 )
  {
    v9 = 0;
    do
    {
      v10 = a011_14[v9++];
      v36[v9 + 23] = v10;
    }
    while ( v10 != 0 );
    v11 = sub_180008BD0();
    if ( (unsigned int)sub_18001B1C0(v37, aOil_13) != 0 )
    {
      sub_180008C60(v11);
      strcpy(v5, "LS_NO_CONTACT_SERVER");
LABEL_15:
      v8 = 0xC8001008;
    }
    else
    {
      sub_180008C60(v11);
      sub_1800340D0(v37, 88);
      sub_180034150((__int64)aOil_13, v37, 88);
      strcpy(v34, "challenge");
      strcpy(v33, "challenge");
      strcpy(v35, "challenge");
      strcpy(v39, "challenge");
      v12 = sub_180035770(asc_1804AE68C, 9, (__int64)v37, (__int64)aLm83_1);
      v13 = v12;
      if ( v12 != nullptr )
      {
        v14 = (void *)sub_180035A00((__int64)v12);
        free(v13);
        if ( v14 != nullptr )
        {
          v15 = sub_180008EF0();
          if ( v15 != 0 )
          {
            v16 = &v40[-v15];
            do
            {
              v17 = *(_BYTE *)v15++;
              v16[v15 - 1] = v17;
            }
            while ( v17 != 0 );
            v18 = (void *)sub_18001B2B0(v14, v40);
            free(v14);
            if ( v18 != nullptr )
            {
              v36[0] = byte_180535020;
              v38[0] = byte_180535024;
              v19 = (_BYTE *)sub_180035000((__int64)v18);
              free(v18);
              if ( v19 != nullptr )
              {
                v20 = sub_180034910((__int64)&unk_1804AE698, 4, v19, v41, v5, v36, v38, v33, v35, v39, aDummy_13);
                if ( v20 != 0 )
                  v20 = sub_180034910((__int64)&unk_1804AE69C, 3, v19, v37, v41, v5);
                if ( v20 == -1 )
                {
                  free(v19);
                  v8 = 25;
                }
                else if ( v20 != 0 || strcmp(v41, aErrorFollows_12) == 0 || strcmp(v41, aError_163) == 0 )
                {
                  v8 = sub_180035E40(v5, 0xC800100F);
                  free(v19);
                }
                else
                {
                  free(v19);
                  v8 = 0;
                }
              }
              else
              {
                v8 = 25;
              }
            }
            else
            {
              switch ( (unsigned int)sub_180008840() )
              {
                case 0x19u:
                  v8 = 3;
                  break;
                case 0x1Bu:
                  v8 = 5;
                  break;
                case 0x21u:
                case 0x22u:
                case 0x23u:
                case 0x24u:
                  v8 = 14;
                  break;
                default:
                  goto LABEL_15;
              }
            }
          }
          else
          {
            free(v14);
            v8 = 1;
          }
        }
        else
        {
          sub_180025630(
            4u,
            off_1804AE800[0],
            1601,
            (const char *)0x26,
            aSetserverlogst_0,
            Buffer,
            v34,
            v33,
            v35,
            v39,
            aDummy_13);
          v8 = 0xC8001007;
        }
      }
      else
      {
        sub_180025630(
          4u,
          off_1804AE800[0],
          1591,
          (const char *)0x26,
          aSetserverlogst_0,
          Buffer,
          v34,
          v33,
          v35,
          v39,
          aDummy_13);
        v8 = 0xC8001007;
      }
    }
  }
  else
  {
    v8 = 11;
  }
  if ( v8 == 0 )
  {
    v21 = v5;
    do
    {
      v22 = (unsigned __int8)v21[aDifferentAppli_24 - v5];
      v23 = (unsigned __int8)*v21 - v22;
      if ( v23 != 0 )
        break;
      ++v21;
    }
    while ( v22 != 0 );
    v8 = 0;
    if ( v23 == 0 )
      v8 = 25;
  }
  v24 = v5;
  do
  {
    v25 = (unsigned __int8)v24[aDiffLibVer_1 - v5];
    v26 = (unsigned __int8)*v24 - v25;
    if ( v26 != 0 )
      break;
    ++v24;
  }
  while ( v25 != 0 );
  if ( v26 == 0 )
    v8 = 52;
  v27 = v5;
  do
  {
    v28 = (unsigned __int8)v27[aIllegalValues - v5];
    v29 = (unsigned __int8)*v27 - v28;
    if ( v29 != 0 )
      break;
    ++v27;
  }
  while ( v28 != 0 );
  v30 = v5;
  if ( v29 == 0 )
    v8 = 11;
  do
  {
    v31 = (unsigned __int8)v30[aNotAuthorized - v5];
    v32 = (unsigned __int8)*v30 - v31;
    if ( v32 != 0 )
      break;
    ++v30;
  }
  while ( v31 != 0 );
  if ( v32 == 0 )
    v8 = 27;
  free(v5);
  if ( v8 != 0 )
  {
    v6 = v8;
    goto LABEL_64;
  }
  sub_180025630(2u, off_1804AE7F0[0], 2097, aLeavingNoError_23);
LABEL_65:
  if ( dword_1804F2CF0 != 0 )
    v8 = 0xC8001007;
  sub_180025580(1);
  return v8;
}
