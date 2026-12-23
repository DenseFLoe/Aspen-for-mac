__int64 __fastcall sub_1800668E0(int a1, __int64 a2)
{
  int v2; // ebp
  __int64 v4; // r15
  int v5; // r14d
  __int64 result; // rax
  __int64 v7; // rsi
  __int64 v8; // rcx
  void *v9; // rax
  int v10; // eax
  char *v11; // rcx
  const char *v12; // rdx
  __int64 v13; // rcx
  int v14; // r9d
  int *v15; // r8
  int v16; // eax
  char *v17; // rdx
  __int64 v18; // rdi
  int v19; // ecx
  int v20; // ecx
  int v21; // edi
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rax
  int v25; // ecx
  int v26; // ecx
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // rdx
  int v30; // eax
  int v31; // ecx
  __int64 v32; // rcx
  int v33; // eax
  __int64 v34; // rcx
  int v35; // eax
  int v36; // eax
  int v37; // edx
  int v38; // eax
  __int64 v39; // rcx
  int v40; // edx
  __int64 v41; // rax
  __int64 v42; // rax
  int v43; // ecx
  __int64 v44; // rcx
  unsigned int v45; // eax
  __int64 v46; // rcx
  unsigned int v47; // eax
  __int64 v48; // rcx
  int v49; // edx
  unsigned int v50; // r8d
  int v51; // eax
  _DWORD *v52; // rcx
  int v53; // r8d
  int v54; // edx
  int v55; // eax
  _DWORD *v56; // rcx
  int v57; // r8d
  int v58; // edx
  int v59; // eax
  _DWORD *v60; // rcx
  int v61; // r8d
  int v62; // edx
  int v63; // eax
  _DWORD *v64; // rcx
  int v65; // r8d
  int v66; // edx
  int v67; // eax
  __int64 v68; // r9
  __int64 v69; // rcx
  __int64 v70; // rax
  __int64 v71; // r9
  __time64_t v72; // rax
  __int64 v73; // rcx
  __int64 v74; // r9
  void *v75; // rcx
  const char *v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rax
  __int64 v79; // rdx
  char v80[80]; // [rsp+30h] [rbp-308h] BYREF
  char v81[208]; // [rsp+80h] [rbp-2B8h] BYREF
  char v82[208]; // [rsp+150h] [rbp-1E8h] BYREF
  char Buffer[208]; // [rsp+220h] [rbp-118h] BYREF

  v2 = 0;
  v4 = a1;
  v5 = 0;
  sub_180025630(2u, off_18049BEF0[0], 2841, aEntered_26);
  if ( a2 == 0 )
    return 4294967294LL;
  v7 = *(_QWORD *)(a2 + 40);
  if ( v7 == 0 )
    return 4294967294LL;
  v8 = qword_1804FC650[v4];
  if ( v8 != 0 )
  {
    v5 = 1;
    if ( *(_DWORD *)(v8 + 27576) == 2 )
      sub_180063030(
        &qword_1804FC638,
        (const char *)(v8 + 4),
        (const char *)(v8 + 11185),
        *(_DWORD *)(v8 + 27580),
        *(_DWORD *)(v8 + 72));
LABEL_15:
    v13 = qword_1804FC650[v4];
    if ( v13 != 0 )
      *(_QWORD *)(v13 + 27528) = *(_QWORD *)(v7 + 27432);
    *(_DWORD *)(qword_1804FC650[v4] + 27544LL) = 0;
    *(_DWORD *)(qword_1804FC650[v4] + 76LL) = *(_DWORD *)(v7 + 80);
    *(_DWORD *)(qword_1804FC650[v4] + 80LL) = *(_DWORD *)(v7 + 84);
    if ( *(_DWORD *)(v7 + 84) == 1 )
      *(_DWORD *)(qword_1804FC650[v4] + 84LL) = *(_DWORD *)(v7 + 88);
    *(_DWORD *)(qword_1804FC650[v4] + 240LL) = *(_DWORD *)(v7 + 144);
    *(_DWORD *)(qword_1804FC650[v4] + 244LL) = *(_DWORD *)(v7 + 148);
    *(_DWORD *)(qword_1804FC650[v4] + 248LL) = *(_DWORD *)(v7 + 152);
    *(_DWORD *)(qword_1804FC650[v4] + 11216LL) = *(_DWORD *)(v7 + 11120);
    *(_DWORD *)(qword_1804FC650[v4] + 252LL) = *(_DWORD *)(v7 + 156);
    *(_DWORD *)(qword_1804FC650[v4] + 256LL) = *(_DWORD *)(v7 + 160);
    *(_DWORD *)(qword_1804FC650[v4] + 144LL) = *(_DWORD *)(v7 + 140);
    *(_DWORD *)(qword_1804FC650[v4] + 72LL) = *(_DWORD *)(v7 + 76);
    sub_18002F740((void *)(qword_1804FC650[v4] + 4LL), (_BYTE *)(v7 + 8), 64);
    sub_18001CE70(*(_DWORD *)(v7 + 76), v7 + 8, v80, 71);
    sub_18002F740((void *)(qword_1804FC650[v4] + 168LL), v80, 71);
    sub_18002F740((void *)(qword_1804FC650[v4] + 11185LL), (_BYTE *)(v7 + 11089), 12);
    sub_18002F740((void *)(qword_1804FC650[v4] + 9184LL), (_BYTE *)(v7 + 9088), 2001);
    *(_DWORD *)(qword_1804FC650[v4] + 11200LL) = *(_DWORD *)(v7 + 11104);
    v14 = 0;
    if ( *(int *)(v7 + 11104) > 0 )
    {
      v15 = (int *)(v7 + 208);
      do
      {
        *(int *)((char *)v15 + 52 - v7 + qword_1804FC650[v4]) = *(v15 - 11);
        v16 = *v15;
        v17 = (char *)v15 + 96 - v7;
        ++v14;
        ++v15;
        *(_DWORD *)&v17[qword_1804FC650[v4]] = v16;
      }
      while ( v14 < *(_DWORD *)(v7 + 11104) );
      if ( *(int *)(v7 + 11104) > 0 )
      {
        do
        {
          v18 = 17LL * v2;
          sub_18002F740((void *)(v18 + qword_1804FC650[v4] + 348LL), (_BYTE *)(v18 + v7 + 252), 17);
          sub_18002F740((void *)(v18 + qword_1804FC650[v4] + 535LL), (_BYTE *)(v18 + v7 + 439), 17);
          ++v2;
        }
        while ( v2 < *(_DWORD *)(v7 + 11104) );
      }
    }
    *(_DWORD *)(qword_1804FC650[v4] + 11208LL) = *(_DWORD *)(v7 + 11112);
    *(_DWORD *)qword_1804FC650[v4] = *(_DWORD *)(v7 + 4);
    *(_DWORD *)(qword_1804FC650[v4] + 120LL) = *(_DWORD *)(v7 + 120);
    *(_DWORD *)(qword_1804FC650[v4] + 124LL) = *(_DWORD *)(v7 + 124);
    *(_DWORD *)(qword_1804FC650[v4] + 128LL) = *(_DWORD *)(v7 + 128);
    v19 = *(_DWORD *)(v7 + 80);
    if ( v19 < 10 )
    {
      v20 = v19 - 7;
      if ( v20 == 0 || (unsigned int)(v20 - 1) <= 1 )
        *(_DWORD *)(qword_1804FC650[v4] + 27588LL) = 180;
      *(_DWORD *)(qword_1804FC650[v4] + 27592LL) = 0;
      *(_DWORD *)(qword_1804FC650[v4] + 27596LL) = 0;
      *(_DWORD *)(qword_1804FC650[v4] + 27600LL) = 0;
      *(_DWORD *)(qword_1804FC650[v4] + 27604LL) = 0;
      *(_DWORD *)(qword_1804FC650[v4] + 27608LL) = 0;
      *(_DWORD *)(qword_1804FC650[v4] + 27612LL) = 0;
    }
    if ( *(int *)(v7 + 80) >= 11 )
    {
      sub_18002F740((void *)(qword_1804FC650[v4] + 27644LL), (_BYTE *)(v7 + 27540), 396);
    }
    else
    {
      *(_DWORD *)(qword_1804FC650[v4] + 27636LL) = 0;
      *(_DWORD *)(qword_1804FC650[v4] + 27640LL) = 0;
      *(_BYTE *)(qword_1804FC650[v4] + 27644LL) = 0;
    }
    v21 = 0;
    for ( *(_DWORD *)(qword_1804FC650[v4] + 27404LL) = *(_DWORD *)(v7 + 27308); v21 < *(_DWORD *)(v7 + 27308); ++v21 )
      sub_18002F740((void *)(qword_1804FC650[v4] + 27408LL + 17LL * v21), (_BYTE *)(17LL * v21 + v7 + 27312), 16);
    *(_DWORD *)(qword_1804FC650[v4] + 116LL) = *(_DWORD *)(v7 + 116);
    if ( v5 == 0 )
    {
      *(_DWORD *)(qword_1804FC650[v4] + 27548LL) = *(_DWORD *)(v7 + 27440);
      *(_DWORD *)(qword_1804FC650[v4] + 27552LL) = *(_DWORD *)(v7 + 27444);
      *(_DWORD *)(qword_1804FC650[v4] + 27556LL) = *(_DWORD *)(v7 + 27448);
      *(_DWORD *)(qword_1804FC650[v4] + 27560LL) = *(_DWORD *)(v7 + 27452);
      *(_QWORD *)(qword_1804FC650[v4] + 27568LL) = *(_QWORD *)(v7 + 27464);
      *(_DWORD *)(qword_1804FC650[v4] + 27564LL) = *(_DWORD *)(v7 + 27456);
      if ( *(int *)(v7 + 80) >= 10 )
      {
        *(_DWORD *)(qword_1804FC650[v4] + 27588LL) = *(_DWORD *)(v7 + 27484);
        *(_DWORD *)(qword_1804FC650[v4] + 27592LL) = *(_DWORD *)(v7 + 27488);
        *(_DWORD *)(qword_1804FC650[v4] + 27596LL) = *(_DWORD *)(v7 + 27492);
        *(_DWORD *)(qword_1804FC650[v4] + 27600LL) = *(_DWORD *)(v7 + 27496);
        *(_DWORD *)(qword_1804FC650[v4] + 27604LL) = *(_DWORD *)(v7 + 27500);
        *(_DWORD *)(qword_1804FC650[v4] + 27608LL) = *(_DWORD *)(v7 + 27504);
        *(_DWORD *)(qword_1804FC650[v4] + 27612LL) = *(_DWORD *)(v7 + 27508);
        *(_DWORD *)(qword_1804FC650[v4] + 27616LL) = *(_DWORD *)(v7 + 27512);
        *(_DWORD *)(qword_1804FC650[v4] + 27620LL) = *(_DWORD *)(v7 + 27516);
        *(_DWORD *)(qword_1804FC650[v4] + 27624LL) = *(_DWORD *)(v7 + 27520);
        *(_DWORD *)(qword_1804FC650[v4] + 27628LL) = *(_DWORD *)(v7 + 27524);
      }
      if ( *(int *)(v7 + 80) >= 11 )
      {
        *(_DWORD *)(qword_1804FC650[v4] + 27636LL) = *(_DWORD *)(v7 + 27532);
        *(_DWORD *)(qword_1804FC650[v4] + 27640LL) = *(_DWORD *)(v7 + 27536);
      }
      *(_DWORD *)(qword_1804FC650[v4] + 136LL) = *(_DWORD *)(v7 + 132);
      *(_DWORD *)(qword_1804FC650[v4] + 140LL) = *(_DWORD *)(v7 + 136);
      *(_DWORD *)(qword_1804FC650[v4] + 11212LL) = *(_DWORD *)(v7 + 11116);
      *(_DWORD *)(qword_1804FC650[v4] + 27576LL) = *(_DWORD *)(v7 + 27472);
      *(_DWORD *)(qword_1804FC650[v4] + 27580LL) = *(_DWORD *)(v7 + 27476);
      if ( *(int *)(v7 + 80) < 13 )
        *(_DWORD *)(qword_1804FC650[v4] + 28040LL) = 0;
      else
        *(_DWORD *)(qword_1804FC650[v4] + 28040LL) = *(_DWORD *)(v7 + 27936);
      goto LABEL_105;
    }
    if ( *(_DWORD *)(v7 + 27440) == 1 )
    {
      *(_DWORD *)(qword_1804FC650[v4] + 27548LL) = 1;
      if ( *(_DWORD *)(v7 + 27444) == 1 )
        *(_DWORD *)(qword_1804FC650[v4] + 27552LL) = 1;
    }
    if ( *(_DWORD *)(v7 + 27456) == 0 )
    {
      *(_DWORD *)(qword_1804FC650[v4] + 27564LL) = 0;
      if ( *(_DWORD *)(v7 + 80) == 7 || (unsigned int)(*(_DWORD *)(v7 + 80) - 8) <= 1 )
        *(_DWORD *)(qword_1804FC650[v4] + 27588LL) = 180;
    }
    v22 = qword_1804FC650[v4];
    v23 = *(_DWORD *)(v7 + 27448);
    if ( v23 > *(_DWORD *)(v22 + 27556) )
      *(_DWORD *)(v22 + 27556) = v23;
    if ( *(int *)(v7 + 80) < 10 )
      goto LABEL_90;
    v24 = qword_1804FC650[v4];
    v25 = *(_DWORD *)(v7 + 27488);
    if ( v25 == *(_DWORD *)(v24 + 27592) )
    {
      if ( v25 == 1 )
      {
        v26 = *(_DWORD *)(v7 + 27492);
        if ( v26 < *(_DWORD *)(v24 + 27596) )
          *(_DWORD *)(v24 + 27596) = v26;
        v27 = qword_1804FC650[v4];
        v28 = *(_DWORD *)(v7 + 27496);
        if ( v28 < *(_DWORD *)(v27 + 27600) )
          *(_DWORD *)(v27 + 27600) = v28;
      }
    }
    else if ( v25 == 0 )
    {
      *(_DWORD *)(v24 + 27592) = 0;
      *(_DWORD *)(qword_1804FC650[v4] + 27596LL) = 0;
      *(_DWORD *)(qword_1804FC650[v4] + 27600LL) = 0;
    }
    v29 = qword_1804FC650[v4];
    v30 = *(_DWORD *)(v7 + 27484);
    v31 = *(_DWORD *)(v29 + 27588);
    if ( v30 != v31 )
    {
      if ( v30 == 0 )
      {
        if ( v31 != 0 )
          goto LABEL_67;
        goto LABEL_66;
      }
      if ( v31 == 0 || v30 < v31 )
LABEL_66:
        *(_DWORD *)(v29 + 27588) = v30;
    }
LABEL_67:
    v32 = qword_1804FC650[v4];
    v33 = *(_DWORD *)(v7 + 27512);
    if ( *(_DWORD *)(v32 + 27616) == v33 )
    {
      if ( v33 != 1 || *(_DWORD *)(v7 + 27524) < *(_DWORD *)(v32 + 27628) )
      {
LABEL_73:
        v34 = qword_1804FC650[v4];
        v35 = *(_DWORD *)(v7 + 27500);
        if ( v35 != *(_DWORD *)(v34 + 27604) )
        {
          if ( v35 == 0 )
          {
            *(_DWORD *)(v34 + 27604) = 0;
            *(_DWORD *)(qword_1804FC650[v4] + 27608LL) = 0;
            *(_DWORD *)(qword_1804FC650[v4] + 27612LL) = 0;
          }
          goto LABEL_90;
        }
        if ( v35 != 1 )
          goto LABEL_90;
        v36 = *(_DWORD *)(v7 + 27504);
        v37 = *(_DWORD *)(v34 + 27608);
        if ( v36 != v37 )
        {
          if ( v36 != 0 )
          {
            if ( v37 != 0 && v36 >= v37 )
              goto LABEL_84;
          }
          else if ( v37 != 0 )
          {
            goto LABEL_84;
          }
          *(_DWORD *)(v34 + 27608) = v36;
        }
LABEL_84:
        v38 = *(_DWORD *)(v7 + 27508);
        if ( v38 == 2097150 || (v39 = qword_1804FC650[v4], (v40 = *(_DWORD *)(v39 + 27612)) == 2097150) )
        {
          v41 = qword_1804FC650[v4];
LABEL_89:
          *(_DWORD *)(v41 + 27612) = 2097150;
          goto LABEL_90;
        }
        *(_DWORD *)(v39 + 27612) = v40 + v38;
        v41 = qword_1804FC650[v4];
        if ( *(int *)(v41 + 27612) > 2097150 )
          goto LABEL_89;
LABEL_90:
        if ( *(int *)(v7 + 80) >= 13 )
        {
          v42 = qword_1804FC650[v4];
          if ( *(_DWORD *)(v42 + 28040) == 1 || (v43 = *(_DWORD *)(v7 + 27936)) == 1 )
            *(_DWORD *)(v42 + 28040) = 1;
          else
            *(_DWORD *)(v42 + 28040) = v43;
        }
        v44 = qword_1804FC650[v4];
        v45 = *(_DWORD *)(v44 + 136) + *(_DWORD *)(v7 + 132);
        if ( v45 >= 0x1FFFFE )
          v45 = 2097150;
        *(_DWORD *)(v44 + 136) = v45;
        v46 = qword_1804FC650[v4];
        v47 = *(_DWORD *)(v46 + 140) + *(_DWORD *)(v7 + 136);
        if ( v47 >= 0x1FFFFE )
          v47 = 2097150;
        *(_DWORD *)(v46 + 140) = v47;
        *(_DWORD *)(qword_1804FC650[v4] + 11212LL) += *(_DWORD *)(v7 + 11116);
        *(_DWORD *)(qword_1804FC650[v4] + 27576LL) = *(_DWORD *)(v7 + 27472);
        v48 = qword_1804FC650[v4];
        if ( *(_DWORD *)(v7 + 27472) == 2 )
        {
          v49 = *(_DWORD *)(v7 + 27476);
          v50 = *(_DWORD *)(v48 + 27580);
          if ( v50 >= -1 - v49 )
          {
            *(_DWORD *)(v48 + 27580) = -1;
            goto LABEL_105;
          }
          v51 = v50 + v49;
        }
        else
        {
          v51 = *(_DWORD *)(v7 + 27476);
        }
        *(_DWORD *)(v48 + 27580) = v51;
LABEL_105:
        result = sub_1800661B0(v4, v7);
        if ( (_DWORD)result != 0 )
          return result;
        if ( (unsigned int)sub_180065FA0(v4, v7) != 0 )
          return 1;
        if ( *(_DWORD *)(v7 + 11120) == 2 )
        {
          if ( v5 == 0
            || (v60 = (_DWORD *)qword_1804FC650[v4], v61 = *(_DWORD *)(v7 + 100), (v62 = v60[25]) > v61)
            || v62 == v61
            && ((v63 = *(_DWORD *)(v7 + 96), v60[24] > v63)
             || v62 == v61 && v60[24] == v63 && v60[23] > *(_DWORD *)(v7 + 92)) )
          {
            *(_DWORD *)(qword_1804FC650[v4] + 92LL) = *(_DWORD *)(v7 + 92);
            *(_DWORD *)(qword_1804FC650[v4] + 96LL) = *(_DWORD *)(v7 + 96);
            *(_DWORD *)(qword_1804FC650[v4] + 100LL) = *(_DWORD *)(v7 + 100);
          }
          if ( v5 != 0 )
          {
            v64 = (_DWORD *)qword_1804FC650[v4];
            v65 = *(_DWORD *)(v7 + 112);
            v66 = v64[28];
            if ( v66 >= v65 )
            {
              if ( v66 != v65 )
                goto LABEL_141;
              v67 = *(_DWORD *)(v7 + 108);
              if ( v64[27] >= v67 && (v66 != v65 || v64[27] != v67 || v64[26] >= *(_DWORD *)(v7 + 104)) )
                goto LABEL_141;
            }
          }
        }
        else
        {
          if ( v5 == 0
            || (v52 = (_DWORD *)qword_1804FC650[v4], v53 = *(_DWORD *)(v7 + 100), (v54 = v52[25]) < v53)
            || v54 == v53
            && ((v55 = *(_DWORD *)(v7 + 96), v52[24] < v55)
             || v54 == v53 && v52[24] == v55 && v52[23] < *(_DWORD *)(v7 + 92)) )
          {
            *(_DWORD *)(qword_1804FC650[v4] + 92LL) = *(_DWORD *)(v7 + 92);
            *(_DWORD *)(qword_1804FC650[v4] + 96LL) = *(_DWORD *)(v7 + 96);
            *(_DWORD *)(qword_1804FC650[v4] + 100LL) = *(_DWORD *)(v7 + 100);
          }
          if ( v5 != 0 )
          {
            v56 = (_DWORD *)qword_1804FC650[v4];
            v57 = *(_DWORD *)(v7 + 112);
            v58 = v56[28];
            if ( v58 <= v57 )
            {
              if ( v58 != v57 )
                goto LABEL_141;
              v59 = *(_DWORD *)(v7 + 108);
              if ( v56[27] <= v59 && (v58 != v57 || v56[27] != v59 || v56[26] <= *(_DWORD *)(v7 + 104)) )
                goto LABEL_141;
            }
          }
        }
        *(_DWORD *)(qword_1804FC650[v4] + 104LL) = *(_DWORD *)(v7 + 104);
        *(_DWORD *)(qword_1804FC650[v4] + 108LL) = *(_DWORD *)(v7 + 108);
        *(_DWORD *)(qword_1804FC650[v4] + 112LL) = *(_DWORD *)(v7 + 112);
LABEL_141:
        snprintf(Buffer, 0xC7u, "%d", *(_DWORD *)(qword_1804FC650[v4] + 92LL));
        snprintf(v82, 0xC7u, "%d", *(_DWORD *)(qword_1804FC650[v4] + 96LL));
        snprintf(v81, 0xC7u, "%d", *(_DWORD *)(qword_1804FC650[v4] + 100LL));
        v68 = qword_1804FC650[v4];
        if ( *(int *)(v68 + 100) < 600 )
        {
          sub_1800AC180(Buffer, v82, v81, v68 + 152);
          v69 = qword_1804FC650[v4];
          v70 = *(_QWORD *)(v69 + 152);
          if ( v70 >= 86399 )
            *(_QWORD *)(v69 + 152) = v70 - 86399;
        }
        else
        {
          *(_QWORD *)(v68 + 152) = -1;
        }
        snprintf(Buffer, 0xC7u, "%d", *(_DWORD *)(qword_1804FC650[v4] + 104LL));
        snprintf(v82, 0xC7u, "%d", *(_DWORD *)(qword_1804FC650[v4] + 108LL));
        snprintf(v81, 0xC7u, "%d", *(_DWORD *)(qword_1804FC650[v4] + 112LL));
        v71 = qword_1804FC650[v4];
        if ( *(int *)(v71 + 112) < 600 )
          sub_1800AC180(Buffer, v82, v81, v71 + 160);
        else
          *(_QWORD *)(v71 + 160) = -1;
        if ( *(_DWORD *)(v7 + 11120) == 2 )
        {
          v72 = j__time64(nullptr);
          v73 = qword_1804FC650[v4];
          if ( v73 != 0 && (unsigned int)v4 <= 0x7CF )
            *(_QWORD *)(v73 + 28048) = v72;
        }
        if ( v5 != 0
          && *(_DWORD *)((v74 = qword_1804FC650[v4]) + 27576) == 2
          && (unsigned int)sub_180062E10(
                             &qword_1804FC638,
                             (_BYTE *)(v74 + 4),
                             (_BYTE *)(v74 + 11185),
                             *(_DWORD *)(v74 + 27580),
                             *(_DWORD *)(v74 + 72),
                             v4) == -1 )
        {
          v75 = (void *)qword_1804FC650[v4];
          if ( v75 != nullptr )
          {
            free(v75);
            qword_1804FC650[v4] = 0;
          }
          v76 = off_18049BEF0[0];
          --dword_1804FC628;
          qword_1804FC650[v4] = 0;
          sub_180025630(4u, v76, 3537, (const char *)0x12);
          return 0xFFFFFFFFLL;
        }
        else
        {
          v77 = *(_QWORD *)(a2 + 104);
          if ( v77 > 0 )
          {
            v78 = qword_1804FC650[v4];
            if ( v78 != 0 )
            {
              v79 = *(_QWORD *)(v78 + 28064);
              if ( v77 < v79 || v79 == -1 )
                *(_QWORD *)(v78 + 28064) = v77;
            }
          }
          return 0;
        }
      }
    }
    else if ( v33 != 1 )
    {
      goto LABEL_73;
    }
    *(_DWORD *)(v32 + 27616) = 1;
    *(_DWORD *)(qword_1804FC650[v4] + 27620LL) = *(_DWORD *)(v7 + 27516);
    *(_DWORD *)(qword_1804FC650[v4] + 27624LL) = *(_DWORD *)(v7 + 27520);
    *(_DWORD *)(qword_1804FC650[v4] + 27628LL) = *(_DWORD *)(v7 + 27524);
    goto LABEL_73;
  }
  v9 = sub_180025470(0x6DB0u);
  qword_1804FC650[v4] = v9;
  if ( v9 == nullptr )
  {
    sub_180025630(4u, off_18049BEF0[0], 2875, (const char *)0x12);
    return 0xFFFFFFFFLL;
  }
  sub_180061CA0(v4);
  sub_180025630(2u, off_18049BEF0[0], 2884, aAddingNodeToSo);
  v10 = sub_180062E10(
          &qword_1804FC638,
          (_BYTE *)(v7 + 8),
          (_BYTE *)(v7 + 11089),
          *(_DWORD *)(v7 + 27476),
          *(_DWORD *)(v7 + 76),
          v4);
  v11 = (char *)qword_1804FC650[v4];
  if ( v10 != -1 )
  {
    sub_1800AC290(v11 + 27536);
    goto LABEL_15;
  }
  if ( v11 != nullptr )
  {
    free(v11);
    qword_1804FC650[v4] = 0;
  }
  v12 = off_18049BEF0[0];
  --dword_1804FC628;
  qword_1804FC650[v4] = 0;
  sub_180025630(4u, v12, 2898, (const char *)0x12);
  return 0xFFFFFFFFLL;
}
