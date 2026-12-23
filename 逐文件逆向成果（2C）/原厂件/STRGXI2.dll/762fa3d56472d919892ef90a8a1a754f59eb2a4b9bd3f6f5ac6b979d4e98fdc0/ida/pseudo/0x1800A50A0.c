__int64 __fastcall sub_1800A50A0(void ***a1)
{
  _QWORD *v2; // r14
  int v3; // r15d
  __int64 result; // rax
  __int64 v5; // rdi
  unsigned int v6; // esi
  __int64 v7; // rbx
  _QWORD *v8; // rax
  int *v9; // rcx
  __int64 v10; // rax
  bool v11; // zf
  char *v12; // rax
  char *v13; // rdx
  char v14; // cl
  _QWORD *v15; // rax
  _QWORD *v16; // rbx
  __int64 v17; // rax
  _QWORD *v18; // rax
  __int64 v19; // rdx
  char *v20; // rcx
  char v21; // al
  void **v22; // rbx
  void **v23; // rsi
  void **v24; // rcx
  void **v25; // rbx
  unsigned int v26; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v27; // [rsp+44h] [rbp-BCh] BYREF
  int *v28; // [rsp+48h] [rbp-B8h] BYREF
  int v29[4]; // [rsp+50h] [rbp-B0h] BYREF
  char v30[112]; // [rsp+60h] [rbp-A0h] BYREF
  char v31[16]; // [rsp+D0h] [rbp-30h] BYREF
  char Destination[1040]; // [rsp+E0h] [rbp-20h] BYREF
  CHAR Buffer[1040]; // [rsp+4F0h] [rbp+3F0h] BYREF
  _BYTE v34[2512]; // [rsp+900h] [rbp+800h] BYREF

  *a1 = nullptr;
  v2 = nullptr;
  v3 = 0;
  memset(Buffer, 0, sizeof(Buffer));
  v29[0] = 1040;
  strcpy(v31, "prsgrc.dll");
  if ( (unsigned int)sub_18001C430() != 1
    && (unsigned int)sub_18001C430() != 2
    && (unsigned int)sub_18002FFB0(Buffer, v29, 1) != 0 )
  {
    return 18;
  }
  sprintf(Buffer, "%s%s", Buffer, v31);
  result = sub_1800A4140();
  if ( (_DWORD)result == 0 )
  {
    result = sub_1800A5860(&v26);
    v5 = -1;
    v6 = result;
    if ( (_DWORD)result == 0 )
    {
      if ( (unsigned int)sub_18008E010((int *)&v27, 10, 0, 0, 0, 0, 0, 0) != 0 )
        return 3;
      if ( (unsigned int)sub_18008E220(v27, Buffer, 0, (void **)&v28, 3, 0) != 0 )
      {
        v6 = 3;
        memset(Destination, 0, sizeof(Destination));
        v7 = -1;
        do
          ++v7;
        while ( Buffer[v7] != 0 );
        strncpy(Destination, Buffer, (int)v7 - 3);
        *(_WORD *)&v31[(int)v7 + 13] = 26484;
        v31[(int)v7 + 15] = 122;
        sub_18008BAD0(&v26, Buffer, 0, 0);
        sub_18002CB30(Destination);
        sub_18008D450(&v26);
      }
      else
      {
        v6 = 0;
      }
      result = v6;
    }
    if ( v6 != 0 )
      return result;
    if ( (unsigned int)sub_18008E730(v28, v30) != 0 )
    {
      *a1 = nullptr;
      sub_18008E4D0(&v28, 3u, 0);
      sub_18008E1E0(&v27);
      memset(Destination, 0, sizeof(Destination));
      do
        ++v5;
      while ( Buffer[v5] != 0 );
      strncpy(Destination, Buffer, (int)v5 - 3);
      *(_WORD *)&v31[(int)v5 + 13] = 26484;
      v31[(int)v5 + 15] = 122;
      sub_18008BAD0(&v26, Buffer, 0, 0);
      sub_18002CB30(Destination);
      sub_18008D450(&v26);
      return 3;
    }
    if ( strcmp(v30, aDummygrace_1) != 0 )
    {
      v8 = sub_180025470(0x10u);
      v2 = v8;
      if ( v8 != nullptr )
        v8[1] = 0;
      v9 = v28;
      *a1 = (void **)v8;
      sub_18008F780(v9, v30, (__int64)aGraceCode_2, 2500, (__int64)v34);
      v10 = -1;
      do
        v11 = v34[++v10] == 0;
      while ( !v11 );
      v12 = (char *)sub_180025470((unsigned int)(v10 + 1));
      *v2 = v12;
      if ( v12 == nullptr )
      {
LABEL_46:
        v22 = *a1;
        if ( *a1 != nullptr )
        {
          do
          {
            v23 = (void **)v22[1];
            if ( *v22 != nullptr )
            {
              free(*v22);
              *v22 = nullptr;
            }
            free(v22);
            v22 = v23;
          }
          while ( v23 != nullptr );
        }
        *a1 = nullptr;
        sub_18008E4D0(&v28, 3u, 0);
        sub_18008E1E0(&v27);
        memset(Destination, 0, sizeof(Destination));
        do
          ++v5;
        while ( Buffer[v5] != 0 );
        strncpy(Destination, Buffer, (int)v5 - 3);
        *(_WORD *)&v31[(int)v5 + 13] = 26484;
        v31[(int)v5 + 15] = 122;
        sub_18008BAD0(&v26, Buffer, 0, 0);
        sub_18002CB30(Destination);
        sub_18008D450(&v26);
        return 2;
      }
      v13 = v34;
      do
      {
        v14 = *v13;
        ++v12;
        ++v13;
        *(v12 - 1) = v14;
      }
      while ( v14 != 0 );
    }
    if ( (unsigned int)sub_18008EAE0(v28, v30) != 15 )
    {
      while ( 1 )
      {
        if ( strcmp(v30, aDummygrace_2) != 0 )
        {
          sub_18008F780(v28, v30, (__int64)aGraceCode_3, 2500, (__int64)v34);
          v15 = sub_180025470(0x10u);
          v16 = v15;
          if ( v2 != nullptr )
          {
            if ( v15 != nullptr )
              v15[1] = 0;
            v2[1] = v15;
          }
          else
          {
            if ( v15 != nullptr )
              v15[1] = 0;
            *a1 = (void **)v15;
          }
          v17 = -1;
          do
            v11 = v34[++v17] == 0;
          while ( !v11 );
          v18 = sub_180025470((unsigned int)(v17 + 1));
          *v16 = v18;
          if ( v18 == nullptr )
            goto LABEL_46;
          *v18 = 0;
          v19 = *v16;
          v20 = v34;
          do
          {
            v21 = *v20;
            ++v19;
            ++v20;
            *(_BYTE *)(v19 - 1) = v21;
          }
          while ( v21 != 0 );
          v2 = v16;
        }
        if ( ++v3 > 1000 )
          break;
        if ( (unsigned int)sub_18008EAE0(v28, v30) == 15 )
          goto LABEL_56;
      }
      v24 = *a1;
      if ( *a1 != nullptr )
      {
        do
        {
          v25 = (void **)v24[1];
          free(v24);
          v24 = v25;
        }
        while ( v25 != nullptr );
      }
      *a1 = nullptr;
    }
LABEL_56:
    sub_18008E4D0(&v28, 3u, 0);
    sub_18008E1E0(&v27);
    memset(Destination, 0, sizeof(Destination));
    do
      ++v5;
    while ( Buffer[v5] != 0 );
    strncpy(Destination, Buffer, (int)v5 - 3);
    *(_WORD *)&v31[(int)v5 + 13] = 26484;
    v31[(int)v5 + 15] = 122;
    sub_18008BAD0(&v26, Buffer, 0, 0);
    sub_18002CB30(Destination);
    sub_18008D450(&v26);
    return 0;
  }
  return result;
}
