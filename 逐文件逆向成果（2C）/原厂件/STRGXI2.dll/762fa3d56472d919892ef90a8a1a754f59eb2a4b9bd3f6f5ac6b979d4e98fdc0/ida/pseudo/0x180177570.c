__int64 __fastcall sub_180177570(__int64 a1, const char **a2, const char *a3, __int64 a4)
{
  char *v5; // rdx
  int v7; // r12d
  int v8; // esi
  bool v10; // zf
  __int64 v11; // r8
  FILE *v12; // rax
  FILE *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  FILE *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  FILE *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rcx
  char *v28; // rax
  char *v29; // rcx
  __int64 v30; // rbx
  char v31; // al
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  FILE *v39; // rax
  FILE *v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  FILE *v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  FILE *v50; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // r9
  int v55; // r15d
  unsigned int v56; // esi
  FILE *v57; // rax
  FILE *v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // r9
  FILE *v63; // rax
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // r9
  FILE *v68; // rax
  FILE *v69; // rax
  __int64 v70; // rax
  const char *v71; // rcx
  FILE *v72; // rdx
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // r9
  FILE *v77; // rax
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // r8
  __int64 v81; // r9
  FILE *v82; // rax
  char *v83; // rcx
  int v84; // ebx
  FILE *v85; // rax
  __int64 v86; // rax
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // r8
  __int64 v90; // r9
  FILE *v91; // rax
  FILE *v92; // rax
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // r8
  __int64 v96; // r9
  FILE *v97; // rax
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // r8
  __int64 v101; // r9
  FILE *v102; // rax
  FILE *v103; // rax
  FILE *v104; // rax
  __int64 v105; // rdx
  __int64 v106; // rcx
  __int64 v107; // r8
  __int64 v108; // r9
  FILE *v109; // rax
  __int64 v110; // rdx
  __int64 v111; // rcx
  __int64 v112; // r8
  __int64 v113; // r9
  FILE *v114; // rax
  char v115[256]; // [rsp+20h] [rbp-E0h] BYREF
  char Destination[256]; // [rsp+120h] [rbp+20h] BYREF
  char v117[256]; // [rsp+220h] [rbp+120h] BYREF
  char SubStr[256]; // [rsp+320h] [rbp+220h] BYREF

  v5 = off_1804B9C90;
  v7 = a1;
  v8 = 1;
  if ( *off_1804B9C90 == 0 )
  {
    if ( dword_1804B9C78 >= (int)a1 )
      return -1;
    if ( a2 == nullptr )
      return -1;
    v5 = (char *)a2[dword_1804B9C78];
    if ( v5 == nullptr )
      return -1;
    v10 = *v5 == 45;
    off_1804B9C90 = (char *)a2[dword_1804B9C78];
    if ( !v10 || (++v5, off_1804B9C90 = v5, *v5 == 0) )
    {
      v11 = (unsigned int)(dword_1804B9C78 + 1);
      dword_180574E88 = 32;
      ++dword_1804B9C78;
      if ( dword_1804B9C74 != 0 )
      {
        if ( *a2 != nullptr )
        {
          v12 = (FILE *)sub_180374DA8(a1, v5, v11, a4);
          fputs(*a2, v12 + 2);
        }
        v13 = (FILE *)sub_180374DA8(a1, v5, v11, a4);
        fputs(aOptionLetterEx_0, v13 + 2);
        v18 = (FILE *)sub_180374DA8(v15, v14, v16, v17);
        fputc(dword_180574E88, v18 + 2);
        v23 = (FILE *)sub_180374DA8(v20, v19, v21, v22);
        fputc(10, v23 + 2);
      }
      return 63;
    }
  }
  strncpy(Destination, v5, 0xF9u);
  v27 = (unsigned int)*off_1804B9C90;
  v28 = off_1804B9C90 + 1;
  dword_180574E88 = v27;
  ++off_1804B9C90;
  if ( (_DWORD)v27 == 58 || (_DWORD)v27 == 45 )
  {
    if ( *v28 == 0 )
      ++dword_1804B9C78;
    if ( dword_1804B9C74 == 0 )
      return 63;
    if ( a2 != nullptr && *a2 != nullptr )
    {
      v103 = (FILE *)sub_180374DA8(v27, v24, v25, v26);
      fputs(*a2, v103 + 2);
    }
    v104 = (FILE *)sub_180374DA8(v27, v24, v25, v26);
    fputs(aIllegalOption_2, v104 + 2);
    v109 = (FILE *)sub_180374DA8(v106, v105, v107, v108);
    fputc(dword_180574E88, v109 + 2);
    v114 = (FILE *)sub_180374DA8(v111, v110, v112, v113);
    fputc(10, v114 + 2);
    return 63;
  }
  v29 = Destination;
  v30 = -1;
  do
    ++v30;
  while ( Destination[v30] != 0 );
  v31 = *v28;
  if ( v31 != 0 )
  {
    do
    {
      if ( (int)v30 <= 1 )
        break;
      if ( isdigit(v31) != 0 )
        break;
      ++v8;
      LODWORD(v30) = v30 - 1;
      v31 = *++off_1804B9C90;
    }
    while ( *off_1804B9C90 != 0 );
  }
  if ( (unsigned __int64)v8 >= 0xFA )
    _report_rangecheckfailure(v29, v24);
  Destination[v8] = 0;
  sub_180154A30(SubStr, asc_1804B99C8, 250);
  sub_180154A90(SubStr, Destination, 250);
  sub_180154A90(SubStr, asc_1804B99CC, 250);
  if ( (unsigned __int64)(v8 + 2) >= 0xFA )
    _report_rangecheckfailure(v8 + 2, v32);
  SubStr[v8 + 2] = 0;
  sub_180154A30(v115, asc_1804B99D0, 250);
  sub_180154A90(v115, Destination, 250);
  sub_180154A90(v115, asc_1804B99D4, 250);
  sub_180154A90(v115, asc_1804B99D8, 250);
  if ( (unsigned __int64)(v8 + 3) >= 0xFA )
    _report_rangecheckfailure(v34, v33);
  v115[v8 + 3] = 0;
  sub_180154A30(v117, asc_1804B99DC, 250);
  sub_180154A90(v117, Destination, 250);
  sub_180154A90(v117, asc_1804B99E0, 250);
  sub_180154A90(v117, asc_1804B99E4, 250);
  v117[v8 + 3] = 0;
  if ( strstr(a3, SubStr) == nullptr && strstr(a3, v115) == nullptr && strstr(a3, v117) == nullptr )
  {
    ++dword_1804B9C78;
    qword_180574E80 = nullptr;
    off_1804B9C90 = (char *)&unk_180544690;
    if ( dword_1804B9C74 != 0 )
    {
      if ( a2 != nullptr && *a2 != nullptr )
      {
        v39 = (FILE *)sub_180374DA8(v36, v35, v37, v38);
        fputs(*a2, v39 + 2);
      }
      v40 = (FILE *)sub_180374DA8(v36, v35, v37, v38);
      fputs(aInvalidOption_1, v40 + 2);
      v45 = (FILE *)sub_180374DA8(v42, v41, v43, v44);
      fputc(dword_180574E88, v45 + 2);
      v50 = (FILE *)sub_180374DA8(v47, v46, v48, v49);
      fputc(10, v50 + 2);
      return 63;
    }
    return 63;
  }
  if ( strstr(a3, v117) != nullptr )
    v55 = 2;
  else
    v55 = strstr(a3, v115) != nullptr;
  if ( v8 <= 1 )
  {
    v56 = dword_180574E88;
LABEL_43:
    if ( v55 == 1 )
    {
      qword_180574E80 = nullptr;
      if ( *off_1804B9C90 == 0 )
      {
        ++dword_1804B9C78;
        off_1804B9C90 = (char *)&unk_180544692;
        return v56;
      }
      if ( dword_1804B9C74 == 0 )
        return v56;
      if ( a2 != nullptr && *a2 != nullptr )
      {
        v69 = (FILE *)sub_180374DA8(v52, v51, v53, v54);
        fputs(*a2, v69 + 2);
      }
      v70 = sub_180374DA8(v52, v51, v53, v54);
      v71 = aIllegalOption_1;
      v72 = (FILE *)(v70 + 96);
LABEL_51:
      fputs(v71, v72);
      v77 = (FILE *)sub_180374DA8(v74, v73, v75, v76);
      fputc(dword_180574E88, v77 + 2);
      v82 = (FILE *)sub_180374DA8(v79, v78, v80, v81);
      fputc(10, v82 + 2);
      return (unsigned int)dword_180574E88;
    }
    v83 = off_1804B9C90;
    v84 = dword_1804B9C78;
    if ( *off_1804B9C90 == 0 )
    {
      v84 = dword_1804B9C78 + 1;
      dword_1804B9C78 = v84;
      if ( v7 <= v84 )
      {
        qword_180574E80 = nullptr;
        off_1804B9C90 = (char *)&unk_180544693;
        if ( dword_1804B9C74 == 0 )
          return v56;
        if ( a2 != nullptr && *a2 != nullptr )
        {
          v85 = (FILE *)sub_180374DA8(v83, v51, v53, v54);
          fputs(*a2, v85 + 2);
        }
        v86 = sub_180374DA8(v83, v51, v53, v54);
        v71 = aOptionRequires_0;
        v72 = (FILE *)(v86 + 96);
        goto LABEL_51;
      }
      v83 = (char *)a2[v84];
    }
    qword_180574E80 = v83;
    if ( *v83 != 45 || (unsigned int)sub_180177CC0(v83 + 1) == 1 )
    {
      off_1804B9C90 = (char *)&unk_180544695;
      dword_1804B9C78 = v84 + 1;
    }
    else
    {
      qword_180574E80 = nullptr;
      if ( v55 != 2 )
      {
        off_1804B9C90 = (char *)&unk_180544694;
        if ( dword_1804B9C74 != 0 )
        {
          if ( a2 != nullptr && *a2 != nullptr )
          {
            v91 = (FILE *)sub_180374DA8(v88, v87, v89, v90);
            fputs(*a2, v91 + 2);
          }
          v92 = (FILE *)sub_180374DA8(v88, v87, v89, v90);
          fputs(aOptionValueIsE_0, v92 + 2);
          v97 = (FILE *)sub_180374DA8(v94, v93, v95, v96);
          fputc(dword_180574E88, v97 + 2);
          v102 = (FILE *)sub_180374DA8(v99, v98, v100, v101);
          fputc(10, v102 + 2);
        }
        return 63;
      }
    }
    return v56;
  }
  v56 = sub_180177CC0(Destination);
  dword_180574E88 = v56;
  if ( v56 != 1 )
    goto LABEL_43;
  ++dword_1804B9C78;
  off_1804B9C90 = (char *)&unk_180544691;
  qword_180574E80 = nullptr;
  if ( dword_1804B9C74 == 0 )
    return 63;
  if ( a2 != nullptr && *a2 != nullptr )
  {
    v57 = (FILE *)sub_180374DA8(v52, v51, v53, v54);
    fputs(*a2, v57 + 2);
  }
  v58 = (FILE *)sub_180374DA8(v52, v51, v53, v54);
  fputs(aInvalidOption_2, v58 + 2);
  v63 = (FILE *)sub_180374DA8(v60, v59, v61, v62);
  fputc(dword_180574E88, v63 + 2);
  v68 = (FILE *)sub_180374DA8(v65, v64, v66, v67);
  fputc(10, v68 + 2);
  return 63;
}
