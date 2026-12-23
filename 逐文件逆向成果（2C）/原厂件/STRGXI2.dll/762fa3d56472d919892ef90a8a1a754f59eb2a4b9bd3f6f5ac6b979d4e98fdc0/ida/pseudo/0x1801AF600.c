__int64 __fastcall sub_1801AF600(__int64 a1, __int64 a2, int a3, int a4, unsigned int a5, _QWORD *a6, int a7)
{
  __int64 v11; // rbx
  int v12; // r15d
  int v13; // esi
  int v14; // eax
  int v15; // ecx
  unsigned int v16; // r12d
  __int64 v17; // r13
  char *v18; // rax
  int v19; // ecx
  int v20; // edx
  char *v21; // rcx
  __int64 v22; // rdi
  char v23; // al
  _QWORD *v24; // rcx
  unsigned int v25; // r12d
  __int64 v26; // r13
  char *v27; // rax
  int v28; // ecx
  int v29; // edx
  char *v30; // rcx
  __int64 v31; // rdi
  char v32; // al
  _QWORD *v33; // rdx
  int v35; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v36; // [rsp+48h] [rbp-B8h]
  __int64 v37; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v38[6]; // [rsp+58h] [rbp-A8h] BYREF
  char v39; // [rsp+88h] [rbp-78h] BYREF
  __int64 v40; // [rsp+89h] [rbp-77h]
  __int16 v41; // [rsp+91h] [rbp-6Fh]
  char v42; // [rsp+93h] [rbp-6Dh]
  char Buffer; // [rsp+98h] [rbp-68h] BYREF
  __int64 v44; // [rsp+99h] [rbp-67h]
  __int64 v45; // [rsp+A1h] [rbp-5Fh]
  __int64 v46; // [rsp+A9h] [rbp-57h]
  __int64 v47; // [rsp+B1h] [rbp-4Fh]
  __int64 v48; // [rsp+B9h] [rbp-47h]
  __int64 v49; // [rsp+C1h] [rbp-3Fh]
  char v50; // [rsp+C9h] [rbp-37h]
  char Str1[1040]; // [rsp+D0h] [rbp-30h] BYREF

  v36 = a6;
  Buffer = 0;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  v47 = 0;
  v48 = 0;
  v49 = 0;
  v50 = 0;
  LODWORD(v38[0]) = 0;
  memset(&v38[2], 0, 32);
  sprintf(&Buffer, "%d", a7);
  v38[1] = a5;
  HIDWORD(v38[0]) = a4;
  if ( dword_180559CD8 == 0 )
    sub_1801AE730();
  if ( qword_180559C48 == nullptr || (unsigned int)qword_180559C48(a1, &Buffer, v38, &v37) != 0 )
    return 0xFFFFFFFFLL;
  v11 = v37;
  v12 = 0;
  v13 = 0;
  if ( v37 == 0 )
    goto LABEL_46;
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
      v16 = *(_DWORD *)(v11 + 16);
      v17 = *(_QWORD *)(v11 + 32);
      if ( dword_180559CD8 == 0 )
        sub_1801AE730();
      if ( qword_180559C40 == nullptr || (unsigned int)qword_180559C40(v17, v16, Str1, 1025, 0, 0, 2) != 0 )
      {
        strcpy(Str1, "<unknown>");
      }
      else
      {
        v35 = 0;
        v39 = byte_180559CE5;
        v40 = 0;
        v41 = 0;
        v42 = 0;
        if ( strchr(Str1, 37) == nullptr )
        {
          v18 = Str1;
          do
          {
            v19 = (unsigned __int8)v18[a1_37 - Str1];
            v20 = (unsigned __int8)*v18 - v19;
            if ( v20 != 0 )
              break;
            ++v18;
          }
          while ( v19 != 0 );
          if ( v20 != 0 && strncmp(Str1, a2001_1, 4u) != 0 )
          {
            sub_1801A3880(nullptr, &v35);
            if ( v35 != 0 )
            {
              sprintf(&v39, "%%%d", v35);
              sub_18019E4B0(Str1, &v39, 1025);
              *(_DWORD *)(*(_QWORD *)(v11 + 32) + 24LL) = v35;
            }
          }
        }
      }
      v21 = Str1;
      v22 = a2 - (_QWORD)Str1;
      do
      {
        v23 = *v21++;
        v21[v22 - 1] = v23;
      }
      while ( v23 != 0 );
      v24 = v36;
      *v36 = *(_QWORD *)v11;
      v24[1] = *(_QWORD *)(v11 + 8);
      v24[2] = *(_QWORD *)(v11 + 16);
      v24[3] = *(_QWORD *)(v11 + 24);
      v24[4] = *(_QWORD *)(v11 + 32);
      v24[5] = *(_QWORD *)(v11 + 40);
      goto LABEL_46;
    }
    ++v13;
    ++v14;
LABEL_12:
    v11 = *(_QWORD *)(v11 + 40);
    if ( v11 == 0 )
      goto LABEL_46;
  }
  v25 = *(_DWORD *)(v11 + 16);
  v26 = *(_QWORD *)(v11 + 32);
  if ( dword_180559CD8 == 0 )
    sub_1801AE730();
  if ( qword_180559C40 == nullptr || (unsigned int)qword_180559C40(v26, v25, Str1, 1025, 0, 0, 2) != 0 )
  {
    strcpy(Str1, "<unknown>");
  }
  else
  {
    v35 = 0;
    v39 = byte_180559CE4;
    v40 = 0;
    v41 = 0;
    v42 = 0;
    if ( strchr(Str1, 37) == nullptr )
    {
      v27 = Str1;
      do
      {
        v28 = (unsigned __int8)v27[a1_38 - Str1];
        v29 = (unsigned __int8)*v27 - v28;
        if ( v29 != 0 )
          break;
        ++v27;
      }
      while ( v28 != 0 );
      if ( v29 != 0 && strncmp(Str1, a2001_2, 4u) != 0 )
      {
        sub_1801A3880(nullptr, &v35);
        if ( v35 != 0 )
        {
          sprintf(&v39, "%%%d", v35);
          sub_18019E4B0(Str1, &v39, 1025);
          *(_DWORD *)(*(_QWORD *)(v11 + 32) + 24LL) = v35;
        }
      }
    }
  }
  v30 = Str1;
  v31 = a2 - (_QWORD)Str1;
  do
  {
    v32 = *v30++;
    v30[v31 - 1] = v32;
  }
  while ( v32 != 0 );
  v33 = v36;
  *v36 = *(_QWORD *)v11;
  v33[1] = *(_QWORD *)(v11 + 8);
  v33[2] = *(_QWORD *)(v11 + 16);
  v33[3] = *(_QWORD *)(v11 + 24);
  v33[4] = *(_QWORD *)(v11 + 32);
  v33[5] = *(_QWORD *)(v11 + 40);
LABEL_46:
  LOBYTE(v12) = a3 <= v13 + 1;
  return (unsigned int)(v12 - 1);
}
