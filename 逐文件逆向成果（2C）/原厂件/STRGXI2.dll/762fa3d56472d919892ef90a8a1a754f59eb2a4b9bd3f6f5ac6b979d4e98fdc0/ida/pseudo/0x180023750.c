__int64 __fastcall sub_180023750(unsigned int a1, int a2, int *a3, char *a4, int *a5, _DWORD *a6, _QWORD *a7, char *a8)
{
  int *v8; // rsi
  unsigned int v10; // edi
  unsigned int v12; // eax
  __int64 v13; // rcx
  char *v14; // rax
  char *v15; // rcx
  char v16; // al
  unsigned int v17; // eax
  __int64 v18; // rcx
  __int64 result; // rax
  __int64 v20; // r12
  __int64 v21; // r13
  int v22; // r15d
  int v23; // edx
  const char *v24; // rdx
  unsigned int v25; // ebx
  const char *v26; // rax
  char *v27; // rax
  int v28; // ecx
  int v29; // edx
  unsigned int v30; // eax
  __int64 v31; // rsi
  char *v32; // rdi
  int v33; // ebx
  unsigned int v34; // eax
  unsigned int v35; // ebx
  __int64 v36; // rax
  int v37; // eax
  char *v38; // rbx
  unsigned int v39; // eax
  int v40; // esi
  int v41; // edi
  int v42; // eax
  unsigned int v43; // ebx
  unsigned int v44; // eax
  unsigned int v45; // ebx
  int v46; // eax
  unsigned int v47; // ebx
  int v48; // r14d
  int v49; // r15d
  unsigned int v50; // ebx
  __int64 v51; // rax
  char *v52; // rcx
  _DWORD *v53; // rdx
  __int64 v54; // rdx
  unsigned int v55; // ebx
  void *v56; // rcx
  char *v57; // rcx
  char *v58; // rax
  int v59; // edx
  int v60; // r8d
  unsigned int v61; // ebx
  unsigned int v62; // ebx
  char *v63; // rcx
  unsigned int v64; // ebx
  void *v65; // rdi
  char *v66; // rdi
  int v67; // eax
  char *v68; // rdx
  void *v69; // rcx
  char *v70; // rax
  void *v71; // rcx
  unsigned int v72; // eax
  char *v73; // rdx
  __int64 v74; // rcx
  unsigned int v75; // ebx
  __time64_t v76; // rsi
  __int64 v77; // rax
  _BYTE *v78; // rsi
  char *v79; // rax
  void *v80; // rcx
  __int64 v81; // rax
  char *Source; // [rsp+A0h] [rbp-80h] BYREF
  unsigned int v83; // [rsp+A8h] [rbp-78h]
  _DWORD v84[3]; // [rsp+ACh] [rbp-74h] BYREF
  int v85; // [rsp+B8h] [rbp-68h] BYREF
  int v86; // [rsp+BCh] [rbp-64h]
  int v87; // [rsp+C0h] [rbp-60h]
  int v88; // [rsp+C4h] [rbp-5Ch] BYREF
  int v89; // [rsp+C8h] [rbp-58h] BYREF
  int v90; // [rsp+CCh] [rbp-54h] BYREF
  _QWORD *v91; // [rsp+D0h] [rbp-50h]
  int v92; // [rsp+D8h] [rbp-48h] BYREF
  unsigned int v93; // [rsp+DCh] [rbp-44h] BYREF
  int *v94; // [rsp+E0h] [rbp-40h]
  __int64 v95; // [rsp+E8h] [rbp-38h] BYREF
  _DWORD *v96; // [rsp+F0h] [rbp-30h]
  signed __int64 v97; // [rsp+F8h] [rbp-28h] BYREF
  char *v98; // [rsp+100h] [rbp-20h]
  LARGE_INTEGER PerformanceCount; // [rsp+108h] [rbp-18h] BYREF
  __int64 v100; // [rsp+110h] [rbp-10h] BYREF
  LARGE_INTEGER Frequency; // [rsp+118h] [rbp-8h] BYREF
  char Src[1504]; // [rsp+120h] [rbp+0h] BYREF
  char v103[16]; // [rsp+700h] [rbp+5E0h] BYREF
  char v104[80]; // [rsp+710h] [rbp+5F0h] BYREF
  char Destination[112]; // [rsp+760h] [rbp+640h] BYREF
  char Buffer[96]; // [rsp+7D0h] [rbp+6B0h] BYREF
  char v107[112]; // [rsp+830h] [rbp+710h] BYREF
  char v108[128]; // [rsp+8A0h] [rbp+780h] BYREF
  char v109[64]; // [rsp+920h] [rbp+800h] BYREF
  char v110[176]; // [rsp+960h] [rbp+840h] BYREF
  char v111[128]; // [rsp+A10h] [rbp+8F0h] BYREF
  _BYTE v112[704]; // [rsp+A90h] [rbp+970h] BYREF

  v94 = a5;
  v98 = a8;
  v8 = a3;
  *(_QWORD *)&v84[1] = a3;
  v10 = a2;
  v83 = a2;
  v107[0] = byte_1804F0F94;
  v96 = a6;
  v91 = a7;
  v86 = 1;
  v95 = 0;
  memset(&v107[1], 0, 0x64u);
  v88 = 0;
  v84[0] = 1;
  v92 = 1;
  sub_180025630(2, off_180478C08[0], 321, aEntered_6);
  *a6 = 0;
  *a7 = 0;
  v12 = sub_180034290(a1, &Source);
  if ( v12 != 0 )
  {
    v13 = v12;
LABEL_187:
    result = sub_180026340(v13, 0);
    dword_180478974 = result;
    return result;
  }
  v14 = Source;
  if ( Source != nullptr && Source[2492] != 0 )
  {
    v15 = Source + 2492;
    do
      v16 = *v15++;
    while ( v16 != 0 );
    v17 = sub_180056250(Source + 2492);
    v18 = v17;
    if ( v17 != 0 )
    {
      if ( v17 == 1 )
      {
        v18 = 243;
      }
      else if ( v17 != 5 )
      {
LABEL_13:
        if ( (_DWORD)v18 == 1 || (_DWORD)v18 == 243 )
        {
          *((_DWORD *)Source + 51) = 243;
          return 243;
        }
        else
        {
          *((_DWORD *)Source + 51) = v18;
          return (unsigned int)v18;
        }
      }
      LODWORD(v18) = sub_180026340(v18, 0);
      goto LABEL_13;
    }
    v14 = Source;
  }
  v20 = *((_QWORD *)v14 + 11);
  v21 = *((_QWORD *)v14 + 216);
  if ( v20 != 0 )
  {
    if ( v21 == 0 )
    {
      v22 = 1;
      v87 = 1;
      goto LABEL_23;
    }
LABEL_186:
    sub_180025630(4, off_180478C08[0], 392, (const char *)0x5E);
    v13 = 13;
    goto LABEL_187;
  }
  if ( v21 == 0 )
    goto LABEL_186;
  v22 = 0;
  v87 = 0;
LABEL_23:
  if ( a4 != nullptr )
  {
    v23 = 1;
    if ( v21 != 0 )
      v23 = 2;
    if ( (unsigned int)sub_18001FBC0(a4, v23) != 0 )
      return sub_180026340(11, 0);
    memset(Destination, 0, 0x65u);
    v24 = a4;
  }
  else
  {
    memset(Destination, 0, 0x65u);
    v24 = asc_180478984;
  }
  strncpy(Destination, v24, 0x64u);
  Destination[100] = 0;
  strncpy(v104, Source, 0x47u);
  v104[71] = 0;
  strncpy(v103, Source + 70, 0xDu);
  v103[13] = 0;
  if ( v10 == 0 )
    goto LABEL_61;
  if ( v10 == -1 )
  {
    v25 = 600;
  }
  else
  {
    v25 = v10;
    if ( v10 >= 0xD2F0 )
      v25 = 54000;
  }
  memset(v108, 0, sizeof(v108));
  v26 = (const char *)sub_180008EF0();
  if ( v26 == nullptr )
    goto LABEL_61;
  strncpy(v108, v26, 0x80u);
  v27 = Source + 104;
  do
  {
    v28 = (unsigned __int8)v27[aNoNet_32 - (Source + 104)];
    v29 = (unsigned __int8)*v27 - v28;
    if ( v29 != 0 )
      break;
    ++v27;
  }
  while ( v28 != 0 );
  if ( v29 != 0 )
    goto LABEL_61;
  v30 = sub_18001C970((__int64)&unk_180478CF0, 0);
  v31 = sub_1800592E0(v104, v103, v30);
  if ( v31 != 0 )
  {
    if ( (unsigned int)sub_180025230(&v97) != 0 )
      goto LABEL_60;
    if ( v97 <= *(_QWORD *)(v31 + 224) + v25 )
      goto LABEL_60;
    *(_QWORD *)(v31 + 224) = v97;
    if ( v31 == -96 )
      goto LABEL_60;
    sub_180009D60((char *)(v31 + 96));
    sub_180025630(2, off_180478C08[0], 495, "Going to contact server %s", (const char *)(v31 + 96));
    v32 = (char *)sub_180045A70();
    if ( v32 == nullptr )
    {
      sub_180026340(3355447303LL, 0);
      sub_180009D60(v108);
LABEL_59:
      v10 = v83;
      goto LABEL_60;
    }
    v89 = 1;
    v33 = sub_180052880(
            (int)&dword_1804F0F96 + 1,
            (int)&dword_1804F0F96,
            (int)v104,
            (int)v103,
            (__int64)v84,
            &byte_1804F0F95,
            (__int64)v94,
            (__int64)&v93,
            0,
            0,
            (__int64)&v92,
            0,
            0,
            0,
            0,
            0,
            (__int64)&v89);
    sub_180009D60(v108);
    if ( v33 == 0 )
    {
      if ( v89 == 2 )
      {
        QueryPerformanceCounter(&PerformanceCount);
        QueryPerformanceFrequency(&Frequency);
        *(LARGE_INTEGER *)(v31 + 240) = PerformanceCount;
        *(_QWORD *)(v31 + 80) = *(int *)(v31 + 232);
      }
      v90 = -1;
      v34 = sub_180057440(a1, &v90, (char *)&dword_1804F0F96 + 2, 0);
      if ( v34 != 0 )
        goto LABEL_51;
      if ( v90 == 0 )
      {
        sub_180045DC0();
        sub_180045BC0(a1);
        if ( (unsigned int)sub_180045F70(0) == 0 )
          sub_180025630(4, off_180478C08[0], 600, (const char *)0xF0);
      }
      v34 = sub_180034290(v93, &v100);
      if ( v34 != 0 )
      {
LABEL_51:
        v35 = sub_180026340(v34, 0);
        dword_180478974 = v35;
        free(v32);
        return v35;
      }
      *(_DWORD *)(v100 + 84) = a1;
      *(_DWORD *)v32 = a1;
      if ( (unsigned int)sub_1800347D0(a1, v111, 128) == 0 && (unsigned int)sub_180009D60(v111) == 0 )
      {
        v37 = sub_180033C30(*(unsigned int *)v32);
        *((_DWORD *)v32 + 33) = v37;
        if ( v37 > 0 )
        {
          strncpy(v32 + 4, v104, 0x3Fu);
          v32[67] = 0;
          strncpy(v32 + 68, v103, 0x3Fu);
          v32[131] = 0;
          if ( *((_DWORD *)v32 + 33) == -1 )
            *((_DWORD *)v32 + 34) = 0;
          if ( (unsigned int)sub_180045B20(v32) != 0 )
          {
            if ( *((_DWORD *)v32 + 34) != 1 || (unsigned int)sub_180045F70(*(unsigned int *)v32) != 0 )
              return 0;
            sub_180025630(4, off_180478C08[0], 686, (const char *)0x5F);
            sub_180057440(a1, v84, Destination, 0);
            sub_180045BC0(*(unsigned int *)v32);
            goto LABEL_58;
          }
          sub_180025630(4, off_180478C08[0], 672, (const char *)0x5F);
        }
      }
      sub_180057440(a1, v84, Destination, 0);
    }
LABEL_58:
    sub_180045BA0(v32);
    goto LABEL_59;
  }
  sub_180025630(2, off_180478C08[0], 469, aThisLicenseIsN);
LABEL_60:
  v8 = *(int **)&v84[1];
LABEL_61:
  memset(v110, 0, 0x64u);
  v36 = sub_180008EF0();
  if ( v36 != 0 )
    sub_18002F740(v110, v36, 100);
  if ( (unsigned int)sub_180026F30(Source + 104, v109, 64) != 0 )
    return 11;
  v38 = Source + 104;
  v39 = sub_180009D60(v109);
  if ( v39 != 0 )
    return sub_180026340(v39, 0);
  if ( v10 == -1 )
    v10 = 0;
  v83 = v10;
  if ( v8 == nullptr || *v8 == -1 )
  {
    v40 = 0;
    v85 = 0;
    v86 = 0;
  }
  else
  {
    v85 = *v8;
    v40 = 0;
  }
  if ( v22 == 1 )
    v41 = *(_DWORD *)(v20 + 116);
  else
    v41 = *(_DWORD *)(v21 + 128);
  sub_18000BA70((__int64)Src);
  if ( v41 > 0 && (unsigned int)sub_18001B2F0() != 0 )
  {
    sub_18000F130(v41, Src, &v88, 0);
    if ( (v88 & v41) != v41 )
    {
      v42 = sub_180026340(36, v104);
      *((_DWORD *)Source + 51) = 36;
      dword_180478974 = v42;
      v43 = v42;
      sub_180009D60(v110);
      return v43;
    }
    v44 = sub_18000BB00((__int64)(Source + 208), v41, 1, v107);
    if ( v44 != 0 )
    {
      dword_180478974 = sub_180026340(v44, v104);
      v45 = dword_180478974;
      sub_180009D60(v110);
      return v45;
    }
    v46 = sub_18000A760();
    if ( (unsigned int)sub_18000D5B0(Src, 0, v107, v41, v46) != 0 )
    {
      v47 = sub_180026340(36, v104);
      dword_180478974 = v47;
      *((_DWORD *)Source + 51) = 36;
      sub_180009D60(v110);
      return v47;
    }
  }
  v48 = 0;
  v49 = 0;
  if ( (strcmp(v38, aNoNet_33) == 0
     || strcmp(v38, aNoNet_34) == 0
     || strcmp(v38, aNoNet_35) == 0
     || strcmp(v38, aNoNet_36) == 0)
    && (unsigned int)sub_1800086F0() != 0 )
  {
    if ( (unsigned int)sub_18001BE70() != 0 )
      v48 = 1;
    if ( (unsigned int)sub_1800086F0() == 3 )
    {
      v49 = sub_18001BFC0();
      if ( v49 != 0 )
        v40 = 1;
    }
  }
  v50 = sub_180021F00(
          v104,
          v103,
          v20,
          v21,
          *((_QWORD *)Source + 12),
          *((_DWORD *)Source + 428),
          v83,
          &v85,
          (__int64)Destination,
          v94,
          1,
          v38,
          &v95,
          (__int64)v112,
          *((_DWORD *)Source + 51),
          *((_DWORD *)Source + 621),
          *((_DWORD *)Source + 620),
          (__int64)Src,
          v98);
  if ( (unsigned int)sub_180008D00() == 1038 )
    sub_180025630(2, off_180478C08[0], 894, "Return code from mid function call : %ld", v50);
  if ( v48 != 0 || v50 == 88 )
    v50 = 88;
  if ( v40 != 0 || v49 == 234 )
    v50 = 234;
  *((_DWORD *)Source + 51) = v50;
  if ( v50 == 0 )
  {
    if ( v87 == 1 )
    {
      *((_QWORD *)Source + 11) = v20;
      *(_DWORD *)(v20 + 116) = v41;
      goto LABEL_120;
    }
    *((_QWORD *)Source + 216) = v21;
    v51 = v95;
    v52 = Source;
    if ( v95 <= 0 )
    {
      if ( *((_DWORD *)Source + 439) != 1 )
        goto LABEL_120;
    }
    else if ( *((_DWORD *)Source + 439) != 1 )
    {
      v53 = v96;
      *((_DWORD *)Source + 439) = 1;
      *v53 = 1;
      v54 = v51 + *(_QWORD *)(v21 + 56) - *(_QWORD *)(v21 + 72);
      *((_QWORD *)Source + 220) = v54;
      *v91 = v54 + *(int *)(*((_QWORD *)Source + 216) + 112LL);
      goto LABEL_120;
    }
    *v96 = 1;
    *v91 = *((_QWORD *)v52 + 220) + *(int *)(*((_QWORD *)v52 + 216) + 112LL);
LABEL_120:
    sub_180025630(2, off_180478C08[0], 954, aLeavingNoError_8);
    if ( v86 != 0 )
      **(_DWORD **)&v84[1] = v85;
    v55 = 0;
    *((_DWORD *)Source + 51) = 0;
    v56 = *((void **)Source + 309);
    if ( v56 != nullptr )
    {
      free(v56);
      *((_QWORD *)Source + 309) = 0;
      *((_QWORD *)Source + 309) = 0;
      sub_180009D60(v110);
      return 0;
    }
    goto LABEL_185;
  }
  if ( v86 != 0 )
    **(_DWORD **)&v84[1] = 0;
  snprintf(Buffer, 0x57u, "%s ver %s", v104, v103);
  Buffer[87] = 0;
  v57 = Source + 1768;
  if ( Source[1768] != 0 )
  {
    v58 = Source + 1768;
    do
    {
      v59 = (unsigned __int8)v58[aNoNet_37 - v57];
      v60 = (unsigned __int8)*v58 - v59;
      if ( v60 != 0 )
        break;
      ++v58;
    }
    while ( v59 != 0 );
    if ( v60 != 0 )
    {
      if ( v50 == 63 )
      {
        dword_180478974 = sub_180026340(63, Buffer);
        v61 = dword_180478974;
        sub_180009D60(v110);
        return v61;
      }
      if ( v50 == -939519998 )
      {
        dword_180478974 = sub_180026340(3355447298LL, Buffer);
        v62 = dword_180478974;
        sub_180009D60(v110);
        return v62;
      }
      if ( v20 == 0 )
        goto LABEL_173;
      if ( *((_QWORD *)Source + 309) != 0 )
      {
        v65 = (void *)sub_180024820(v57);
        if ( v65 != nullptr )
        {
          sub_18002F7A0(*((_QWORD *)Source + 309), asc_1804789AC, 704);
          sub_18002F7A0(*((_QWORD *)Source + 309), Source + 104, 704);
          free(v65);
        }
      }
      else
      {
        *((_QWORD *)Source + 309) = sub_180025470(0x2C0u);
        v63 = *((char **)Source + 309);
        if ( v63 == nullptr )
        {
LABEL_138:
          dword_180478974 = sub_180026340(3355447303LL, 0);
          v64 = dword_180478974;
          sub_180009D60(v110);
          return v64;
        }
        strncpy(v63, Source + 104, 0x2BFu);
        *(_BYTE *)(*((_QWORD *)Source + 309) + 703LL) = 0;
      }
      v66 = (char *)sub_180024820(Source + 1768);
      if ( v66 == nullptr && v50 != -939519981 )
      {
        v67 = sub_180026340(v50, 0);
        v68 = Source;
        v69 = *((void **)Source + 309);
        v50 = v67;
        dword_180478974 = v67;
        if ( v69 != nullptr )
        {
          memset(v69, 0, 0x2C0u);
          sub_18002F7A0(*((_QWORD *)Source + 309), Source + 104, 704);
          v68 = Source;
        }
        v66 = (char *)sub_180024820(v68 + 1768);
        v70 = Source;
        v71 = *((void **)Source + 309);
        if ( v71 != nullptr )
        {
          free(v71);
          *((_QWORD *)Source + 309) = 0;
          *((_QWORD *)Source + 309) = 0;
          v70 = Source;
        }
        *((_DWORD *)v70 + 51) = 55;
        if ( (unsigned int)sub_180009C40() != -1 )
        {
          *v91 = 0;
          strncpy(Source + 104, v66, 0x63u);
          Source[203] = 0;
          if ( v66 != nullptr )
            free(v66);
          goto LABEL_154;
        }
        if ( v66 == nullptr )
        {
          strncpy(Source + 104, nullptr, 0x63u);
          Source[203] = 0;
          v72 = sub_180009D60(nullptr);
          if ( v72 != 0 )
          {
            v73 = nullptr;
            v74 = v72;
LABEL_184:
            v55 = sub_180026340(v74, v73);
LABEL_185:
            sub_180009D60(v110);
            return v55;
          }
LABEL_154:
          v75 = dword_180478974;
          sub_180009D60(v110);
          return v75;
        }
        goto LABEL_172;
      }
      v76 = *(_QWORD *)(v20 + 56);
      if ( v76 < j__time64(nullptr) + 60 )
        *(_QWORD *)(v20 + 56) = v76 + 60;
      *((_DWORD *)Source + 51) = 55;
      if ( v50 == -939519981 )
      {
        if ( v66 != nullptr )
          free(v66);
        v77 = sub_180025470(0x2C0u);
        v66 = (char *)v77;
        if ( v77 == 0 )
          goto LABEL_138;
        sub_18002F740(v77, v112, 704);
        v78 = (_BYTE *)sub_180024C50(v66, *((char **)Source + 309));
        if ( v78 != nullptr )
        {
          v79 = Source;
          v80 = *((void **)Source + 309);
          if ( v80 != nullptr )
          {
            free(v80);
            *((_QWORD *)Source + 309) = 0;
            v79 = Source;
          }
          *((_QWORD *)v79 + 309) = 0;
          v81 = -1;
          do
            ++v81;
          while ( v78[v81] != 0 );
          if ( v81 != 0 )
            *((_QWORD *)Source + 309) = v78;
          else
            free(v78);
        }
      }
      if ( (unsigned int)sub_180009C40() == -1 )
      {
        if ( strcmp(v66, aNull_9) == 0 )
        {
          if ( v66 == nullptr )
          {
LABEL_173:
            dword_180478974 = v50;
            sub_180009D60(v110);
            return v50;
          }
LABEL_172:
          free(v66);
          goto LABEL_173;
        }
        strncpy(Source + 104, v66, 0x63u);
        Source[203] = 0;
        v50 = sub_180009D60(v66);
        if ( v50 != 0 )
        {
          if ( v66 != nullptr )
            free(v66);
          v73 = nullptr;
          goto LABEL_183;
        }
      }
      else
      {
        *v91 = 0;
        strncpy(Source + 104, v66, 0x63u);
        Source[203] = 0;
      }
      if ( v66 != nullptr )
        free(v66);
      sub_180009D60(v110);
      return 0;
    }
  }
  v73 = Buffer;
LABEL_183:
  v74 = v50;
  goto LABEL_184;
}
