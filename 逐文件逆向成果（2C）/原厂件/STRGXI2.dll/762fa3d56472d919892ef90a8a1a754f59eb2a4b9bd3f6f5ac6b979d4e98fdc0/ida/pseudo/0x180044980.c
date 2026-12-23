__int64 __fastcall sub_180044980(
        const char *a1,
        const char *a2,
        const char *a3,
        const char *a4,
        int *a5,
        char *a6,
        __int64 a7,
        int *a8,
        __int64 a9)
{
  unsigned int v14; // edi
  char *v15; // rsi
  const char *v16; // rdi
  int v17; // r10d
  const char *v18; // r9
  const char *v19; // r8
  const char *v20; // rdx
  const char *v21; // rcx
  const char *v22; // rax
  char *v23; // rbx
  int v24; // ecx
  int v25; // eax
  __int64 v26; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v27; // [rsp+98h] [rbp-F0h]
  __int64 v28; // [rsp+A0h] [rbp-E8h]
  char Source[128]; // [rsp+B0h] [rbp-D8h] BYREF

  v28 = a7;
  v27 = a9;
  LODWORD(v26) = 1;
  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  if ( (unsigned int)sub_1800099E0() != 0 )
  {
    v15 = (char *)&unk_1804FA59D;
    if ( a6 != nullptr )
      v15 = a6;
    v16 = (const char *)&unk_1804FA59E;
    if ( a1 != nullptr )
      v16 = a1;
    if ( a5 != nullptr )
      v17 = *a5;
    else
      v17 = 0;
    v18 = v15;
    v19 = a4;
    v20 = a3;
    if ( v15 == nullptr )
      v18 = aNull_26;
    if ( a4 == nullptr )
      v19 = aNull_28;
    if ( a3 == nullptr )
      v20 = aNull_29;
    v21 = a2;
    if ( a2 == nullptr )
      v21 = aNull_30;
    v22 = v16;
    if ( v16 == nullptr )
      v22 = aNull_27;
    sub_180025630(
      2u,
      off_180493A98[0],
      989,
      "( %s, %s, %s, %s, %lu, %s, %p, %p, %p )",
      v22,
      v21,
      v20,
      v19,
      v17,
      v18,
      (const void *)v28,
      a8,
      (const void *)v27);
    v23 = (char *)sub_180045A70();
    if ( v23 != nullptr )
    {
      v14 = sub_180052880(
              (int)v16,
              (int)a2,
              (int)a3,
              (int)a4,
              (__int64)a5,
              v15,
              v28,
              (__int64)a8,
              v27,
              0,
              (__int64)&v26,
              0,
              0,
              0,
              0,
              0,
              0);
      if ( v14 == 0 )
      {
        v24 = *a8;
        *(_DWORD *)v23 = *a8;
        if ( (unsigned int)sub_1800347D0(v24, Source, 128) != 0 || (unsigned int)sub_180009D60(Source) != 0 )
        {
          sub_180057440((unsigned int)*a8, a5, v15, 0);
          free(v23);
          v14 = 1;
          goto LABEL_39;
        }
        v25 = sub_180033C30(*(_DWORD *)v23);
        *((_DWORD *)v23 + 33) = v25;
        if ( v25 > 0 )
        {
          strncpy(v23 + 4, a3, 0x3Fu);
          v23[67] = 0;
          strncpy(v23 + 68, a4, 0x3Fu);
          v23[131] = 0;
          if ( *((_DWORD *)v23 + 33) == -1 )
            *((_DWORD *)v23 + 34) = 0;
          if ( (unsigned int)sub_180045B20(v23) != 0 )
          {
            if ( *((_DWORD *)v23 + 34) != 1 || (unsigned int)sub_180045F70(*(unsigned int *)v23) != 0 )
            {
              v14 = 0;
            }
            else
            {
              sub_180025630(4u, off_180493A98[0], 1084, (const char *)0x5F);
              sub_180057440((unsigned int)*a8, a5, v15, 0);
              sub_180045BC0(*(unsigned int *)v23);
              v14 = 12;
              free(v23);
            }
          }
          else
          {
            sub_180025630(4u, off_180493A98[0], 1070, (const char *)0x5F);
            sub_180057440((unsigned int)*a8, a5, v15, 0);
            v14 = 12;
            free(v23);
          }
          goto LABEL_39;
        }
        sub_180057440((unsigned int)*a8, a5, v15, 0);
        v14 = 1;
      }
      free(v23);
      goto LABEL_39;
    }
    v14 = sub_180026340(0xC8001007, 0);
  }
  else
  {
    v14 = sub_180026340(0x83u, 0);
  }
LABEL_39:
  if ( dword_1804F2CF0 != 0 )
    v14 = 0xC8001007;
  sub_180025580(1);
  return v14;
}
