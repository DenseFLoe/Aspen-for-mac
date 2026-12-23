__int64 __fastcall sub_18002B140(__int64 a1, __int64 a2, int a3, int a4, unsigned int a5, _QWORD *a6, int a7)
{
  __int64 v11; // rbx
  int v12; // r15d
  int v13; // esi
  int v14; // eax
  int v15; // ecx
  __int64 v16; // rcx
  unsigned int v17; // r13d
  char *v18; // rcx
  __int64 v19; // rdi
  char v20; // al
  __int64 v21; // rcx
  unsigned int v22; // r13d
  char *v23; // rcx
  __int64 v24; // rdi
  char v25; // al
  __int64 v27; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v29[6]; // [rsp+50h] [rbp-B0h] BYREF
  char v30; // [rsp+80h] [rbp-80h] BYREF
  __int64 v31; // [rsp+81h] [rbp-7Fh]
  __int16 v32; // [rsp+89h] [rbp-77h]
  char v33; // [rsp+8Bh] [rbp-75h]
  char Buffer; // [rsp+90h] [rbp-70h] BYREF
  __int64 v35; // [rsp+91h] [rbp-6Fh]
  __int64 v36; // [rsp+99h] [rbp-67h]
  __int64 v37; // [rsp+A1h] [rbp-5Fh]
  __int64 v38; // [rsp+A9h] [rbp-57h]
  __int64 v39; // [rsp+B1h] [rbp-4Fh]
  __int64 v40; // [rsp+B9h] [rbp-47h]
  char v41; // [rsp+C1h] [rbp-3Fh]
  char Str1[1040]; // [rsp+D0h] [rbp-30h] BYREF

  Buffer = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v41 = 0;
  LODWORD(v29[0]) = 0;
  memset(&v29[2], 0, 32);
  sprintf(&Buffer, "%d", a7);
  HIDWORD(v29[0]) = a4;
  v29[1] = a5;
  if ( dword_1804F3FF0 == 0 )
    sub_18002A270();
  if ( qword_1804F3F60 == nullptr || (unsigned int)qword_1804F3F60(a1, &Buffer, v29, &v28) != 0 )
    return 0xFFFFFFFFLL;
  v11 = v28;
  v12 = 0;
  v13 = 0;
  if ( v28 == 0 )
    goto LABEL_38;
  v14 = 1;
  while ( 1 )
  {
    v15 = *(_DWORD *)(v11 + 4);
    if ( v15 != 2 && v15 != 23 )
      goto LABEL_12;
    if ( a3 == 0 )
      break;
    if ( a3 == v14 )
    {
      v16 = *(_QWORD *)(v11 + 32);
      v17 = *(_DWORD *)(v11 + 16);
      v27 = v16;
      if ( dword_1804F3FF0 == 0 )
      {
        sub_18002A270();
        v16 = v27;
      }
      if ( qword_1804F3F58 == nullptr || (unsigned int)qword_1804F3F58(v16, v17, Str1, 1025, 0, 0, 2) != 0 )
      {
        strcpy(Str1, "<unknown>");
      }
      else
      {
        LODWORD(v27) = 0;
        v30 = byte_1804F3F35;
        v31 = 0;
        v32 = 0;
        v33 = 0;
        if ( strchr(Str1, 37) == nullptr && strncmp(Str1, aFe80, 4u) == 0 )
        {
          sub_18000FBA0(nullptr, &v27);
          if ( (_DWORD)v27 != 0 )
          {
            sprintf(&v30, "%%%d", v27);
            sub_18002F7A0(Str1, &v30, 1025);
            *(_DWORD *)(*(_QWORD *)(v11 + 32) + 24LL) = v27;
          }
        }
      }
      v18 = Str1;
      v19 = a2 - (_QWORD)Str1;
      do
      {
        v20 = *v18++;
        v18[v19 - 1] = v20;
      }
      while ( v20 != 0 );
      goto LABEL_37;
    }
    ++v13;
    ++v14;
LABEL_12:
    v11 = *(_QWORD *)(v11 + 40);
    if ( v11 == 0 )
      goto LABEL_38;
  }
  v21 = *(_QWORD *)(v11 + 32);
  v22 = *(_DWORD *)(v11 + 16);
  v27 = v21;
  if ( dword_1804F3FF0 == 0 )
  {
    sub_18002A270();
    v21 = v27;
  }
  if ( qword_1804F3F58 == nullptr || (unsigned int)qword_1804F3F58(v21, v22, Str1, 1025, 0, 0, 2) != 0 )
  {
    strcpy(Str1, "<unknown>");
  }
  else
  {
    LODWORD(v27) = 0;
    v30 = byte_1804F3F34;
    v31 = 0;
    v32 = 0;
    v33 = 0;
    if ( strchr(Str1, 37) == nullptr && strncmp(Str1, aFe80_0, 4u) == 0 )
    {
      sub_18000FBA0(nullptr, &v27);
      if ( (_DWORD)v27 != 0 )
      {
        sprintf(&v30, "%%%d", v27);
        sub_18002F7A0(Str1, &v30, 1025);
        *(_DWORD *)(*(_QWORD *)(v11 + 32) + 24LL) = v27;
      }
    }
  }
  v23 = Str1;
  v24 = a2 - (_QWORD)Str1;
  do
  {
    v25 = *v23++;
    v23[v24 - 1] = v25;
  }
  while ( v25 != 0 );
LABEL_37:
  *a6 = *(_QWORD *)v11;
  a6[1] = *(_QWORD *)(v11 + 8);
  a6[2] = *(_QWORD *)(v11 + 16);
  a6[3] = *(_QWORD *)(v11 + 24);
  a6[4] = *(_QWORD *)(v11 + 32);
  a6[5] = *(_QWORD *)(v11 + 40);
LABEL_38:
  LOBYTE(v12) = a3 <= v13 + 1;
  return (unsigned int)(v12 - 1);
}
