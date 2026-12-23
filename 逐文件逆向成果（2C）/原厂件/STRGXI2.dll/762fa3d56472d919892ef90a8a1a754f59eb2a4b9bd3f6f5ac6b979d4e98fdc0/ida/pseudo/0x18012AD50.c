__int64 __fastcall sub_18012AD50(
        char *Str1,
        const char *a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        char *a7,
        char *a8,
        char *a9,
        int a10,
        int a11,
        int a12,
        int a13,
        __int64 a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        __int64 a21)
{
  int v24; // r14d
  int v25; // eax
  int v26; // eax
  int v27; // ebx
  char *v28; // rax
  void *v29; // rdi
  __int64 v31; // rax
  __int64 v32; // rbx
  __int64 v33; // rax
  bool v34; // zf
  char *v35; // rax
  __int64 v36; // rax
  void *v37; // rcx
  int v38; // ebx
  int v39; // eax
  FILE *v40; // rbx
  __int64 v41; // [rsp+28h] [rbp-108h]
  char *v42; // [rsp+B0h] [rbp-80h]
  int v43[3]; // [rsp+D4h] [rbp-5Ch] BYREF
  int v44; // [rsp+E0h] [rbp-50h]
  int v45; // [rsp+E4h] [rbp-4Ch]
  __int64 v46; // [rsp+E8h] [rbp-48h]
  __int64 v47; // [rsp+F0h] [rbp-40h]
  __int64 v48; // [rsp+F8h] [rbp-38h]
  char *v49; // [rsp+100h] [rbp-30h]
  char *v50; // [rsp+108h] [rbp-28h]
  char *Source; // [rsp+110h] [rbp-20h]
  char v52[24]; // [rsp+118h] [rbp-18h] BYREF
  char v53[24]; // [rsp+130h] [rbp+0h] BYREF
  char Buffer[24]; // [rsp+148h] [rbp+18h] BYREF
  char v55[112]; // [rsp+160h] [rbp+30h] BYREF
  char v56[256]; // [rsp+1D0h] [rbp+A0h] BYREF
  char Destination[256]; // [rsp+2D0h] [rbp+1A0h] BYREF
  char v58[256]; // [rsp+3D0h] [rbp+2A0h] BYREF
  char v59[256]; // [rsp+4D0h] [rbp+3A0h] BYREF
  char v60[128]; // [rsp+5D0h] [rbp+4A0h] BYREF
  char v61[128]; // [rsp+650h] [rbp+520h] BYREF
  char v62[1024]; // [rsp+6D0h] [rbp+5A0h] BYREF

  v46 = a6;
  Source = a7;
  v50 = a8;
  v49 = a9;
  v48 = a14;
  LODWORD(v42) = a4;
  *(_QWORD *)&v43[1] = a5;
  v43[0] = 0;
  v24 = 0;
  v47 = a21;
  memset(Destination, 0, sizeof(Destination));
  memset(v58, 0, sizeof(v58));
  memset(v56, 0, sizeof(v56));
  if ( a5 <= 0 && (unsigned int)sub_180025230((__time64_t *)&v43[1]) == -1 )
    return 4294967294LL;
  v25 = a17 != 0 ? sub_180063CF0(Str1, a2, a18, 0, v43) : sub_180064440(Str1, a2, 0, v43);
  if ( v25 != 1 )
    return 4294967294LL;
  v26 = sub_180061970(v43[0]);
  snprintf(Buffer, 0x13u, "%d", v26);
  v44 = dword_1805735B8;
  v27 = sub_180062750(v43[0]);
  v45 = v27;
  snprintf(v53, 0x13u, "%d", (_DWORD)v42);
  snprintf(v52, 0x13u, "%lu", a10);
  strncpy(Destination, Source, 0xFFu);
  strncpy(v58, v50, 0xFFu);
  if ( *v49 != 0 )
  {
    strncpy(v56, v49, 0x64u);
    v56[100] = 0;
  }
  if ( v44 != 0 || v27 != 0 )
  {
    if ( v27 == 0 )
      v27 = v44;
  }
  else
  {
    v27 = 2;
  }
  if ( v27 == 0 )
  {
    v36 = sub_18012B640(
            (_DWORD)Str1,
            (_DWORD)a2,
            a3,
            (unsigned int)v53,
            *(__int64 *)&v43[1],
            v46,
            (__int64)Destination,
            (__int64)v58,
            (__int64)v56,
            (__int64)v52,
            a11,
            a12,
            a13,
            v48,
            a15,
            a16,
            a17,
            a18,
            a19,
            a20,
            (__int64)v52,
            v47);
    if ( v36 != 0 )
    {
      v37 = (void *)v36;
LABEL_57:
      free(v37);
      return 0;
    }
  }
  else if ( v27 != 1 )
  {
    switch ( v27 )
    {
      case 2:
      case 4:
        v28 = (char *)sub_18012B640(
                        (_DWORD)Str1,
                        (_DWORD)a2,
                        a3,
                        (unsigned int)v53,
                        *(__int64 *)&v43[1],
                        v46,
                        (__int64)Destination,
                        (__int64)v58,
                        (__int64)v56,
                        (__int64)v52,
                        a11,
                        a12,
                        a13,
                        v48,
                        a15,
                        a16,
                        a17,
                        a18,
                        a19,
                        a20,
                        (__int64)v52,
                        v47);
        v29 = v28;
        if ( v27 == 4 )
        {
          if ( (unsigned int)sub_18012C970(v28) != 0 )
          {
            if ( v29 == nullptr )
              return 4294967294LL;
LABEL_22:
            free(v29);
            return 4294967294LL;
          }
          free(v29);
          v32 = -1;
          v33 = -1;
          do
            v34 = v42[++v33] == 0;
          while ( !v34 );
          v35 = (char *)sub_180025470((unsigned int)(v33 + 1));
          v29 = v35;
          if ( v35 == nullptr )
            return 4294967294LL;
          do
            v34 = v42[++v32] == 0;
          while ( !v34 );
          strncpy(v35, v42, v32 + 1);
        }
LABEL_36:
        if ( v29 != nullptr )
        {
          memset(v62, 0, sizeof(v62));
          strncpy(v62, (const char *)v29, 0x3FFu);
          snprintf(v59, 0xFEu, "%d", dword_18053858C);
          if ( (unsigned int)sub_18012C970(v59) != 0 )
            goto LABEL_22;
          sub_18002F7A0(v62, asc_1804AFD40, 1024);
          sub_18002F7A0(v62, v42, 1024);
          v38 = sub_18002C640(v62, 1u);
          snprintf(v55, 0x63u, "%s%lu", asc_1804AFD44, v38);
          sub_18002F7A0(v62, v55, 1024);
          if ( (unsigned int)dword_180507534 >= 2 && dword_1804AFA0C == 1 )
          {
            dword_1804AFA0C = 0;
          }
          else if ( dword_18053857C != 0 )
          {
            v24 = v38 + dword_18053857C;
            dword_18053857C = v38;
            v39 = v38;
LABEL_46:
            if ( dword_18053858C == 0 )
            {
              if ( (unsigned int)dword_180507534 >= 2 )
              {
                v24 = v38 + v39;
                dword_18053857C = v38;
              }
              else
              {
                v24 = v38 + v43[1] + *(_QWORD *)&v43[1] / 0xFFFFFFFFLL;
              }
            }
            dword_180538578 = 0;
            if ( (unsigned int)dword_180507534 >= 2 )
            {
              v24 += dword_180538574;
              dword_180538578 = v38;
            }
            snprintf(v59, 0xFEu, "%lu", v24);
            if ( (unsigned int)sub_18012C970(v59) != 0 )
              goto LABEL_22;
            LODWORD(v41) = 10;
            snprintf(v55, 0x63u, "%s%s%c", asc_1804AFD54, (_DWORD)v42, v41);
            sub_18002F7A0(v62, v55, 1024);
            v40 = sub_180031CA0(ExistingFileName, aA_8);
            if ( v40 == nullptr )
            {
              free(v29);
              sub_180025630(4u, off_1804B0008[0], 1580, (const char *)0x44);
              return 4294967294LL;
            }
            if ( (unsigned int)sub_18012C970(Buffer) != 0 )
              goto LABEL_22;
            fprintf(v40, "%d%s", v44, asc_1804AFD64);
            fprintf(v40, "%d%s", v45, asc_1804AFD70);
            fprintf(v40, "%s%s", nullptr, asc_1804AFD7C);
            fprintf(v40, "%s", v62);
            ++dword_18053858C;
            fclose(v40);
            v37 = v29;
            goto LABEL_57;
          }
          v39 = dword_180538570;
          if ( (unsigned int)dword_180507534 < 2 )
            v39 = v38;
          dword_18053857C = v39;
          goto LABEL_46;
        }
        return 0;
      case 3:
        if ( (unsigned int)sub_18012C970(v53) != 0 )
          return 4294967294LL;
        strncpy(v60, v42, 0x7Fu);
        if ( (unsigned int)sub_18012C970(v52) != 0 )
          return 4294967294LL;
        strncpy(v61, v49, 0x7Fu);
        v31 = sub_18012B640(
                (_DWORD)Str1,
                (_DWORD)a2,
                a3,
                (unsigned int)v60,
                *(__int64 *)&v43[1],
                v46,
                (__int64)Destination,
                (__int64)v58,
                (__int64)v56,
                (__int64)v61,
                a11,
                a12,
                a13,
                v48,
                a15,
                a16,
                a17,
                a18,
                a19,
                a20,
                (__int64)v52,
                v47);
LABEL_35:
        v29 = (void *)v31;
        goto LABEL_36;
      default:
        return 0;
    }
  }
  v31 = sub_18012B640(
          (_DWORD)Str1,
          (_DWORD)a2,
          a3,
          (unsigned int)v53,
          *(__int64 *)&v43[1],
          v46,
          (__int64)Destination,
          (__int64)v58,
          (__int64)v56,
          (__int64)v52,
          a11,
          a12,
          a13,
          v48,
          a15,
          a16,
          a17,
          a18,
          a19,
          a20,
          (__int64)v52,
          v47);
  goto LABEL_35;
}
