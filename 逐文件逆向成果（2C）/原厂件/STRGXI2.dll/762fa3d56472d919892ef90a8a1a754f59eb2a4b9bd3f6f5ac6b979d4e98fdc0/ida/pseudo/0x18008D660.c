__int64 __fastcall sub_18008D660(unsigned int *a1, __int64 a2, char *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rsi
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
  __int64 v25; // rbx
  __int64 v26; // rax
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE Buffer[55]; // [rsp+48h] [rbp-B8h] BYREF
  char v30; // [rsp+7Fh] [rbp-81h] BYREF
  char Destination[1040]; // [rsp+80h] [rbp-80h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+490h] [rbp+390h] BYREF
  _BYTE v33[1040]; // [rsp+8A0h] [rbp+7A0h] BYREF
  char Source[1040]; // [rsp+CB0h] [rbp+BB0h] BYREF
  char v35[1040]; // [rsp+10C0h] [rbp+FC0h] BYREF

  memset(Source, 0, sizeof(Source));
  v6 = *a1;
  v28 = 1040;
  v7 = sub_1800959D0(v6);
  memset(v35, 0, sizeof(v35));
  memset(Destination, 0, sizeof(Destination));
  sub_180098260(a1, a2, MultiByteStr, 1040);
  if ( a3 != nullptr )
  {
    if ( *a3 == 0 )
    {
      sub_180081F10(v7, (__int64)&off_1804AAC00, 805, 2, 3);
      return 805;
    }
    v8 = a3;
    do
    {
      v9 = *v8++;
      v8[Destination - a3 - 1] = v9;
    }
    while ( v9 != 0 );
    v10 = &v30;
    do
      v11 = *++v10 == 0;
    while ( !v11 );
    v12 = 0;
    do
    {
      v13 = asc_1804A1640[v12++];
      v10[v12 - 1] = v13;
    }
    while ( v13 != 0 );
    sub_1801041F0(MultiByteStr, v33, 1040, 1);
    sub_1800978F0(v33);
    v14 = &v30;
    do
      v11 = *++v14 == 0;
    while ( !v11 );
    v15 = 0;
    do
    {
      v16 = v33[v15++];
      v14[v15 - 1] = v16;
    }
    while ( v16 != 0 );
    v17 = &v30;
    do
      v11 = *++v17 == 0;
    while ( !v11 );
    v18 = 0;
    do
    {
      v19 = aTgz_0[v18++];
      v17[v18 - 1] = v19;
    }
    while ( v19 != 0 );
  }
  else
  {
    sub_1801041F0(MultiByteStr, v33, 1040, 1);
    sub_1800978F0(v33);
    sub_18002FFB0(Source, &v28, 1);
    strncpy(Destination, Source, 0x40Fu);
    sub_18002F7A0(Destination, v33, 1039);
    sub_18002F7A0(Destination, aTgz, 1039);
  }
  v20 = sub_180031CA0(Destination, aRb_6);
  v21 = v20;
  if ( v20 != nullptr )
  {
    fseek(v20, 0, 2);
    v23 = ftell(v21) - 14;
    fseek(v21, v23, 0);
    fread(Buffer, 0xEu, 1u, v21);
    sub_180103750(a1, Buffer, v35, 14, 0, 0, 255);
    if ( strcmp(aVimanSoftware, v35) == 0 )
    {
      fseek(v21, v23, 0);
      v24 = fileno(v21);
      if ( chsize(v24, v23) == -1 )
      {
        close(v24);
        v25 = *errno();
        v26 = sub_18037EAEC();
        sub_180081F10(v7, (__int64)&off_1804AAC00, 828, 2, &byte_18052650C, *(_QWORD *)(v26 + 8 * v25));
        fclose(v21);
        return 898;
      }
      else
      {
        close(v24);
        sub_180095EC0(a1, &v27);
        if ( v27 == 1 )
          sub_180103300(a1, Destination, 255);
        sub_180098260(a1, a2, MultiByteStr, 1040);
        sub_180031DC0(MultiByteStr);
        if ( (unsigned int)sub_180032050(Destination, MultiByteStr) != 0 )
        {
          sub_180081F10(v7, (__int64)&off_1804AAC00, 818, 2);
          return 818;
        }
        else
        {
          sub_18001F070(MultiByteStr);
          if ( (unsigned int)sub_18008BD50(a1, MultiByteStr, 1) != 0
            || (unsigned int)sub_18008BAD0(a1, MultiByteStr, (__int64)a3, 0) != 0 )
          {
            sub_180081F10(v7, (__int64)&off_1804AAC00, 810, 2);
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
      sub_180081F10(v7, (__int64)&off_1804AAC00, 815, 2, Destination);
      return 815;
    }
  }
  else
  {
    sub_180081F10(v7, (__int64)&off_1804AAC00, 813, 2, Destination);
    return 813;
  }
}
