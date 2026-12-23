__int64 __fastcall sub_18012C1E0(int a1, const char *a2, int a3, int a4)
{
  char *v8; // rax
  FILE *v10; // rdi
  int v14; // ebx
  int v15; // ecx
  __int64 v16; // rbx
  int v17; // eax
  int v18; // eax
  int v19; // ebx
  const char *v20; // [rsp+90h] [rbp-80h]
  __time64_t Time; // [rsp+98h] [rbp-78h] BYREF
  char Buffer[8]; // [rsp+A0h] [rbp-70h] BYREF
  __int64 v23; // [rsp+A8h] [rbp-68h]
  int v24; // [rsp+B0h] [rbp-60h]
  char v25; // [rsp+B4h] [rbp-5Ch]
  char Destination[40]; // [rsp+B8h] [rbp-58h] BYREF
  char v27[112]; // [rsp+E0h] [rbp-30h] BYREF
  char v28[256]; // [rsp+150h] [rbp+40h] BYREF
  char Source[112]; // [rsp+250h] [rbp+140h] BYREF
  char v30[1024]; // [rsp+300h] [rbp+1F0h] BYREF
  char v31[1024]; // [rsp+700h] [rbp+5F0h] BYREF

  memset(v28, 0, sizeof(v28));
  memset(v30, 0, sizeof(v30));
  memset(v31, 0, sizeof(v31));
  memset(Source, 0, 0x64u);
  sub_180025230(&Time);
  if ( Time != -1 )
  {
    v8 = j__ctime64(&Time);
    strncpy(Destination, v8, 0x1Au);
    Destination[24] = 32;
    *(_QWORD *)Buffer = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    snprintf(Buffer, 0x14u, "%I64d", Time);
  }
  if ( a2 == nullptr && (unsigned int)sub_18000B470(nullptr) != 0 )
  {
    sub_180025630(4u, off_1804B0028[0], 899, (const char *)0x16);
    return 4294967294LL;
  }
  v10 = sub_180031CA0(ExistingFileName, aA_9);
  if ( v10 == nullptr )
  {
    sub_180025630(4u, off_1804B0028[0], 914, (const char *)0x106);
    return 4294967294LL;
  }
  strncpy(v28, a2, 0xFFu);
  if ( a1 == 0 )
  {
    dword_18053858C = 0;
    if ( dword_180507534 != 0 )
    {
      v16 = (unsigned int)dword_180507534;
      v17 = sub_18012D330();
      snprintf(
        v30,
        0x3FFu,
        "# Startup %s v%s%s%s%s%s%s%s%s%d%s%lu%s%s",
        aSentinelRmsLic_6,
        a8611501_6,
        asc_1804AFA90,
        Destination,
        asc_1804AFA8C,
        Buffer,
        asc_1804AFA88,
        v28,
        asc_1804AFA84,
        v17,
        asc_1804AFA80,
        a3,
        asc_1804AFA7C,
        (const char *)*(&off_1804B0330 + v16));
    }
    else
    {
      v18 = sub_18012D330();
      snprintf(
        v30,
        0x3FFu,
        "# Startup %s v%s%s%s%s%s%s%s%s%d%s%lu",
        aSentinelRmsLic_7,
        a8611501_7,
        asc_1804AFAFC,
        Destination,
        asc_1804AFAF8,
        Buffer,
        asc_1804AFAF4,
        v28,
        asc_1804AFAA4,
        v18,
        asc_1804AFA94,
        a3);
    }
    dword_180538570 = 0;
    dword_180538574 = 0;
    if ( (unsigned int)dword_180507534 >= 2 )
    {
      v19 = sub_18002C640(v30, 1u);
      snprintf(v27, 0x63u, "%s%lu", asc_1804AFB0C, v19);
      sub_18002F7A0(v30, v27, 1024);
      dword_180538570 = v19;
      dword_180538574 = dword_180507534;
    }
    fprintf(v10, "%s\n", v30);
LABEL_30:
    dword_1804AFA0C = 1;
    goto LABEL_31;
  }
  if ( a1 != 1 )
  {
    if ( a1 != 2 )
    {
      if ( a1 != 3 )
      {
        if ( a1 == 4 )
        {
          snprintf(
            v30,
            0x3FFu,
            "# Shutdown %s v%s%s%s%s%s%s%s%s%lu",
            aSentinelRmsLic_2,
            a8611501_2,
            asc_1804AFCAC,
            Destination,
            asc_1804AFCA8,
            Buffer,
            asc_1804AFCA4,
            v28,
            asc_1804AFC54,
            a3);
          snprintf(Source, 0x63u, "%d", dword_18053858C);
          if ( (unsigned int)sub_18012C970(Source) != 0 )
          {
LABEL_18:
            fclose(v10);
            return 4294967294LL;
          }
          sub_18002F740(v31, v30, 1024);
          snprintf(v30, 0x3FFu, "%s%s%s", v31, asc_1804AFD04, v20);
          sub_18002F740(v31, v30, 1024);
          v14 = sub_18002C640(v31, 1u);
          sub_18002F740(v31, v30, 1024);
          snprintf(v30, 0x3FFu, "%s%s%lu", v31, asc_1804AFD10, v14);
          if ( (unsigned int)dword_180507534 >= 2 )
          {
            v15 = dword_180538570;
            if ( dword_18053858C != 0 )
              v15 = dword_180538578;
            snprintf(v27, 0x63u, "%lu", v14 + v15 + dword_180538574);
            if ( (unsigned int)sub_18012C970(v27) != 0 )
              goto LABEL_18;
            sub_18002F740(v31, v30, 1024);
            snprintf(v30, 0x3FFu, "%s%s%s", v31, asc_1804AFD20, v20);
          }
          fprintf(v10, "%s\n", v30);
          goto LABEL_30;
        }
      }
      else
      {
        fprintf(
          v10,
          "# ResumeLog %s v%s%s%s%s%s%s%s%s%lu%s%ld\n",
          aSentinelRmsLic_3,
          a8611501_3,
          asc_1804AFC44,
          Destination,
          asc_1804AFC40,
          Buffer,
          asc_1804AFC3C,
          v28,
          asc_1804AFBEC,
          a3,
          asc_1804AFBDC,
          a4);
      }
    }
    else
    {
      fprintf(
        v10,
        "# SuspendLog %s v%s%s%s%s%s%s%s%s%lu%s%ld\n",
        aSentinelRmsLic_4,
        a8611501_4,
        asc_1804AFBD8,
        Destination,
        asc_1804AFBD4,
        Buffer,
        asc_1804AFBD0,
        v28,
        asc_1804AFB84,
        a3,
        asc_1804AFB74,
        a4);
    }
  }
  else
  {
    fprintf(
      v10,
      "# Standalone %s v%s%s%s%s%s%s%s%s%lu\n",
      aSentinelRmsLic_5,
      a8611501_5,
      asc_1804AFB70,
      Destination,
      asc_1804AFB6C,
      Buffer,
      asc_1804AFB68,
      v28,
      asc_1804AFB64,
      a3);
  }
LABEL_31:
  fclose(v10);
  return 0;
}
