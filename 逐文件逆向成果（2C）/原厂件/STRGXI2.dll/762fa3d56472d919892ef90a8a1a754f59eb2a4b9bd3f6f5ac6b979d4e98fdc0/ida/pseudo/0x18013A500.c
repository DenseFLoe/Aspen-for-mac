__int64 __fastcall sub_18013A500(const char *a1)
{
  int v2; // eax
  DWORD Version; // eax
  char *v4; // rdx
  char *v5; // rax
  void *v6; // r8
  char *v8; // rcx
  _BYTE *v9; // rdx
  char v10; // al
  char *v11; // rax
  void *v12; // r8
  char *v13; // rcx
  char *v14; // rdx
  char v15; // al
  const char *v16; // rax
  char *v17; // rdi
  __int64 v18; // rax
  void *v19; // rsi
  int v20; // eax
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned __int64 v23; // rdx
  void *v24; // rcx
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // kr00_8
  void *v27; // kr10_8
  void *v28; // rcx
  unsigned int v29; // ecx
  FILE *v30; // rax
  _BYTE *v31; // rdi
  int v32; // ebx
  int v33; // [rsp+70h] [rbp-90h] BYREF
  __time64_t v34; // [rsp+78h] [rbp-88h] BYREF
  char v35[16]; // [rsp+80h] [rbp-80h] BYREF
  char String[16]; // [rsp+90h] [rbp-70h] BYREF
  char v37[16]; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v38[8]; // [rsp+B0h] [rbp-50h] BYREF
  char Source[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v40; // [rsp+C8h] [rbp-38h]
  __int64 v41; // [rsp+D0h] [rbp-30h]
  __int64 v42; // [rsp+D8h] [rbp-28h]
  __int64 v43; // [rsp+E0h] [rbp-20h]
  __int64 v44; // [rsp+E8h] [rbp-18h]
  __int64 v45; // [rsp+F0h] [rbp-10h]
  __int64 v46; // [rsp+F8h] [rbp-8h]
  __int16 v47; // [rsp+100h] [rbp+0h]
  char v48[24]; // [rsp+110h] [rbp+10h] BYREF
  char v49[40]; // [rsp+128h] [rbp+28h] BYREF
  char v50[64]; // [rsp+150h] [rbp+50h] BYREF
  char v51[64]; // [rsp+190h] [rbp+90h] BYREF
  char v52[64]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v53[64]; // [rsp+210h] [rbp+110h] BYREF
  char Buffer[64]; // [rsp+250h] [rbp+150h] BYREF
  char v55[64]; // [rsp+290h] [rbp+190h] BYREF
  char v56[80]; // [rsp+2D0h] [rbp+1D0h] BYREF
  char v57[112]; // [rsp+320h] [rbp+220h] BYREF
  char Destination[7504]; // [rsp+390h] [rbp+290h] BYREF
  char v59[7504]; // [rsp+20E0h] [rbp+1FE0h] BYREF
  _BYTE v60[7504]; // [rsp+3E30h] [rbp+3D30h] BYREF

  sub_180025630(2u, off_1804B1920, 139, aEntered_76);
  if ( a1 == nullptr || *a1 == 0 )
    return sub_180026340(0xBu, 0);
  if ( strcmp(a1, aNoNet_88) == 0
    || strcmp(a1, aNoNet_89) == 0
    || strcmp(a1, aNoNet_90) == 0
    || strcmp(a1, aNoNet_91) == 0 )
  {
    return sub_180026340(0x81u, 0);
  }
  sub_180025630(2u, off_1804B1920, 149, "( %s )", a1);
  *(_QWORD *)Source = 0;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  v47 = 0;
  sub_180026E50(a1, Source, 0x40u);
  sub_180009D60(Source);
  v38[0] = word_1804B1934;
  sub_180028DE0(1, v52, 64, 0);
  sprintf(Buffer, aVLicense_2);
  sprintf(v37, "%d", 12);
  v2 = sub_1800AA170();
  sprintf(v49, "%lu", v2);
  if ( (unsigned int)sub_180025230(&v34) == -1 )
    sprintf(v48, a0_23);
  else
    sprintf(v48, "%I64d", v34);
  sub_18013AB70(v59);
  sub_180028DE0(4, v55, 64, 0);
  sub_180028DE0(2, v57, 100, 0);
  sub_180029240(&v33);
  sprintf(v50, "%d", v33);
  sub_180029220(&v33);
  sprintf(v51, "%d", v33);
  Version = GetVersion();
  v4 = aWinnt;
  if ( Version >= 0x80000000 )
    v4 = aWin95;
  sub_18002F740(v35, v4, 15);
  v5 = sub_180035770(asc_1804B19A4, 12, (__int64)v38, (__int64)v52);
  v6 = v5;
  if ( v5 != nullptr )
  {
    v8 = v5;
    v9 = (_BYTE *)(v60 - v5);
    do
    {
      v10 = *v8++;
      v8[(_QWORD)v9 - 1] = v10;
    }
    while ( v10 != 0 );
    free(v6);
    sprintf(v56, aShutdown);
    v11 = sub_180035770(asc_1804B19DC, 9, (__int64)v56, (__int64)aDummy_19);
    v12 = v11;
    if ( v11 != nullptr )
    {
      v13 = v11;
      v14 = (char *)(Destination - v11);
      do
      {
        v15 = *v13++;
        v13[(_QWORD)v14 - 1] = v15;
      }
      while ( v15 != 0 );
      free(v12);
      v16 = (const char *)sub_180035A00((__int64)Destination);
      v17 = (char *)v16;
      if ( v16 != nullptr )
      {
        strncpy(Destination, v16, 0x1D4Bu);
        Destination[7499] = 0;
        free(v17);
        sub_180026E50(a1, v53, 0x40u);
        v18 = sub_18001B2B0(Destination, v53);
        v19 = (void *)v18;
        if ( v18 != 0 )
        {
          v31 = (_BYTE *)sub_180035000(v18);
          free(v19);
          if ( v31 != nullptr
            && (v32 = sub_180034910(
                        (__int64)asc_1804B19F4,
                        1,
                        v31,
                        String,
                        aShutDown_0,
                        v60,
                        aDummy_23,
                        aDummy_22,
                        aDummy_21,
                        aDummy_20,
                        aDummy_18,
                        v50,
                        v51,
                        v35),
                free(v31),
                v32 == 0) )
          {
            v29 = atoi(String);
          }
          else
          {
            v29 = 25;
          }
        }
        else
        {
          v20 = sub_180008840() - 25;
          v26 = v23;
          v27 = v24;
          v25 = 0x180000000uLL;
          v28 = (void *)(_UNKNOWN *__ptr32)((char *)jpt_18013AA45[v20] + 0x180000000LL);
          switch ( v20 )
          {
            case 0:
              v29 = 3;
              return sub_180026340(v29, 0);
            case 1:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
              goto LABEL_31;
            case 2:
              v29 = 5;
              return sub_180026340(v29, 0);
            case 8:
            case 9:
            case 10:
            case 11:
              if ( (unsigned int)sub_180008840() != 34 && (unsigned int)sub_180008840() != 36 )
                goto LABEL_32;
              v29 = 14;
              break;
            default:
              v25 = v26;
              v28 = v27;
LABEL_31:
              v30 = (FILE *)sub_180374DA8(v28, v25, v21, v22);
              fprintf(v30 + 2, "\nServer is not running on %s\n", a1);
LABEL_32:
              v29 = 0xC8001008;
              break;
          }
        }
        return sub_180026340(v29, 0);
      }
      else
      {
        sub_180025630(
          4u,
          off_1804B1920,
          247,
          (const char *)0x26,
          aShutDown_0,
          v60,
          aDummy_23,
          aDummy_22,
          aDummy_21,
          aDummy_20,
          aDummy_18,
          v50,
          v51,
          v35);
        return sub_180026340(0xC8001007, 0);
      }
    }
    else
    {
      sub_180025630(
        4u,
        off_1804B1920,
        235,
        (const char *)0x26,
        aShutDown_0,
        v60,
        aDummy_23,
        aDummy_22,
        aDummy_21,
        aDummy_20,
        aDummy_18,
        v50,
        v51,
        v35);
      return sub_180026340(0xC8001007, 0);
    }
  }
  else
  {
    sub_180025630(4u, off_1804B1920, 210, (const char *)0x26, Buffer, v37, v49, v48, v59, v55, v57, v50, v51, v35);
    return sub_180026340(0xC8001007, 0);
  }
}
