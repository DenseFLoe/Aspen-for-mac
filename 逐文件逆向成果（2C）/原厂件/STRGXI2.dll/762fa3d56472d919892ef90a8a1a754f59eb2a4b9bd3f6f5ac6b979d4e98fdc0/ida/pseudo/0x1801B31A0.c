__int64 __fastcall sub_1801B31A0(unsigned int *a1, char *a2, char *a3)
{
  __int64 v6; // rcx
  int v7; // esi
  char *v8; // rcx
  char v9; // al
  char *v10; // rcx
  bool v11; // zf
  __int64 v12; // rdx
  char v13; // al
  char *v14; // rcx
  __int64 v15; // rdx
  char v16; // al
  char *v17; // rcx
  __int64 v18; // rdx
  char v19; // al
  FILE *v20; // rax
  FILE *v21; // rdi
  int v23; // r12d
  int v24; // r14d
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  int v28; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE Buffer[55]; // [rsp+48h] [rbp-B8h] BYREF
  char v31; // [rsp+7Fh] [rbp-81h] BYREF
  char Destination[1040]; // [rsp+80h] [rbp-80h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+490h] [rbp+390h] BYREF
  _BYTE v34[1040]; // [rsp+8A0h] [rbp+7A0h] BYREF
  char Source[1040]; // [rsp+CB0h] [rbp+BB0h] BYREF
  char v36[1040]; // [rsp+10C0h] [rbp+FC0h] BYREF

  memset(Source, 0, sizeof(Source));
  v6 = *a1;
  v29 = 1040;
  v7 = sub_1801EC620(v6);
  memset(v36, 0, sizeof(v36));
  memset(Destination, 0, sizeof(Destination));
  sub_18019C650(a1, a2, (__int64)MultiByteStr, 1040);
  if ( a3 != nullptr )
  {
    if ( *a3 == 0 )
    {
      sub_1801EBB00(v7, (int)&off_1804DED60, 805, 2, 3);
      return 805;
    }
    v8 = a3;
    do
    {
      v9 = *v8++;
      v8[Destination - a3 - 1] = v9;
    }
    while ( v9 != 0 );
    v10 = &v31;
    do
      v11 = *++v10 == 0;
    while ( !v11 );
    v12 = 0;
    do
    {
      v13 = asc_1804DBB90[v12++];
      v10[v12 - 1] = v13;
    }
    while ( v13 != 0 );
    sub_1801F64D0(MultiByteStr, v34, 1040, 1);
    sub_18019BCE0((__int64)v34);
    v14 = &v31;
    do
      v11 = *++v14 == 0;
    while ( !v11 );
    v15 = 0;
    do
    {
      v16 = v34[v15++];
      v14[v15 - 1] = v16;
    }
    while ( v16 != 0 );
    v17 = &v31;
    do
      v11 = *++v17 == 0;
    while ( !v11 );
    v18 = 0;
    do
    {
      v19 = aTgz_11[v18++];
      v17[v18 - 1] = v19;
    }
    while ( v19 != 0 );
  }
  else
  {
    sub_1801F64D0(MultiByteStr, v34, 1040, 1);
    sub_18019BCE0((__int64)v34);
    sub_180194FE0(Source, &v29, 1);
    strncpy(Destination, Source, 0x40Fu);
    sub_18019E4B0(Destination, v34, 1039);
    sub_18019E4B0(Destination, aTgz_10, 1039);
  }
  v20 = sub_1801493D0(Destination, aRb_27);
  v21 = v20;
  if ( v20 != nullptr )
  {
    fseek(v20, 0, 2);
    v23 = ftell(v21) - 14;
    fseek(v21, v23, 0);
    fread(Buffer, 0xEu, 1u, v21);
    sub_1801F5A30(a1, Buffer, v36, 14);
    if ( strcmp(aVimanSoftware_1, v36) == 0 )
    {
      fseek(v21, v23, 0);
      v24 = fileno(v21);
      if ( chsize(v24, v23) == -1 )
      {
        close(v24);
        errno();
        sub_18037EAEC(v26, v25, v27);
        sub_1801EBB00(v7, (int)&off_1804DED60, 828, 2, (char)&byte_180559CF0);
        fclose(v21);
        return 898;
      }
      else
      {
        close(v24);
        sub_1801ECB10(a1, &v28);
        if ( v28 == 1 )
          sub_1801F55E0(a1, Destination, 255);
        sub_18019C650(a1, a2, (__int64)MultiByteStr, 1040);
        sub_1801494F0(MultiByteStr);
        if ( (unsigned int)sub_180149780(Destination, MultiByteStr) != 0 )
        {
          sub_1801EBB00(v7, (int)&off_1804DED60, 818, 2, 0);
          return 818;
        }
        else
        {
          sub_18018D350(MultiByteStr);
          if ( (unsigned int)sub_1801B1800(a1, MultiByteStr, 1) != 0
            || (unsigned int)sub_1801B1580(a1, MultiByteStr, (__int64)a3, 0) != 0 )
          {
            sub_1801EBB00(v7, (int)&off_1804DED60, 810, 2, 0);
            return 810;
          }
          else
          {
            return 0;
          }
        }
      }
    }
    else
    {
      fclose(v21);
      sub_1801EBB00(v7, (int)&off_1804DED60, 815, 2, (char)Destination);
      return 815;
    }
  }
  else
  {
    sub_1801EBB00(v7, (int)&off_1804DED60, 813, 2, (char)Destination);
    return 813;
  }
}
