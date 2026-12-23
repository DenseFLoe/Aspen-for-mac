__int64 __fastcall sub_18019B7F0(const char *a1, const char *a2)
{
  char **v5; // rdi
  int i; // ebx
  char *v7; // rax
  FILE *v8; // rax
  _BYTE v9[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v10; // [rsp+54h] [rbp-ACh] BYREF
  int v11; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v12[8]; // [rsp+60h] [rbp-A0h] BYREF
  char v13[8]; // [rsp+68h] [rbp-98h] BYREF
  char v14[16]; // [rsp+70h] [rbp-90h] BYREF
  char Buffer[256]; // [rsp+80h] [rbp-80h] BYREF
  char v16[1040]; // [rsp+180h] [rbp+80h] BYREF

  memset(v16, 0, sizeof(v16));
  v13[5] = 0;
  v11 = 1040;
  strcpy(v14, "ssprs");
  strcpy(v13, ".dll");
  if ( (unsigned int)sub_180194FE0(v16, &v11, 1) != 0 )
    return 0x80000;
  v5 = &qword_180555B60;
  for ( i = 0; i < 2; ++i )
  {
    v7 = (char *)sub_18019E280(0x410u);
    *v5 = v7;
    if ( v7 == nullptr )
    {
      free(qword_180555B60);
      return 818;
    }
    ++v5;
    *v7 = 0;
  }
  snprintf(qword_180555B60, 0x40Fu, "%s%s%s", v16, a1, v13);
  snprintf(qword_180555B68, 0x40Fu, "%s%s%s", v16, a2, v13);
  snprintf(Buffer, 0xFFu, "%s%s%s", v16, v14, v13);
  if ( (unsigned int)sub_1801BAF00(Buffer, 0) == -1 )
  {
    if ( (unsigned int)sub_1801B14A0(1, 1, 0, 0, 1, (__int64)&qword_180555B60, 0, 0, (__int64)v9) != 0 )
    {
      sub_18019BB50();
      return 1024;
    }
    if ( (unsigned int)sub_1801B31A0(v9, Buffer, v16) == 813 )
    {
      v8 = sub_1801493D0(Buffer, aW_19);
      if ( v8 != nullptr )
      {
        fclose(v8);
        goto LABEL_12;
      }
LABEL_15:
      sub_18019BB50();
      sub_1801B2F90(v9);
      return 1024;
    }
LABEL_12:
    if ( (unsigned int)sub_1801B3B50((unsigned int)&v10, 0, 0, 0, 0, 0, 0, 0) != 0 )
      goto LABEL_15;
    if ( (unsigned int)sub_1801B3D60(v10, Buffer, 1, v12, 3, 0) != 0 )
    {
      sub_1801B3D20(&v10);
      goto LABEL_15;
    }
    sub_1801B4010(v12, 3);
    sub_1801B3D20(&v10);
    sub_1801B1580(v9, Buffer, v16, 0);
    sub_1801B2F90(v9);
  }
  sub_18019BB50();
  return 0;
}
