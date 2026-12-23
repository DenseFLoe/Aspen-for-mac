__int64 __fastcall sub_180129580(unsigned int a1, _BYTE *a2, char *a3, int a4, _QWORD *a5)
{
  char *v5; // r15
  int v10; // ebx
  _BYTE *v12; // rcx
  int v13; // ecx
  char *v14; // rdx
  int v15; // ecx
  char *v16; // rdx
  int v17; // ecx
  char *v18; // rdx
  char *v19; // rbx
  char *v20; // rax
  char *v21; // rcx
  char *v22; // rsi
  int v23; // ebx
  unsigned int v24; // edi
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  int v37; // eax
  size_t v38; // r13
  char v39; // al
  int v40; // edx
  char *v41; // r9
  char *v42; // rax
  bool v43; // zf
  __int64 v44; // r8
  char v45; // cl
  __int64 v46; // rax
  char *v47; // rcx
  __int64 v48; // rdx
  char v49; // al
  int v50; // r14d
  size_t v51; // r8
  size_t v52; // rdi
  int v53; // edi
  size_t v54; // rdi
  char *v55; // rax
  char *v56; // rdi
  int v57; // r14d
  size_t v58; // rbx
  char *v59; // rax
  _BYTE v60[4]; // [rsp+20h] [rbp-E0h]
  int v61; // [rsp+24h] [rbp-DCh]
  int v62; // [rsp+28h] [rbp-D8h]
  int v63; // [rsp+2Ch] [rbp-D4h]
  int v64; // [rsp+30h] [rbp-D0h]
  int v65; // [rsp+34h] [rbp-CCh]
  _QWORD *v66; // [rsp+38h] [rbp-C8h]
  char Destination[143]; // [rsp+40h] [rbp-C0h] BYREF
  char v68; // [rsp+CFh] [rbp-31h] BYREF
  char Source[4512]; // [rsp+D0h] [rbp-30h] BYREF
  char v70[9008]; // [rsp+1270h] [rbp+1170h] BYREF
  char v71[4512]; // [rsp+35A0h] [rbp+34A0h] BYREF

  v5 = nullptr;
  v66 = a5;
  v10 = 0;
  v63 = 0;
  v61 = 0;
  v64 = 0;
  v62 = 0;
  if ( a5 != nullptr )
  {
    *a5 = 0;
    sub_1800281C0(a2);
    if ( *a2 != 0 )
    {
      v12 = a2;
      do
      {
        if ( *v12 == (_BYTE)word_1804AF9C0 )
          break;
        ++v12;
        ++v10;
      }
      while ( *v12 != 0 );
    }
    a2[v10] = 0;
    if ( a3 != nullptr )
    {
      *a3 = 0;
      strncat(a3, a2, a4 - 1);
    }
    v13 = 0;
    v14 = v70;
    do
    {
      ++v13;
      *v14++ = 49;
    }
    while ( (unsigned __int64)v13 < 0x2328 );
    v15 = 0;
    v16 = v71;
    do
    {
      ++v15;
      *v16++ = 49;
    }
    while ( (unsigned __int64)v15 < 0x1194 );
    v17 = 0;
    v18 = Source;
    do
    {
      ++v17;
      *v18++ = 49;
    }
    while ( (unsigned __int64)v17 < 0x1194 );
    sub_1800B8B50(0);
    v70[0] = byte_1805373C0;
    v71[0] = byte_1805373C1;
    Source[0] = byte_1805373C2;
    v19 = (char *)sub_180129F00(a2);
    if ( v19 != nullptr )
    {
      v20 = (char *)sub_180025470(0x230u);
      v21 = v19;
      v22 = v20;
      if ( v20 == nullptr )
        goto LABEL_69;
      sub_180112D20(v19, v70, 34);
      free(v19);
      sub_180112C50(v70, v70, 34);
      sub_1800B89D0(v70, 1);
      v23 = sub_18013B0F0();
      v24 = sub_1800B89D0(v70, 3) + 1;
      if ( (int)v24 > v23 )
        goto LABEL_65;
      *((_DWORD *)v22 + 2) = v24;
      sub_18013B1C0(a1, v22);
      v25 = sub_18013B140(v24);
      *((_DWORD *)v22 + 1) = sub_1800B89D0(v70, v25);
      if ( (unsigned int)sub_18013B090(a1, v22) != 0 )
      {
        v26 = sub_18013B150(v24);
        *(_DWORD *)(v22 + 411) = sub_1800B89D0(v70, v26);
      }
      if ( (unsigned int)sub_18013B0D0(a1, v22) != 0 )
      {
        v27 = sub_18013B160(v24);
        *((_DWORD *)v22 + 136) = sub_1800B89D0(v70, v27);
        v28 = sub_18013B170(v24);
        *((_DWORD *)v22 + 137) = sub_1800B89D0(v70, v28);
        v29 = sub_18013B170(v24);
        if ( *((_DWORD *)v22 + 137) == (unsigned int)sub_1800B8840(v29) )
          *((_DWORD *)v22 + 137) = -1;
        else
          *((_DWORD *)v22 + 137) *= (unsigned int)sub_18001D0A0(10, *((unsigned int *)v22 + 136));
      }
      if ( (unsigned int)sub_18013B030(a1, v22) != 0 )
      {
        v30 = sub_18013B180(v24);
        v31 = sub_1800B89D0(v70, v30);
        v63 = v31;
        if ( v31 < 0 || (unsigned __int64)v31 >= 0x81 )
          goto LABEL_65;
      }
      if ( (unsigned int)sub_18013B050(a1, v22) != 0 )
      {
        v32 = sub_18013B190(v24);
        v33 = sub_1800B89D0(v70, v32);
        v61 = v33;
        if ( v33 < 0 || (unsigned __int64)v33 >= 0x81 )
          goto LABEL_65;
      }
      if ( (unsigned int)sub_18013B070(a1, v22) != 0 )
      {
        v34 = sub_18013B1B0(v24);
        v35 = sub_1800B89D0(v70, v34);
        v62 = v35;
        if ( v35 < 0 || (unsigned __int64)v35 >= 0x81 )
          goto LABEL_65;
      }
      if ( (unsigned int)sub_18013B0B0(a1, v22) != 0 )
      {
        v36 = sub_18013B1A0(v24);
        v37 = sub_1800B89D0(v70, v36);
        v64 = v37;
        if ( v37 < 0 || (unsigned __int64)v37 >= 0x81 )
          goto LABEL_65;
      }
      v38 = (int)sub_1800B89D0(v70, 5);
      v65 = sub_1800B89D0(v70, 5);
      v39 = sub_180112640(0, 34);
      Source[0] = byte_1805373C3;
      v60[0] = v39;
      v60[1] = 0;
      v40 = 0;
      if ( v70[0] == 48 )
      {
        v41 = v70;
        do
        {
          v42 = &v68;
          do
            v43 = *++v42 == 0;
          while ( !v43 );
          v44 = 0;
          do
          {
            v45 = v60[v44++];
            v42[v44 - 1] = v45;
          }
          while ( v45 != 0 );
          ++v41;
          ++v40;
        }
        while ( *v41 == 48 );
        if ( v40 != 0 )
          sub_1800B89D0(v70, v40);
      }
      if ( (unsigned int)sub_1800B8B60() != 0 )
        goto LABEL_65;
      v46 = -1;
      do
        ++v46;
      while ( v70[v46] != 0 );
      if ( v46 != 0 )
      {
        sub_180112B70(v70, v70, 34);
        sub_180113000(v70, v71, 0x22u);
      }
      v47 = &v68;
      do
        v43 = *++v47 == 0;
      while ( !v43 );
      v48 = 0;
      do
      {
        v49 = v71[v48++];
        v47[v48 - 1] = v49;
      }
      while ( v49 != 0 );
      v50 = 0;
      if ( (unsigned int)sub_18013B030(a1, v22) != 0 )
      {
        v50 = v63;
        v51 = v63;
        v22[12] = byte_1805373C4;
        strncat(v22 + 12, Source, v51);
        sub_180112940(v22 + 12, v22 + 12);
      }
      if ( (unsigned int)sub_18013B050(a1, v22) != 0 )
      {
        v52 = v61;
        v22[141] = byte_1805373C5;
        strncat(v22 + 141, &Source[v50], v52);
        v50 += v52;
        sub_180112940(v22 + 141, v22 + 141);
      }
      if ( (unsigned int)sub_18013B070(a1, v22) != 0 )
      {
        v22[270] = byte_1805373C6;
        memset(Destination, 0, 0x80u);
        v53 = v62;
        strncat(Destination, &Source[v50], v62);
        memset(v22 + 270, 0, 0x80u);
        sub_18002F3F0(v22 + 270, (__int64)Destination, v53);
        v50 += v53;
      }
      if ( (unsigned int)sub_18013B0B0(a1, v22) != 0 )
      {
        v54 = v64;
        v22[415] = byte_1805373C7;
        strncat(v22 + 415, &Source[v50], v54);
        v50 += v54;
        sub_180112940(v22 + 415, v22 + 415);
      }
      v55 = (char *)sub_180025470((unsigned int)(v38 + 1));
      v56 = v55;
      if ( v55 != nullptr )
      {
        strncpy(v55, &Source[v50], v38);
        v56[v38] = 0;
        v57 = v38 + v50;
        *(_QWORD *)(v22 + 399) = (unsigned int)sub_180050690((__int64)v56);
        free(v56);
        v58 = v65;
        v59 = (char *)sub_180025470((unsigned int)(v65 + 1));
        v5 = v59;
        if ( v59 != nullptr )
        {
          strncpy(v59, &Source[v57], v58);
          v5[v58] = 0;
          *(_DWORD *)(v22 + 407) = sub_180050690((__int64)v5);
          free(v5);
          if ( Source[v58 + v57] != 0 )
          {
LABEL_65:
            free(v22);
            return 1;
          }
          *v66 = v22;
          return 0;
        }
      }
      free(v22);
      if ( v5 == nullptr )
        return 4294967294LL;
      v21 = v5;
LABEL_69:
      free(v21);
      return 4294967294LL;
    }
  }
  return 1;
}
