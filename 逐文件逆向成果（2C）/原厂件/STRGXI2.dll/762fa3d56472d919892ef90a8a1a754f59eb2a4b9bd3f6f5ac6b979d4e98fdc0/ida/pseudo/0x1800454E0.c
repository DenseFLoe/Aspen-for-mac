__int64 __fastcall sub_1800454E0(
        const char *a1,
        const char *a2,
        const char *a3,
        const char *a4,
        _DWORD *a5,
        char *a6,
        const void *a7,
        int *a8,
        const void *a9,
        _DWORD *a10,
        const void *a11)
{
  const char *v16; // r15
  const char *v17; // rbp
  char *v18; // rsi
  const char *v19; // rdx
  const char *v20; // rcx
  const char *v21; // rax
  char *v22; // rbx
  unsigned int v23; // eax
  unsigned int v24; // edi
  int v25; // ecx
  __int64 v26; // rcx
  int v27; // eax
  int v28; // eax
  char Source[128]; // [rsp+C0h] [rbp-D8h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  if ( a2 != nullptr && a3 != nullptr && a8 != nullptr && a10 != nullptr )
  {
    v16 = (const char *)&unk_1804FA59F;
    v17 = (const char *)&unk_1804FA5A0;
    if ( a1 != nullptr )
      v16 = a1;
    if ( a4 != nullptr )
      v17 = a4;
    if ( *a5 == 0 )
      *a5 = 1;
    v18 = (char *)&unk_1804FA5A1;
    if ( a6 != nullptr )
      v18 = a6;
    if ( (*a10 & 1) == 0 && (*a10 & 2) == 0 )
      *a10 = 1;
    if ( (*(_BYTE *)a10 & 2) == 0 || a9 != nullptr )
    {
      v19 = v18;
      v20 = v17;
      if ( v18 == nullptr )
        v19 = aNull_36;
      if ( v17 == nullptr )
        v20 = aNull_38;
      v21 = v16;
      if ( v16 == nullptr )
        v21 = aNull_37;
      sub_180025630(
        2u,
        off_180493AA0[0],
        1193,
        "( %s, %s, %s, %s, %p, %s, %p, %p, %p, %p, %p )",
        v21,
        a2,
        a3,
        v20,
        *a5,
        v19,
        a7,
        a8,
        a9,
        a10,
        a11);
      v22 = (char *)sub_180045A70();
      if ( v22 == nullptr )
      {
        v23 = sub_180026340(0xC8001007, 0);
LABEL_46:
        v24 = v23;
        goto LABEL_47;
      }
      v24 = sub_180052880(
              (int)v16,
              (int)a2,
              (int)a3,
              (int)v17,
              (__int64)a5,
              v18,
              (__int64)a7,
              (__int64)a8,
              (__int64)a11,
              (__int64)a9,
              (__int64)a10,
              0,
              0,
              0,
              0,
              0,
              0);
      if ( v24 != 0 )
        goto LABEL_40;
      v25 = *a8;
      *(_DWORD *)v22 = *a8;
      if ( (unsigned int)sub_1800347D0(v25, Source, 128) == 0 )
      {
        v27 = sub_180009D60(Source);
        v26 = *(unsigned int *)v22;
        if ( v27 != 0 )
          goto LABEL_31;
        v28 = sub_180033C30(v26);
        *((_DWORD *)v22 + 33) = v28;
        if ( v28 > 0 )
        {
          strncpy(v22 + 4, a3, 0x40u);
          strncpy(v22 + 68, v17, 0x40u);
          if ( *((_DWORD *)v22 + 33) == 0xFFFFFFF )
            *((_DWORD *)v22 + 33) = -1;
          if ( *((_DWORD *)v22 + 33) == -1 )
            *((_DWORD *)v22 + 34) = 0;
          if ( (unsigned int)sub_180045B20(v22) != 0 )
          {
            if ( *((_DWORD *)v22 + 34) != 1 || (unsigned int)sub_180045F70(*(unsigned int *)v22) != 0 )
            {
              v24 = 0;
            }
            else
            {
              sub_180057440(*(unsigned int *)v22, a5, v18, 0);
              sub_180045BC0(*(unsigned int *)v22);
              v24 = 12;
              free(v22);
            }
            goto LABEL_47;
          }
          sub_180057440(*(unsigned int *)v22, a5, v18, 0);
          v24 = 12;
LABEL_40:
          free(v22);
          goto LABEL_47;
        }
      }
      v26 = *(unsigned int *)v22;
LABEL_31:
      sub_180057440(v26, a5, v18, 0);
      free(v22);
      v24 = 1;
LABEL_47:
      if ( dword_1804F2CF0 != 0 )
        v24 = 0xC8001007;
      sub_180025580(1);
      return v24;
    }
  }
  v23 = sub_180026340(0xBu, 0);
  goto LABEL_46;
}
