__int64 __fastcall sub_1800AC8D0(
        __int64 a1,
        int a2,
        char *a3,
        _BYTE *a4,
        _BYTE *a5,
        _BYTE *a6,
        _BYTE *a7,
        _BYTE *a8,
        _BYTE *a9,
        int a10,
        int a11)
{
  __int64 v13; // r13
  bool v14; // zf
  char *v16; // rcx
  char v17; // al
  _BYTE *v18; // rcx
  __int64 v19; // rdx
  char v20; // al
  _BYTE *v21; // rcx
  __int64 v22; // rdx
  char v23; // al
  _BYTE *v24; // rcx
  __int64 v25; // rdx
  char v26; // al
  _BYTE *v27; // rcx
  __int64 v28; // rdx
  char v29; // al
  unsigned int v30; // esi
  __int64 v31; // rcx
  char v32; // al
  __int64 v33; // rbx
  __int64 v34; // rax
  __int64 v35; // rcx
  char v36; // al
  __int64 v37; // rax
  char v38; // dl
  const char *v39; // r8
  const char *v40; // rcx
  char *v41; // rax
  const char *v42; // r9
  __int64 v43; // rdi
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rax
  const CHAR *v47; // rax
  const CHAR *v48; // r8
  char *v49; // rcx
  const CHAR *v50; // rdx
  char v51; // al
  const CHAR *v52; // rcx
  __int64 v53; // rdx
  char v54; // al
  const CHAR *v55; // rcx
  __int64 v56; // rdx
  char v57; // al
  _BYTE v58[32]; // [rsp+0h] [rbp-100h] BYREF
  const char *v59; // [rsp+28h] [rbp-D8h]
  char *v60; // [rsp+30h] [rbp-D0h]
  __int64 v61; // [rsp+40h] [rbp-C0h]
  _DWORD *v62; // [rsp+48h] [rbp-B8h]
  _BYTE *v63; // [rsp+50h] [rbp-B0h]
  char v64[24]; // [rsp+58h] [rbp-A8h] BYREF
  char v65[112]; // [rsp+70h] [rbp-90h] BYREF
  char v66[32]; // [rsp+E0h] [rbp-20h] BYREF
  char Buffer[112]; // [rsp+100h] [rbp+0h] BYREF
  char v68[112]; // [rsp+170h] [rbp+70h] BYREF
  char v69[112]; // [rsp+1E0h] [rbp+E0h] BYREF
  char v70[32]; // [rsp+250h] [rbp+150h] BYREF
  char v71[528]; // [rsp+270h] [rbp+170h] BYREF
  _BYTE v72[112]; // [rsp+480h] [rbp+380h] BYREF
  char v73; // [rsp+4F0h] [rbp+3F0h] BYREF
  char v74[528]; // [rsp+560h] [rbp+460h] BYREF

  v63 = a9;
  v13 = a2;
  v61 = a1;
  if ( a1 == 0 )
    return 1;
  *(_DWORD *)(a1 + 224) = 1;
  v71[0] = 0;
  v74[0] = 0;
  if ( (unsigned int)a2 > 7 )
    return 1;
  v14 = *(_DWORD *)(a1 + 128 + 4LL * a2) == 1;
  v62 = (_DWORD *)(a1 + 128 + 4LL * a2);
  if ( v14 && (unsigned int)(a2 - 4) <= 1 )
    return 0;
  sub_1800AC3D0(a2, v70, 30);
  v65[0] = 0;
  if ( a3 != nullptr && *a3 != 0 )
  {
    v16 = (char *)(v65 - a3);
    do
    {
      v17 = *a3++;
      a3[(_QWORD)v16 - 1] = v17;
    }
    while ( v17 != 0 );
  }
  if ( a4 != nullptr && *a4 != 0 )
  {
    if ( v65[0] != 0 )
    {
      v18 = &v58[111];
      do
        v14 = *++v18 == 0;
      while ( !v14 );
      v19 = 0;
      do
      {
        v20 = asc_1804A32FC[v19++];
        v18[v19 - 1] = v20;
      }
      while ( v20 != 0 );
    }
    v21 = &v58[111];
    do
      v14 = *++v21 == 0;
    while ( !v14 );
    v22 = 0;
    do
    {
      v23 = a4[v22++];
      v21[v22 - 1] = v23;
    }
    while ( v23 != 0 );
  }
  if ( a5 != nullptr && *a5 != 0 )
  {
    if ( v65[0] != 0 )
    {
      v24 = &v58[111];
      do
        v14 = *++v24 == 0;
      while ( !v14 );
      v25 = 0;
      do
      {
        v26 = asc_1804A3300[v25++];
        v24[v25 - 1] = v26;
      }
      while ( v26 != 0 );
    }
    v27 = &v58[111];
    do
      v14 = *++v27 == 0;
    while ( !v14 );
    v28 = 0;
    do
    {
      v29 = a5[v28++];
      v27[v28 - 1] = v29;
    }
    while ( v29 != 0 );
  }
  v30 = 0;
  if ( a6 != nullptr && *a6 != 0 )
  {
    sub_180026F30((__int64)a6, v69, 100);
    v31 = 0;
    do
    {
      v32 = v69[v31++];
      v72[v31 + 111] = v32;
    }
    while ( v32 != 0 );
    sprintf(Buffer, " by user %s", v69);
  }
  else
  {
    Buffer[0] = 0;
  }
  v33 = -1;
  if ( a7 != nullptr && *a7 != 0 )
  {
    sub_180026F30((__int64)a7, v69, 100);
    if ( Buffer[0] != 0 )
    {
      v34 = -1;
      do
        ++v34;
      while ( Buffer[v34] != 0 );
      sprintf(&Buffer[v34], " (group %s)", v69);
    }
    else
    {
      sprintf(Buffer, " by user from group %s", v69);
    }
  }
  if ( a8 != nullptr && *a8 != 0 )
  {
    sub_180026F30((__int64)a8, v69, 100);
    v35 = 0;
    do
    {
      v36 = v69[v35++];
      v71[v35 + 527] = v36;
    }
    while ( v36 != 0 );
    sprintf(v68, " on host %s", v69);
  }
  else
  {
    v68[0] = 0;
  }
  if ( v63 != nullptr && *v63 != 0 )
  {
    sub_180026F30((__int64)v63, v69, 100);
    if ( v68[0] != 0 )
    {
      v37 = -1;
      do
        ++v37;
      while ( v68[v37] != 0 );
      sprintf(&v68[v37], " (group %s)", v69);
    }
    else
    {
      sprintf(v68, " on host from group %s", v69);
    }
  }
  if ( a11 < 0 )
  {
    v38 = 0;
    v66[0] = 0;
    v64[0] = 0;
  }
  else
  {
    sprintf(v66, " of %d", a11);
    sprintf(v64, "%d", a11);
    v38 = v64[0];
  }
  if ( a8 == nullptr || (v39 = v72, *a8 == 0) )
    v39 = aNone;
  if ( a6 == nullptr || (v40 = &v73, *a6 == 0) )
    v40 = aNone_0;
  v41 = v64;
  if ( v38 == 0 )
    v41 = aNone_1;
  v42 = v65;
  v60 = v41;
  v59 = v39;
  if ( v65[0] == 0 )
    v42 = aNone_2;
  sprintf(v74, "%s %s %s %s %s", v70, v42, v40, v59, v60);
  switch ( v13 )
  {
    case 0LL:
      sprintf(v71, "Alert: Soft limit%s exceeded for feature %s\n      %s%s\n", v66, v65, Buffer, v68);
      break;
    case 1LL:
      sprintf(v71, "Alert: License limit%s reached for feature %s\n      %s%s\n", v66, v65, Buffer, v68);
      break;
    case 2LL:
      sprintf(v71, "Alert: License denied at max usage%s for feature %s\n      %s%s\n", v66, v65, Buffer, v68);
      break;
    case 3LL:
      sprintf(
        v71,
        "Alert: Key expired: License returned for feature %s\n       probably while still in use%s%s\n",
        v65,
        Buffer,
        v68);
      break;
    case 4LL:
      sprintf(v71, "Alert: Maintenance date reached for feature %s\n", v65);
      break;
    case 5LL:
      sprintf(v71, "Alert: Expiration date reached for feature %s\n", v65);
      break;
    case 6LL:
      sprintf(v71, "Alert: Application %s started\n      %s%s\n", v65, Buffer, v68);
      break;
    case 7LL:
      sprintf(v71, "Alert: Application %s terminated\n      %s%s\n", v65, Buffer, v68);
      break;
  }
  v43 = v61;
  if ( *(_DWORD *)(v61 + 16 * v13) == 1 )
  {
    v44 = *(_QWORD *)(v61 + 168);
    if ( v44 != 0 && v71[0] != 0 && (unsigned int)sub_1801202E0(v44, &unk_18052EC85, v71) != 0 )
      v30 = 2;
  }
  if ( *(_DWORD *)(v43 + 16 * v13 + 4) == 1 )
  {
    v45 = *(_QWORD *)(v43 + 176);
    if ( v45 != 0 && v74[0] != 0 )
    {
      v46 = -1;
      do
        v14 = *(_BYTE *)(v45 + v46++ + 1) == 0;
      while ( !v14 );
      do
        ++v33;
      while ( v74[v33] != 0 );
      v47 = (const CHAR *)sub_180025470((unsigned int)(v33 + v46 + 5));
      v48 = v47;
      if ( v47 == nullptr )
        return 2;
      v49 = *(char **)(v43 + 176);
      v50 = v47;
      do
      {
        v51 = *v49;
        ++v50;
        ++v49;
        *((_BYTE *)v50 - 1) = v51;
      }
      while ( v51 != 0 );
      v52 = v48 - 1;
      do
        v14 = *++v52 == 0;
      while ( !v14 );
      v53 = 0;
      do
      {
        v54 = asc_1804A331C[v53++];
        v52[v53 - 1] = v54;
      }
      while ( v54 != 0 );
      v55 = v48 - 1;
      do
        v14 = *++v55 == 0;
      while ( !v14 );
      v56 = 0;
      do
      {
        v57 = v74[v56++];
        v55[v56 - 1] = v57;
      }
      while ( v57 != 0 );
      if ( (int)WinExec(v48, 1u) < 32 )
        v30 = 2;
    }
  }
  *v62 = 1;
  return v30;
}
