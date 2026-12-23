__int64 __fastcall sub_1801E3D10(
        char *a1,
        int a2,
        __int64 a3,
        void *a4,
        int *a5,
        void *a6,
        _DWORD *a7,
        void *a8,
        int *a9)
{
  int v9; // r14d
  int v11; // ebx
  __int64 v12; // rax
  int v13; // eax
  __int64 v15; // rdx
  char v16; // si
  int v17; // r13d
  __int64 v18; // rdi
  __int64 i; // r15
  char v20; // al
  size_t v21; // rcx
  __int64 j; // rax
  __int64 k; // rax
  __int64 v24; // r15
  int v25; // r13d
  char v26; // si
  __int64 *v27; // r12
  char v28; // al
  size_t v29; // rcx
  unsigned int v30; // r15d
  __int64 m; // rax
  __int64 n; // rax
  __int64 v33; // rcx
  char v34; // bl
  __int64 v35; // rax
  unsigned __int64 v36; // rax
  int v37; // r14d
  int v38; // [rsp+30h] [rbp-D0h]
  int v39; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v40; // [rsp+38h] [rbp-C8h] BYREF
  int C; // [rsp+3Ch] [rbp-C4h]
  int v42; // [rsp+40h] [rbp-C0h]
  int v43; // [rsp+44h] [rbp-BCh] BYREF
  int v44; // [rsp+48h] [rbp-B8h] BYREF
  int v45; // [rsp+4Ch] [rbp-B4h]
  int v46; // [rsp+50h] [rbp-B0h]
  char *v47; // [rsp+58h] [rbp-A8h]
  int *v48; // [rsp+60h] [rbp-A0h]
  _DWORD *v49; // [rsp+68h] [rbp-98h]
  void *v50; // [rsp+70h] [rbp-90h]
  void *v51; // [rsp+78h] [rbp-88h]
  void *v52; // [rsp+80h] [rbp-80h]
  int *v53; // [rsp+88h] [rbp-78h]
  __int64 v54; // [rsp+90h] [rbp-70h] BYREF
  int v55; // [rsp+98h] [rbp-68h]
  __int16 v56; // [rsp+9Ch] [rbp-64h]
  __int64 v57; // [rsp+A0h] [rbp-60h] BYREF
  int v58; // [rsp+A8h] [rbp-58h]
  __int16 v59; // [rsp+ACh] [rbp-54h]
  __int64 v60; // [rsp+B0h] [rbp-50h] BYREF
  __int64 Src; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v62[512]; // [rsp+C0h] [rbp-40h] BYREF
  char v63[112]; // [rsp+2C0h] [rbp+1C0h] BYREF
  char v64[112]; // [rsp+330h] [rbp+230h] BYREF
  char String2[112]; // [rsp+3A0h] [rbp+2A0h] BYREF
  char v66[112]; // [rsp+410h] [rbp+310h] BYREF
  char String1[512]; // [rsp+480h] [rbp+380h] BYREF

  v9 = 0;
  v42 = a2;
  v47 = a1;
  v52 = a4;
  v51 = a6;
  v49 = a7;
  v50 = a8;
  v53 = a9;
  v48 = a5;
  v39 = 0;
  v40 = 0;
  v44 = 8;
  v43 = 8;
  v11 = 0;
  v38 = 0;
  if ( a1 != nullptr
    && a3 != 0
    && a4 != nullptr
    && a5 != nullptr
    && a6 != nullptr
    && a7 != nullptr
    && a8 != nullptr
    && a9 != nullptr )
  {
    v12 = -1;
    do
      ++v12;
    while ( a1[v12] != 0 );
    if ( v12 == 38 )
    {
      C = *a5;
      if ( C >= 1 )
      {
        v45 = *a7;
        if ( v45 >= 1 )
        {
          v46 = *a9;
          if ( v46 >= 1 )
          {
            *a5 = -1;
            *a7 = -1;
            *a9 = -1;
            Src = 0;
            v60 = 0;
            memset(v62, 0, 0x1F4u);
            v54 = 0;
            v55 = 0;
            v56 = 0;
            v57 = 0;
            v58 = 0;
            v59 = 0;
            memset(String1, 0, 0x1F4u);
            sub_1801D7510(String2, 100);
            sub_1801D7670(v63, 100);
            sub_1801D2560(v66, 100);
            sub_1801D7800(v64, 100);
            sub_1801C7720();
            if ( qword_180559E60 == nullptr )
              return 864;
            v13 = qword_180559E60(a3, &unk_180559D47, 0, &v39, 0, &v40);
            if ( v13 != 0 )
              goto LABEL_17;
            if ( v39 != 1 || v40 - 4 > 0x1EF )
              return 865;
            v39 = 0;
            v40 = 500;
            sub_1801C7720();
            if ( qword_180559E60 == nullptr )
              return 864;
            v13 = qword_180559E60(a3, &unk_180559D5C, 0, &v39, v62, &v40);
            if ( v13 != 0 )
            {
LABEL_17:
              if ( v13 == 5 )
                return 861;
              return 864;
            }
            if ( v39 != 1 || v40 < 4 )
              return 865;
            v16 = v62[0];
            v17 = 0;
            v18 = (int)v40;
            for ( i = 0; i < v18; ++v11 )
            {
              if ( (unsigned __int64)v17 >= 0xE )
                break;
              if ( isalpha(v16) == 0 )
                break;
              v20 = tolower(v16);
              v16 = v62[++i];
              *((_BYTE *)&v53 + i + 7) = v20;
              ++v17;
            }
            if ( (unsigned __int64)v17 < 0xE )
              *((_BYTE *)&v54 + v17) = 0;
            if ( (unsigned int)(v17 - 4) > 9
              || (v16 & 0xDF) != 0
              || (unsigned int)sub_1801E0980(v47, v42, (__int64)&v54, &Src, &v44) != 0
              || (v21 = v44, (unsigned int)(v44 - 2) > 4) )
            {
              v38 = 865;
            }
            else
            {
              *v48 = v44;
              if ( C >= (int)v21 )
                memmove(v52, &Src, v21);
              else
                v38 = 866;
            }
            for ( j = v11; j < v18; ++v11 )
            {
              if ( (v16 & 0xDF) == 0 )
                break;
              v16 = v62[++j];
            }
            for ( k = v11; k < v18; ++v11 )
            {
              if ( v16 != 32 )
                break;
              v16 = v62[++k];
            }
            v24 = v11;
            v25 = 0;
            v26 = v62[v11];
            if ( v11 < v18 )
            {
              v27 = &v57;
              do
              {
                if ( (unsigned __int64)v25 >= 0xE )
                  break;
                C = v26;
                if ( isalpha(v26) == 0 )
                  break;
                v28 = tolower(C);
                v26 = v62[++v24];
                *(_BYTE *)v27 = v28;
                v27 = (__int64 *)((char *)v27 + 1);
                ++v25;
                ++v11;
              }
              while ( v24 < v18 );
            }
            if ( (unsigned __int64)v25 < 0xE )
              *((_BYTE *)&v57 + v25) = 0;
            if ( (unsigned int)(v25 - 4) > 9 || (v26 & 0xDF) != 0 )
            {
              v30 = v38;
              if ( v38 == 0 )
                v30 = 865;
            }
            else if ( (unsigned int)sub_1801E0980(v47, v42, (__int64)&v57, &v60, &v43) != 0
                   || (v29 = v43, (unsigned int)(v43 - 2) > 4) )
            {
              v30 = v38;
              if ( v38 == 0 )
                v30 = 865;
            }
            else
            {
              *v49 = v43;
              if ( v45 >= (int)v29 )
              {
                memmove(v51, &v60, v29);
                v30 = v38;
              }
              else
              {
                v30 = 866;
              }
            }
            for ( m = v11; m < v18; ++v11 )
            {
              if ( (v26 & 0xDF) == 0 )
                break;
              v26 = v62[++m];
            }
            for ( n = v11; n < v18; ++v11 )
            {
              if ( v26 != 32 )
                break;
              v26 = v62[++n];
            }
            v33 = v11;
            v34 = v62[v11];
            if ( v33 < v18 )
            {
              v15 = 896 - v33 + 64;
              do
              {
                if ( (unsigned __int64)v9 >= 0x1F3 )
                  break;
                if ( v34 == 0 )
                  break;
                v35 = v15 + v33++;
                ++v9;
                v62[v35] = v34;
                v34 = v62[v33];
              }
              while ( v33 < v18 );
            }
            v36 = v9;
            v37 = v9 + 1;
            if ( v36 >= 0x1F4 )
              _report_rangecheckfailure(v33, v15);
            String1[v36] = 0;
            if ( (stricmp(String1, String2) == 0
               || stricmp(String1, v63) == 0
               || stricmp(String1, v66) == 0
               || stricmp(String1, v64) == 0)
              && v34 == 0 )
            {
              *v53 = v37;
              if ( v46 >= v37 )
                memmove(v50, String1, v37);
              else
                return 866;
            }
            return v30;
          }
        }
      }
    }
  }
  return 805;
}
