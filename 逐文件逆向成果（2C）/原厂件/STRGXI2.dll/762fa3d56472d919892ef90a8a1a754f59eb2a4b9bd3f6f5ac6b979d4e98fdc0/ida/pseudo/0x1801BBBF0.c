__int64 __fastcall sub_1801BBBF0(unsigned int a1, _BYTE *a2)
{
  __int64 v2; // r13
  unsigned int v5; // ebx
  int v6; // r14d
  __int64 result; // rax
  __int64 v8; // r15
  __int64 v9; // rax
  unsigned __int64 v10; // rax
  __int64 v11; // rax
  int v12; // edx
  int v13; // eax
  char v14; // dl
  int v15; // edx
  int v16; // edx
  char v17; // di
  char v18; // di
  unsigned int v19; // eax
  __int64 v20; // r12
  int v21; // edi
  unsigned int v22; // eax
  int *v23; // rdi
  __int64 i; // rsi
  size_t v25; // rsi
  size_t v26; // rdi
  size_t v27; // r14
  __int64 v28; // rax
  int v29; // edi
  __int64 v30; // rdi
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rbx
  int v35; // ebx
  int v36; // eax
  unsigned int v37; // eax
  __int64 v38; // rdi
  int v39; // r15d
  int v40; // eax
  int v41; // [rsp+40h] [rbp-C0h] BYREF
  int v42; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v43; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v44; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v45; // [rsp+58h] [rbp-A8h] BYREF
  int v46; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v47; // [rsp+64h] [rbp-9Ch]
  int v48; // [rsp+68h] [rbp-98h] BYREF
  __int16 v49; // [rsp+6Ch] [rbp-94h]
  char String1[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v51; // [rsp+78h] [rbp-88h]
  __int64 v52; // [rsp+80h] [rbp-80h]
  __int64 v53; // [rsp+88h] [rbp-78h]
  __int64 v54; // [rsp+90h] [rbp-70h]
  char String2[8]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v56; // [rsp+A0h] [rbp-60h]
  __int64 v57; // [rsp+A8h] [rbp-58h]
  __int64 v58; // [rsp+B0h] [rbp-50h]
  __int64 v59; // [rsp+B8h] [rbp-48h]
  __int64 Src; // [rsp+C0h] [rbp-40h] BYREF
  int v61; // [rsp+C8h] [rbp-38h]
  __int16 v62; // [rsp+CCh] [rbp-34h]
  __int64 v63; // [rsp+D0h] [rbp-30h] BYREF
  int v64; // [rsp+D8h] [rbp-28h]
  __int16 v65; // [rsp+DCh] [rbp-24h]
  _QWORD v66[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v67; // [rsp+F0h] [rbp-10h]
  _BYTE v68[112]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v69[112]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v70[112]; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE v71[112]; // [rsp+250h] [rbp+150h] BYREF
  _BYTE v72[512]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _QWORD v73[14]; // [rsp+4C0h] [rbp+3C0h] BYREF
  char Source[1056]; // [rsp+530h] [rbp+430h] BYREF

  v2 = 0;
  v5 = 898;
  v44 = 0;
  v43 = 0;
  v45 = 0;
  v6 = 0;
  v41 = 0;
  v42 = 0;
  sub_1801DCC10(v73, 100);
  result = sub_1801C7E10(1);
  if ( (_DWORD)result != 0 )
    return result;
  if ( a2 == nullptr )
    return 805;
  v8 = -1;
  v9 = -1;
  do
    ++v9;
  while ( a2[v9] != 0 );
  if ( v9 != 0 )
  {
    v10 = -1;
    do
      ++v10;
    while ( a2[v10] != 0 );
    if ( v10 <= 0x40 )
    {
      if ( *a2 != 42 )
        goto LABEL_15;
      v11 = -1;
      do
        ++v11;
      while ( a2[v11] != 0 );
      if ( v11 != 1 )
      {
        v6 = 1;
LABEL_15:
        v66[0] = 0;
        v66[1] = 0;
        v67 = 0;
        v48 = 0;
        v49 = 0;
        v46 = 0;
        v47 = 0;
        memset(v69, 0, 0x64u);
        memset(v70, 0, 0x64u);
        sub_1801D6200(v71, 100);
        v12 = dword_1804DC31C;
        if ( dword_1804DC31C >= 1024 )
        {
          if ( (unsigned int)sub_1801DFF00(byte_180559EF0, 1024) != 0 )
            sub_1801DFCD0(byte_180559EF0, 1024);
          v12 = 0;
        }
        v13 = v12 + 1;
        v14 = byte_180559EF0[v12];
        dword_1804DC31C = v13;
        v15 = (v14 & 3) - 1;
        if ( v15 != 0 )
        {
          v16 = v15 - 1;
          if ( v16 != 0 )
          {
            if ( v16 == 1 )
              sub_1801D7510(v68, 100);
            else
              sub_1801D7800(v68, 100);
          }
          else
          {
            sub_1801D7670(v68, 100);
          }
        }
        else
        {
          sub_1801D2560(v68, 100);
        }
        memset(Source, 0, 0x412u);
        Src = 0;
        v61 = 0;
        v62 = 0;
        v63 = 0;
        v64 = 0;
        v65 = 0;
        memset(v72, 0, 0x1F4u);
        result = sub_1801E19B0(Source);
        if ( (_DWORD)result == 0 )
        {
          result = sub_1801E8EC0(a1, a2, v66, 18);
          if ( (_DWORD)result == 0 )
          {
            v17 = 49;
            while ( 1 )
            {
              *(_QWORD *)String1 = 0;
              v51 = 0;
              v52 = 0;
              v53 = 0;
              v54 = 0;
              *(_QWORD *)String2 = 0;
              v56 = 0;
              v57 = 0;
              v58 = 0;
              v59 = 0;
              if ( (unsigned int)sub_1801E1EF0(v66, 40, (__int64)String2, 40) == 0
                && stricmp(String1, String2) != 0
                && (unsigned int)sub_1801E4520(String1, String2) == 1 )
              {
                break;
              }
              if ( ++v17 > 57 )
              {
                v18 = 49;
                while ( 1 )
                {
                  *(_QWORD *)String1 = 0;
                  v51 = 0;
                  v52 = 0;
                  v53 = 0;
                  v54 = 0;
                  *(_QWORD *)String2 = 0;
                  v56 = 0;
                  v57 = 0;
                  v58 = 0;
                  v59 = 0;
                  if ( (unsigned int)sub_1801E1EF0(v66, 40, (__int64)String2, 40) == 0
                    && stricmp(String1, String2) != 0
                    && (unsigned int)sub_1801E4340(String1) != 1
                    && (unsigned int)sub_1801E4430(String2) != 1 )
                  {
                    break;
                  }
                  if ( ++v18 > 57 )
                    return 862;
                }
                break;
              }
            }
            if ( (unsigned int)sub_1801E1CB0(String1, v69, 100) != 0
              || (unsigned int)sub_1801E1DD0(String2, v70, 100) != 0 )
            {
              return v5;
            }
            v19 = sub_1801E2F00(0xFFFFFFFF80000000uLL, v69, &v44, &v41);
            v20 = v44;
            v21 = v41;
            if ( v19 != 0 )
            {
              v5 = v19;
              goto LABEL_84;
            }
            if ( v44 == 0 )
              return 863;
            v22 = sub_1801E2F00(0xFFFFFFFF80000000uLL, v70, &v43, &v42);
            v2 = v43;
            if ( v22 != 0 )
            {
              v5 = v22;
              goto LABEL_84;
            }
            if ( v43 == 0 )
            {
              v5 = 863;
              goto LABEL_84;
            }
            if ( v21 == 1 )
            {
              if ( (unsigned int)sub_1801E0680((unsigned int)String1, v6, (unsigned int)&v48, 4, (__int64)&Src, 14) != 0 )
                goto LABEL_84;
              v23 = &v46;
              for ( i = 4; i != 0; --i )
              {
                sub_1801E0050(v23);
                v23 = (int *)((char *)v23 + 1);
              }
              if ( (unsigned int)sub_1801E0680((unsigned int)String1, v6, (unsigned int)&v46, 4, (__int64)&v63, 14) != 0 )
                goto LABEL_83;
              v25 = -1;
              do
                ++v25;
              while ( *((_BYTE *)&v63 + v25) != 0 );
              v26 = -1;
              do
                ++v26;
              while ( *((_BYTE *)&Src + v26) != 0 );
              v27 = -1;
              do
                ++v27;
              while ( v68[v27] != 0 );
              if ( v27 + v26 + v25 + 3 > 0x1F4 )
              {
LABEL_83:
                v21 = v41;
LABEL_84:
                if ( v20 != 0 )
                {
                  if ( v21 == 1 )
                    sub_1801E3990(v69, v20);
                  else
                    sub_1801C85C0(v20);
                }
                if ( v2 != 0 )
                {
                  if ( v42 == 1 )
                  {
                    sub_1801E3AC0(v70, v2);
                    return v5;
                  }
                  sub_1801C85C0(v2);
                }
                return v5;
              }
              memmove(v72, &Src, v26);
              v28 = (unsigned int)v26;
              v29 = v26 + 1;
              v72[v28] = 32;
              memmove(&v72[v29], &v63, v25);
              v30 = (unsigned int)(v25 + v29);
              v72[v30] = 32;
              LODWORD(v30) = v30 + 1;
              memmove(&v72[(unsigned int)v30], v68, v27);
              v33 = (unsigned int)(v27 + v30);
              if ( (unsigned int)v33 >= 0x1F4 )
                _report_rangecheckfailure(v32, v31);
              v72[v33] = 0;
              v34 = -1;
              do
                ++v34;
              while ( v72[v34] != 0 );
              v35 = v34 + 1;
              sub_1801C7720();
              if ( qword_180559E68 == nullptr )
              {
LABEL_70:
                v5 = 825;
                goto LABEL_83;
              }
              v36 = qword_180559E68(v20, &unk_180559D5E, 0, 1, v72, v35);
              if ( v36 != 0 )
              {
                if ( v36 == 5 )
                {
                  v5 = 861;
                  goto LABEL_83;
                }
                goto LABEL_70;
              }
            }
            v37 = sub_1801E2F00(v20, v71, &v45, 0);
            v38 = v45;
            v5 = v37;
            if ( v37 == 0 )
            {
              if ( v45 == 0 )
              {
                v5 = 863;
                goto LABEL_83;
              }
              do
                ++v8;
              while ( String2[v8] != 0 );
              v39 = v8 + 1;
              sub_1801C7720();
              if ( qword_180559E68 == nullptr )
                goto LABEL_80;
              v40 = qword_180559E68(v38, &unk_180559D5F, 0, 1, String2, v39);
              if ( v40 == 0 )
              {
                sub_1801E30D0(v20);
                sub_1801E34D0(v2);
                sub_1801C85C0(v38);
                sub_1801C85C0(v2);
                sub_1801C85C0(v20);
                return 0;
              }
              if ( v40 == 5 )
                v5 = 861;
              else
LABEL_80:
                v5 = 825;
            }
            if ( v38 != 0 )
              sub_1801C85C0(v38);
            goto LABEL_83;
          }
        }
        return result;
      }
    }
  }
  return 805;
}
