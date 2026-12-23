int __fastcall sub_180189180(char *Source, const char *a2, const char *a3)
{
  int v3; // edi
  char *v8; // rax
  int v9; // ecx
  int v10; // edx
  const char *v11; // rax
  int v12; // ecx
  int v13; // edx
  int v14; // r14d
  char *v15; // rax
  char *v16; // r15
  char *v17; // rbx
  int v18; // eax
  __int64 v19; // rsi
  char *v20; // rax
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  LONG cbData[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+48h] [rbp-B8h] BYREF
  char Sourcea[24]; // [rsp+50h] [rbp-B0h] BYREF
  CHAR Data; // [rsp+68h] [rbp-98h] BYREF
  __int64 v39; // [rsp+69h] [rbp-97h]
  char v40; // [rsp+71h] [rbp-8Fh]
  _QWORD v41[3]; // [rsp+78h] [rbp-88h] BYREF
  char Destination[256]; // [rsp+90h] [rbp-70h] BYREF
  CHAR SubKey[256]; // [rsp+190h] [rbp+90h] BYREF
  char v44[256]; // [rsp+290h] [rbp+190h] BYREF
  _BYTE v45[208]; // [rsp+390h] [rbp+290h] BYREF
  char Buffer[512]; // [rsp+460h] [rbp+360h] BYREF

  v3 = 0;
  Data = byte_1805509FB;
  cbData[1] = 0;
  cbData[0] = 10;
  strcpy(Sourcea, "Installer\\Components\\");
  v39 = 0;
  v40 = 0;
  Sourcea[22] = 0;
  v36 = 0x74616476726573LL;
  if ( (unsigned int)sub_18018A060() != 2 && (unsigned int)sub_18018A060() != 1 && (unsigned int)sub_18018F350() != 0 )
    return 0x20000;
  if ( Source != nullptr )
  {
    v8 = Source;
    do
    {
      v9 = (unsigned __int8)v8[&unk_1805509FC - (_UNKNOWN *)Source];
      v10 = (unsigned __int8)*v8 - v9;
      if ( v10 != 0 )
        break;
      ++v8;
    }
    while ( v9 != 0 );
    if ( v10 != 0 && a2 != nullptr )
    {
      v11 = a2;
      do
      {
        v12 = (unsigned __int8)v11[byte_1805509FD - (unsigned __int8 *)a2];
        v13 = *(unsigned __int8 *)v11 - v12;
        if ( v13 != 0 )
          break;
        ++v11;
      }
      while ( v12 != 0 );
      if ( v13 != 0 && a3 != nullptr )
      {
        memset(Buffer, 0, 0x1F4u);
        memset(v44, 0, sizeof(v44));
        memset(SubKey, 0, sizeof(SubKey));
        memset(Destination, 0, sizeof(Destination));
        memset(v45, 0, 0xC8u);
        memset(v41, 0, sizeof(v41));
        v14 = sub_18018A5A0(&unk_1804D8DE0, 0);
        if ( v14 < 0 )
          return 2;
        sub_18019CD40();
        v15 = (char *)malloc(0x100u);
        v16 = v15;
        if ( v15 == nullptr )
          return -939519993;
        strncpy(v15, Source, 0xFFu);
        v17 = strtok(v16, asc_1804D8DD4);
        snprintf(Buffer, 0x1F3u, "%d%s%s%s", v14, a2, a3, v17);
        Buffer[499] = 0;
        v18 = sub_180194CF0(Buffer, (unsigned int)v14);
        snprintf(v44, 0xFFu, "%08lX", v18);
        v19 = -1;
        if ( v17 != nullptr )
        {
          while ( 1 )
          {
            v20 = strtok(nullptr, asc_1804D8E3C);
            if ( v20 == nullptr )
              break;
            v21 = -1;
            do
              ++v21;
            while ( v44[v21] != 0 );
            strncat(v44, v20, 255 - v21);
          }
        }
        free(v16);
        strncpy(SubKey, Sourcea, 0xFFu);
        do
          ++v19;
        while ( SubKey[v19] != 0 );
        strncat(SubKey, v44, 255 - v19);
        if ( (unsigned int)sub_18018A060() != 1
          && (unsigned int)sub_18018A060() != 2
          && RegQueryValueA(HKEY_CLASSES_ROOT, SubKey, &Data, cbData) == 0 )
        {
          return 8;
        }
        strncpy(Destination, (const char *)&v36, 0xFFu);
        sub_180190790((unsigned int)v14, a2, v45, 200);
        sub_18018FA30(v45, a3, Destination);
        if ( (unsigned int)sub_18018A060() == 2 )
          v22 = sub_180188FA0(v14);
        else
          v22 = sub_180188C50();
        if ( (v22 & 0xFFFF7FFF) != 0 )
          return v22 | 0x20000000;
        if ( (unsigned int)sub_18018A060() == 2 )
          v27 = sub_180189000(v14);
        else
          v27 = sub_180188880(v24, v23, v25, v26);
        if ( (v27 & 0xFFFF7FFF) != 0 )
          return v27 | 0x40000000;
        v28 = sub_180188E80(v14);
        if ( (v28 & 0xFFFF7FFF) != 0 )
          return v28 | 0x80000000;
        v29 = sub_180188EE0(v14);
        if ( (v29 & 0xFFFF7FFF) != 0 )
          return v29 | 0xF0000000;
        v30 = sub_180188F40(v14);
        if ( (v30 & 0xFFFF7FFF) != 0 )
          return v30 | 0x1000000;
        v31 = sub_180189060(v14);
        if ( (v31 & 0xFFFF7FFF) != 0 )
          return v31 | 0x2000000;
        v32 = sub_1801890C0(106);
        if ( (v32 & 0xFFFF7FFF) != 0 )
          return v32 | 0x3000000;
        if ( (unsigned int)sub_18018A060() != 1 && (unsigned int)sub_18018A060() != 2 )
        {
          sub_18019DCA0();
          sub_18019A720(SubKey);
          sub_18019DCA0();
        }
        if ( (unsigned int)sub_18018A060() != 2 )
        {
          if ( (unsigned int)sub_18018A060() != 1 )
          {
            v3 = sub_18019AC40(Destination);
            if ( v3 == 0 )
              v3 = sub_18019AC40(Destination);
            if ( (v3 & 0xFFFF7FFF) != 0 )
              return v3 | 0x10000000;
          }
          goto LABEL_63;
        }
        v33 = sub_180189120(v14);
        if ( (v33 & 0xFFFF7FFF) != 0 )
          return v33 | 0x10000000;
        v34 = sub_18019A5E0(Destination, v41, 24);
        v3 = v34;
        if ( v34 != 3514 )
        {
          if ( v34 == 0 )
            v3 = 0x8000;
          goto LABEL_63;
        }
        v3 = sub_18019A460(Destination, a2, a3);
        if ( v3 == 0 )
        {
LABEL_63:
          if ( (v3 & 0x8000) != 0 )
            return 8;
          return v3;
        }
        return v3 | 0x10000000;
      }
    }
  }
  return 1;
}
