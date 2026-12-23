__int64 __fastcall sub_1800A4BE0(char *a1, int a2)
{
  char *v5; // rax
  char *v6; // r14
  unsigned int v7; // ebx
  unsigned int v8; // eax
  unsigned int v9; // eax
  __int64 v10; // rdi
  int v11; // esi
  __int64 v12; // rbx
  int v13; // eax
  char v14[8]; // [rsp+40h] [rbp-C0h] BYREF
  int *v15; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v16; // [rsp+50h] [rbp-B0h] BYREF
  int v17[3]; // [rsp+54h] [rbp-ACh] BYREF
  char v18[112]; // [rsp+60h] [rbp-A0h] BYREF
  char v19[8]; // [rsp+D0h] [rbp-30h] BYREF
  int v20; // [rsp+D8h] [rbp-28h]
  __int16 v21; // [rsp+DCh] [rbp-24h]
  char v22; // [rsp+DEh] [rbp-22h]
  char v23[8]; // [rsp+E0h] [rbp-20h] BYREF
  int v24; // [rsp+E8h] [rbp-18h]
  __int16 v25; // [rsp+ECh] [rbp-14h]
  char v26; // [rsp+EEh] [rbp-12h]
  char Buffer[8]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v28; // [rsp+F8h] [rbp-8h]
  __int64 v29; // [rsp+100h] [rbp+0h]
  __int64 v30; // [rsp+108h] [rbp+8h]
  __int64 v31; // [rsp+110h] [rbp+10h]
  __int64 v32; // [rsp+118h] [rbp+18h]
  __int64 v33; // [rsp+120h] [rbp+20h]
  __int64 v34; // [rsp+128h] [rbp+28h]
  int v35; // [rsp+130h] [rbp+30h]
  __int16 v36; // [rsp+134h] [rbp+34h]
  char v37; // [rsp+136h] [rbp+36h]
  _BYTE v38[3]; // [rsp+13Dh] [rbp+3Dh]
  char Destination[1040]; // [rsp+140h] [rbp+40h] BYREF
  CHAR Source[1040]; // [rsp+550h] [rbp+450h] BYREF

  if ( a1 == nullptr )
    return 15;
  v5 = (char *)sub_180025470(0xE74u);
  v6 = v5;
  if ( v5 == nullptr )
    return 2;
  memset(v5, 0, 0xE74u);
  if ( (unsigned int)sub_1800AA8B0(v6) != 0 )
  {
    v7 = 14;
  }
  else
  {
    v8 = sub_1800A8030(v6 + 16, v6 + 80, *((unsigned int *)v6 + 2));
    v7 = v8;
    if ( v8 != 0 )
    {
      v9 = v8 - 4;
      if ( v9 != 0 && v9 - 7 > 1 )
        goto LABEL_37;
    }
    *(_QWORD *)Buffer = 0;
    v28 = 0;
    v29 = 0;
    v30 = 0;
    v31 = 0;
    v32 = 0;
    v33 = 0;
    v34 = 0;
    v35 = 0;
    v36 = 0;
    v37 = 0;
    *(_WORD *)v14 = 0;
    *(_QWORD *)v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    *(_QWORD *)v19 = 0;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    memset(Source, 0, sizeof(Source));
    sprintf(Buffer, "%d%s", *((_DWORD *)v6 + 2), v6 + 16);
    sprintf(v14, "%d", a2);
    sprintf(v23, a0_15);
    sprintf(v19, a0_16);
    sub_1800A5F70(v6 + 16, v6 + 80, *((unsigned int *)v6 + 2));
    if ( (unsigned int)sub_1800A56F0(Source) != 0 )
    {
      v7 = 2;
    }
    else
    {
      v7 = sub_1800A4140();
      if ( v7 == 0 )
      {
        v10 = -1;
        v11 = sub_1800A5860(&v16);
        if ( v11 == 0 )
        {
          v11 = 0;
          if ( (unsigned int)sub_18008E010(v17, v7 + 10, 0, 0, 0, 0, 0, 0) != 0 )
          {
            v7 = 3;
            goto LABEL_37;
          }
          if ( (unsigned int)sub_18008E220(v17[0], Source, 1u, (void **)&v15, 3, 0) != 0 )
          {
            v11 = 3;
            memset(Destination, 0, sizeof(Destination));
            v12 = -1;
            do
              ++v12;
            while ( Source[v12] != 0 );
            strncpy(Destination, Source, (int)v12 - 3);
            *(_WORD *)&v38[(int)v12] = 26484;
            v38[(int)v12 + 2] = 122;
            sub_18008BAD0(&v16, Source, 0, 0);
            sub_18002CB30(Destination);
            sub_18008D450(&v16);
          }
        }
        v7 = v11;
        if ( v11 == 0 )
        {
          v13 = sub_18008EC80(v15, Buffer, v6 + 80, (__int64)v18);
          if ( v13 != 0 )
          {
            if ( v13 == 19 )
            {
              if ( (unsigned int)sub_18008FE90(v15, v18, (__int64)aGraceRecordVer, v14) != 0
                || (unsigned int)sub_18008FE90(v15, v18, (__int64)aGraceCode_0, a1) != 0
                || (unsigned int)sub_18008FE90(v15, v18, (__int64)aGraceExpiryDat_1, v19) != 0
                || (v7 = sub_18008FE90(v15, v18, (__int64)aGraceSecsLeft_1, v23)) != 0 )
              {
                v7 = 6;
              }
            }
            else
            {
              v7 = 8;
            }
          }
          else if ( (unsigned int)sub_180090160(v15, (__int64)v18, aGraceRecordVer_0, (__int64)v14) != 0
                 || (unsigned int)sub_180090160(v15, (__int64)v18, aGraceCode_1, (__int64)a1) != 0
                 || (unsigned int)sub_180090160(v15, (__int64)v18, aGraceExpiryDat_2, (__int64)v19) != 0
                 || (v7 = sub_180090160(v15, (__int64)v18, aGraceSecsLeft_2, (__int64)v23)) != 0 )
          {
            v7 = 7;
          }
          sub_18008E4D0(&v15, 3u, 0);
          sub_18008E1E0(v17);
          memset(Destination, 0, sizeof(Destination));
          do
            ++v10;
          while ( Source[v10] != 0 );
          strncpy(Destination, Source, (int)v10 - 3);
          *(_WORD *)&v38[(int)v10] = 26484;
          v38[(int)v10 + 2] = 122;
          sub_18008BAD0(&v16, Source, 0, 0);
          sub_18002CB30(Destination);
          sub_18008D450(&v16);
        }
      }
    }
  }
LABEL_37:
  free(v6);
  return v7;
}
