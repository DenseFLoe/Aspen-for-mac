__int64 __fastcall sub_1801F7FA0(__int64 a1, int **a2, char a3)
{
  int *v3; // rbx
  int v6; // eax
  unsigned int v7; // edi
  __int64 v9; // rcx
  char v10; // al
  __int64 v11; // rcx
  char v12; // al
  __int64 v13; // rcx
  char v14; // al
  unsigned int v15; // r14d
  int v16; // eax
  unsigned int v17; // edi
  __int64 v18; // rcx
  char v19; // al
  __int64 v20; // rcx
  char v21; // al
  __int64 v22; // rax
  char v23; // cl
  unsigned int v24; // edi
  __int64 v25; // r9
  __int64 v26; // rcx
  char v27; // al
  const char *v28; // [rsp+30h] [rbp-D0h] BYREF
  const char *v29; // [rsp+38h] [rbp-C8h] BYREF
  char Buffer[3072]; // [rsp+40h] [rbp-C0h] BYREF
  char v31[3072]; // [rsp+C40h] [rbp+B40h] BYREF
  char v32[2576]; // [rsp+1840h] [rbp+1740h] BYREF

  v3 = *a2;
  v28 = nullptr;
  v29 = nullptr;
  memset(Buffer, 0, sizeof(Buffer));
  sprintf(Buffer, "[%s %s]\n", aSYSTEM_4, a1_39);
  if ( (a3 & 1) != 0 )
  {
    v6 = (*((__int64 (__fastcall **)(char *, char *, __int64, _QWORD, _QWORD))&unk_180576120 + 8 * (__int64)*v3 + 3))(
           Buffer,
           v31,
           3072,
           *((unsigned int *)&unk_180576120 + 16 * (__int64)*v3 + 4),
           *((_QWORD *)v3 + 135));
    v7 = v6;
    if ( v6 != 0 )
    {
LABEL_3:
      sub_1801EBB00(a1, (__int64)&off_1804E4690, v6, 2);
      return v7;
    }
    v9 = 0;
    do
    {
      v10 = v31[v9++];
      Buffer[v9 - 1] = v10;
    }
    while ( v10 != 0 );
  }
  (*((void (__fastcall **)(char *, _QWORD, _QWORD))&unk_180576120 + 8 * (__int64)*v3 + 6))(
    Buffer,
    *((_QWORD *)v3 + 1),
    *((_QWORD *)v3 + 135));
  sprintf(Buffer, "%s = %s\n", aFilename_2, (const char *)v3 + 16);
  if ( (a3 & 1) != 0 )
  {
    v6 = (*((__int64 (__fastcall **)(char *, char *, __int64, _QWORD, _QWORD))&unk_180576120 + 8 * (__int64)*v3 + 3))(
           Buffer,
           v31,
           3072,
           *((unsigned int *)&unk_180576120 + 16 * (__int64)*v3 + 4),
           *((_QWORD *)v3 + 135));
    v7 = v6;
    if ( v6 != 0 )
      goto LABEL_3;
    v11 = 0;
    do
    {
      v12 = v31[v11++];
      Buffer[v11 - 1] = v12;
    }
    while ( v12 != 0 );
  }
  (*((void (__fastcall **)(char *, _QWORD, _QWORD))&unk_180576120 + 8 * (__int64)*v3 + 6))(
    Buffer,
    *((_QWORD *)v3 + 1),
    *((_QWORD *)v3 + 135));
  sprintf(Buffer, "%s = %d\n", aNumsection_2, v3[268]);
  if ( (a3 & 1) != 0 )
  {
    v6 = (*((__int64 (__fastcall **)(char *, char *, __int64, _QWORD, _QWORD))&unk_180576120 + 8 * (__int64)*v3 + 3))(
           Buffer,
           v31,
           3072,
           *((unsigned int *)&unk_180576120 + 16 * (__int64)*v3 + 4),
           *((_QWORD *)v3 + 135));
    v7 = v6;
    if ( v6 != 0 )
      goto LABEL_3;
    v13 = 0;
    do
    {
      v14 = v31[v13++];
      Buffer[v13 - 1] = v14;
    }
    while ( v14 != 0 );
  }
  (*((void (__fastcall **)(char *, _QWORD, _QWORD))&unk_180576120 + 8 * (__int64)*v3 + 6))(
    Buffer,
    *((_QWORD *)v3 + 1),
    *((_QWORD *)v3 + 135));
  if ( (unsigned int)sub_1801B0800(a1, 0, *((_QWORD *)v3 + 133)) != 0 )
  {
    sub_1801EBB00(a1, (__int64)&off_1804E4690, 11, 2);
    return 11;
  }
  while ( (unsigned int)sub_1801B0A20(a1, 0, *((_QWORD *)v3 + 133), &v28) != 0 || strcmp(v28, aSYSTEM_3) == 0 )
  {
LABEL_48:
    if ( (unsigned int)sub_1801B0840(a1, 0, *((_QWORD *)v3 + 133)) != 0 )
      return 0;
  }
  v15 = 0;
  sprintf(Buffer, asc_1804E3BDC);
  if ( (a3 & 1) != 0 )
  {
    v16 = (*((__int64 (__fastcall **)(char *, char *, __int64, _QWORD, _QWORD))&unk_180576120 + 8 * (__int64)*v3 + 3))(
            Buffer,
            v31,
            3072,
            *((unsigned int *)&unk_180576120 + 16 * (__int64)*v3 + 4),
            *((_QWORD *)v3 + 135));
    v17 = v16;
    if ( v16 != 0 )
      goto LABEL_50;
    v18 = 0;
    do
    {
      v19 = v31[v18++];
      Buffer[v18 - 1] = v19;
    }
    while ( v19 != 0 );
  }
  (*((void (__fastcall **)(char *, _QWORD, _QWORD))&unk_180576120 + 8 * (__int64)*v3 + 6))(
    Buffer,
    *((_QWORD *)v3 + 1),
    *((_QWORD *)v3 + 135));
  sprintf(Buffer, "[%s %s]\n", v28, v28 + 77);
  if ( (a3 & 1) != 0 )
  {
    v16 = (*((__int64 (__fastcall **)(char *, char *, __int64, _QWORD, _QWORD))&unk_180576120 + 8 * (__int64)*v3 + 3))(
            Buffer,
            v31,
            3072,
            *((unsigned int *)&unk_180576120 + 16 * (__int64)*v3 + 4),
            *((_QWORD *)v3 + 135));
    v17 = v16;
    if ( v16 != 0 )
    {
LABEL_50:
      sub_1801EBB00(a1, (__int64)&off_1804E4690, v16, 2);
      return v17;
    }
    v20 = 0;
    do
    {
      v21 = v31[v20++];
      Buffer[v20 - 1] = v21;
    }
    while ( v21 != 0 );
  }
  (*((void (__fastcall **)(char *, _QWORD, _QWORD))&unk_180576120 + 8 * (__int64)*v3 + 6))(
    Buffer,
    *((_QWORD *)v3 + 1),
    *((_QWORD *)v3 + 135));
  if ( (unsigned int)sub_1801B0800(a1, 0, *((_QWORD *)v28 + 13)) == 0 )
  {
    do
    {
      if ( (unsigned int)sub_1801B0A20(a1, 0, *((_QWORD *)v28 + 13), &v29) == 0 )
      {
        sprintf(Buffer, "%s = %s\n", v29, v29 + 61);
        if ( (a3 & 1) != 0 )
        {
          v16 = (*((__int64 (__fastcall **)(char *, char *, __int64, _QWORD, _QWORD))&unk_180576120
                 + 8 * (__int64)*v3
                 + 3))(
                  Buffer,
                  v31,
                  3072,
                  *((unsigned int *)&unk_180576120 + 16 * (__int64)*v3 + 4),
                  *((_QWORD *)v3 + 135));
          v17 = v16;
          if ( v16 != 0 )
            goto LABEL_50;
          v22 = 0;
          do
          {
            v23 = v31[v22++];
            Buffer[v22 - 1] = v23;
          }
          while ( v23 != 0 );
        }
        (*((void (__fastcall **)(char *, _QWORD, _QWORD))&unk_180576120 + 8 * (__int64)*v3 + 6))(
          Buffer,
          *((_QWORD *)v3 + 1),
          *((_QWORD *)v3 + 135));
        v24 = *((_DWORD *)&unk_180576120 + 16 * (__int64)*v3 + 4);
        if ( v29 == nullptr )
          goto LABEL_51;
        sprintf(v32, "%s=%s", v29, v29 + 61);
        v15 += sub_1801F8EA0(v32, v24);
      }
    }
    while ( (unsigned int)sub_1801B0840(a1, 0, *((_QWORD *)v28 + 13)) == 0 );
    if ( v28 == nullptr )
    {
LABEL_51:
      sub_1801EBB00(a1, (__int64)&off_1804E4690, 11, 2);
      goto LABEL_52;
    }
    *((_DWORD *)v28 + 29) = v15;
    if ( (a3 & 2) == 0 )
      goto LABEL_48;
    v25 = *((unsigned int *)v28 + 30);
    if ( (_DWORD)v25 != 0 && *((_DWORD *)v28 + 28) != 0 )
    {
      if ( (a3 & 4) != 0 )
        sprintf(Buffer, aSD_17, aCsum_6, v15);
      else
        sprintf(Buffer, aSD_18, aCsum_7, v25);
    }
    else
    {
      sprintf(Buffer, aSD_19, aCsum_8, *((unsigned int *)v28 + 29));
    }
    if ( (a3 & 1) != 0 )
    {
      v16 = (*((__int64 (__fastcall **)(char *, char *, __int64, _QWORD, _QWORD))&unk_180576120 + 8 * (__int64)*v3 + 3))(
              Buffer,
              v31,
              3072,
              *((unsigned int *)&unk_180576120 + 16 * (__int64)*v3 + 4),
              *((_QWORD *)v3 + 135));
      v17 = v16;
      if ( v16 != 0 )
        goto LABEL_50;
      v26 = 0;
      do
      {
        v27 = v31[v26++];
        Buffer[v26 - 1] = v27;
      }
      while ( v27 != 0 );
    }
    (*((void (__fastcall **)(char *, _QWORD, _QWORD))&unk_180576120 + 8 * (__int64)*v3 + 6))(
      Buffer,
      *((_QWORD *)v3 + 1),
      *((_QWORD *)v3 + 135));
    goto LABEL_48;
  }
LABEL_52:
  sub_1801EBB00(a1, (__int64)&off_1804E4690, 11, 2);
  return 11;
}
