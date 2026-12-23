__int64 __fastcall sub_1800CCEF0(
        int a1,
        const char *a2,
        const char *a3,
        const char *a4,
        int *a5,
        int a6,
        int a7,
        int *a8,
        int *a9,
        unsigned int *a10,
        unsigned int *a11,
        unsigned int a12,
        char *Destination,
        int a14,
        int a15,
        __int64 a16)
{
  int v17; // edi
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // ecx
  int v22; // r8d
  unsigned int v23; // r8d
  char *v24; // rax
  char *v25; // rdx
  char v26; // cl
  unsigned int v27; // r8d
  char *v28; // rdx
  char v29; // cl
  unsigned int v30; // eax
  char v31; // al
  unsigned int v32; // edx
  unsigned int v33; // r8d
  int v34; // r9d
  char *v35; // rdx
  char v36; // cl
  unsigned int v37; // edx
  unsigned int v38; // r8d
  int v39; // eax
  char *v40; // rdx
  char v41; // cl
  int v42; // eax
  unsigned int v43; // r8d
  char *v44; // rdx
  char v45; // cl
  unsigned int v46; // r8d
  int v47; // eax
  char *v48; // rdx
  char v49; // cl
  int v50; // eax
  unsigned int v51; // r8d
  int v52; // eax
  char *v53; // rdx
  char v54; // cl
  unsigned int v55; // ecx
  unsigned int v56; // r9d
  unsigned int v57; // r8d
  int v58; // eax
  char *v59; // rdx
  char v60; // cl
  unsigned int v61; // r9d
  int v62; // eax
  char *v63; // rdx
  char v64; // cl
  int v65; // r8d
  int v66; // r9d
  int v67; // eax
  int v68; // [rsp+30h] [rbp-81h] BYREF
  unsigned int v69; // [rsp+34h] [rbp-7Dh] BYREF
  int v70; // [rsp+38h] [rbp-79h]
  int v71; // [rsp+3Ch] [rbp-75h] BYREF
  unsigned int v72; // [rsp+40h] [rbp-71h] BYREF
  unsigned int v73; // [rsp+44h] [rbp-6Dh] BYREF
  int v74; // [rsp+48h] [rbp-69h]
  int v75; // [rsp+4Ch] [rbp-65h] BYREF
  int v76; // [rsp+50h] [rbp-61h]
  int v77; // [rsp+54h] [rbp-5Dh] BYREF
  int v78; // [rsp+58h] [rbp-59h] BYREF
  const char *v79; // [rsp+60h] [rbp-51h]
  int v80; // [rsp+68h] [rbp-49h] BYREF
  const char *v81; // [rsp+70h] [rbp-41h]
  const char *v82; // [rsp+78h] [rbp-39h]
  __int64 v83; // [rsp+80h] [rbp-31h]
  char Buffer[24]; // [rsp+88h] [rbp-29h] BYREF

  v70 = a1;
  v83 = a16;
  v79 = a4;
  v81 = a3;
  v82 = a2;
  v80 = 0;
  if ( sub_18005D750(a1) )
  {
    v17 = a6;
  }
  else
  {
    if ( a7 < 0 )
    {
      sub_180025630(4u, off_1804A78C8, 893, (const char *)0x2F);
      sub_1800BA980(Destination, (__int64)aAppNodeLockedT_9, 0);
      return 1;
    }
    v17 = a6;
    if ( (unsigned int)sub_1800C1110(v70, a6, a7, &v80) != 0 )
      sub_1800BA980(Destination, (__int64)aAllKeysInUse_27, v80);
  }
  v18 = sub_180075E00(v70, v82, a14, a15, &v78);
  if ( v18 != 0 )
  {
    if ( v18 == -1 )
    {
      sub_180025630(4u, off_1804A78C8, 916, (const char *)0x3D);
      sub_1800BA980(Destination, (__int64)aUserExcluded_7, 0);
      return 1;
    }
    if ( v18 == -2 )
    {
      sub_180025630(4u, off_1804A78C8, 928, (const char *)0x12);
      strcpy(Destination, "malloc failed");
      return 2;
    }
  }
  v19 = sub_180076070(v70, v79, v81, a14, a15, &v75);
  if ( v19 != 0 )
  {
    if ( v19 == -1 )
    {
      sub_180025630(4u, off_1804A78C8, 943, (const char *)0x3D);
      sub_1800BA980(Destination, (__int64)aUserExcluded_8, 0);
      return 1;
    }
    if ( v19 == -2 )
    {
      sub_180025630(4u, off_1804A78C8, 955, (const char *)0x12);
      strcpy(Destination, "malloc failed");
      return 2;
    }
  }
  v76 = sub_180075D00(v70, a14, a15, 0, v17, &v68);
  LODWORD(v81) = sub_180075D00(v70, a14, a15, v78, v17, &v77);
  LODWORD(v82) = sub_180075D00(v70, a14, a15, v75, v17, &v71);
  LODWORD(v79) = sub_180076920(v70, a14, a15, 0, a12, &v69);
  v74 = sub_180076920(v70, a14, a15, v78, a12, &v73);
  v20 = sub_180076920(v70, a14, a15, v75, a12, &v72);
  v21 = v78;
  if ( v78 == 0 )
  {
    v21 = v75;
    if ( v75 == 0 )
    {
      if ( v83 != 0 )
      {
        v22 = *(_DWORD *)(v83 + 32);
        if ( v22 != -1 )
        {
          v23 = v22 - *(_DWORD *)(v83 + 36);
          if ( a12 > v23 )
          {
            v69 = v23;
            sprintf(Buffer, "%lu", v23);
            v24 = sub_180035770(asc_1804A79F0, 2, (__int64)aInsufficientUs_12, (__int64)Buffer);
            v25 = v24;
            do
            {
              v26 = *v25++;
              v25[Destination - v24 - 1] = v26;
            }
            while ( v26 != 0 );
LABEL_100:
            free(v24);
            return 1;
          }
        }
      }
      *a5 = 0;
      if ( v76 == 0 )
      {
        if ( (_DWORD)v79 == 0 )
        {
          *a8 = a6;
          *a9 = 0;
          *a10 = a12;
          *a11 = 0;
          return 0;
        }
        v27 = v69;
        *a8 = v68;
        *a9 = 0;
        *a10 = v27;
        *a11 = 0;
        sprintf(Buffer, "%lu", v27);
        v24 = sub_180035770(asc_1804A7A20, 2, (__int64)aInsufficientUs_13, (__int64)Buffer);
        v28 = v24;
        do
        {
          v29 = *v28++;
          v28[Destination - v24 - 1] = v29;
        }
        while ( v29 != 0 );
        goto LABEL_100;
      }
      *a8 = v68;
      v30 = v69;
      *a9 = 0;
      *a10 = v30;
      *a11 = 0;
      qmemcpy(Destination, "Team limit exhausted", 20);
      v31 = aTeamLimitExhau_3[20];
LABEL_104:
      Destination[20] = v31;
      return 2;
    }
    if ( (_DWORD)v82 == 0 )
    {
      *a5 = v75;
      if ( v20 != 0 )
      {
        v32 = v72;
        v33 = v69;
        v34 = v72 + v69;
        if ( v72 + v69 < a12 )
        {
          *a8 = v68;
          *a9 = v71;
          *a10 = v33;
          *a11 = v32;
          sprintf(Buffer, "%lu", v34);
          v24 = sub_180035770(asc_1804A7A68, 2, (__int64)aInsufficientUs_14, (__int64)Buffer);
          v35 = v24;
          do
          {
            v36 = *v35++;
            v35[Destination - v24 - 1] = v36;
          }
          while ( v36 != 0 );
          goto LABEL_100;
        }
LABEL_70:
        *a8 = 0;
        *a9 = a6;
        *a10 = a12 - v32;
        *a11 = v32;
        return 0;
      }
LABEL_77:
      *a8 = 0;
      *a9 = a6;
      *a10 = 0;
      *a11 = a12;
      return 0;
    }
    if ( v76 != 0 )
    {
      v42 = v68;
      *a5 = v75;
      *a8 = v42;
      *a9 = v71;
      *a11 = v72;
      *a10 = v69;
      qmemcpy(Destination, "Team limit exhausted", 20);
      v31 = aTeamLimitExhau_4[20];
      goto LABEL_104;
    }
    if ( v20 == 0 )
    {
LABEL_40:
      *a5 = v21;
      *a9 = 0;
      *a8 = a6;
      *a11 = a12;
      *a10 = 0;
      return 0;
    }
    v37 = v72;
    v38 = v69;
    if ( v72 + v69 >= a12 )
    {
LABEL_42:
      *a5 = v21;
      *a8 = a6;
      *a9 = 0;
      *a10 = a12 - v37;
      *a11 = v37;
      return 0;
    }
    if ( (_DWORD)v79 != 0 )
    {
      v39 = v71;
      *a5 = 0;
      *a9 = v39;
      *a8 = v68;
      *a11 = v37;
      *a10 = v38;
      sprintf(Buffer, "%lu", v38);
      v24 = sub_180035770(asc_1804A7A98, 2, (__int64)aInsufficientUs_15, (__int64)Buffer);
      v40 = v24;
      do
      {
        v41 = *v40++;
        v40[Destination - v24 - 1] = v41;
      }
      while ( v41 != 0 );
      goto LABEL_100;
    }
LABEL_44:
    *a5 = 0;
    *a9 = 0;
    *a8 = a6;
    *a11 = 0;
    *a10 = a12;
    return 0;
  }
  if ( v75 != 0 )
  {
    if ( (_DWORD)v81 != 0 )
    {
      if ( (_DWORD)v82 != 0 )
      {
        if ( v76 != 0 )
        {
          v65 = v71;
          v66 = v77;
          v67 = v68;
          if ( v71 <= v77 )
          {
            *a5 = v78;
            *a8 = v67;
            *a9 = v66;
            qmemcpy(Destination, "Team limit exhausted", 20);
            v31 = aTeamLimitExhau_7[20];
          }
          else
          {
            *a5 = v75;
            *a8 = v67;
            *a9 = v65;
            qmemcpy(Destination, "Team limit exhausted", 20);
            v31 = aTeamLimitExhau_6[20];
          }
          goto LABEL_104;
        }
        if ( v74 == 0 )
          goto LABEL_40;
        if ( v20 == 0 )
        {
          *a5 = v75;
          *a9 = 0;
          *a8 = a6;
          *a11 = a12;
          *a10 = 0;
          return 0;
        }
        v57 = v72;
        v61 = v69;
        if ( v72 == 0 || v72 + v69 < a12 )
        {
          v37 = v73;
          if ( v73 != 0 && v73 + v69 >= a12 )
            goto LABEL_42;
          if ( (_DWORD)v79 != 0 )
          {
            v62 = v71;
            *a5 = 0;
            *a9 = v62;
            *a8 = v68;
            *a11 = v57;
            *a10 = v61;
            sprintf(Buffer, "%lu", v61);
            v24 = sub_180035770(asc_1804A7BB8, 2, (__int64)aInsufficientUs_20, (__int64)Buffer);
            v63 = v24;
            do
            {
              v64 = *v63++;
              v63[Destination - v24 - 1] = v64;
            }
            while ( v64 != 0 );
            goto LABEL_100;
          }
          goto LABEL_44;
        }
        *a5 = v75;
      }
      else
      {
        if ( v20 == 0 )
        {
          *a5 = v75;
          goto LABEL_77;
        }
        v55 = v72;
        v56 = v69;
        if ( v72 != 0 && v72 + v69 >= a12 )
        {
          *a5 = 0;
          *a8 = 0;
          *a9 = a6;
          *a10 = a12 - v55;
          *a11 = v55;
          return 0;
        }
        v57 = v73;
        if ( v73 == 0 || v73 + v69 < a12 )
        {
          v58 = v68;
          *a5 = v75;
          *a8 = v58;
          *a9 = v71;
          *a10 = v56;
          *a11 = v55;
          sprintf(Buffer, "%lu", v55 + v56);
          v24 = sub_180035770(asc_1804A7B88, 2, (__int64)aInsufficientUs_19, (__int64)Buffer);
          v59 = v24;
          do
          {
            v60 = *v59++;
            v59[Destination - v24 - 1] = v60;
          }
          while ( v60 != 0 );
          goto LABEL_100;
        }
        *a5 = 0;
      }
      *a8 = a6;
      *a9 = 0;
      *a10 = a12 - v57;
      *a11 = v57;
      return 0;
    }
    if ( v74 != 0 )
    {
      v32 = v73;
      v51 = v69;
      if ( v73 == 0 || v73 + v69 < a12 )
      {
        v52 = v68;
        *a5 = v78;
        *a8 = v52;
        *a9 = v77;
        *a10 = v51;
        *a11 = v32;
        sprintf(Buffer, "%lu", v32 + v51);
        v24 = sub_180035770(asc_1804A7B58, 2, (__int64)aInsufficientUs_18, (__int64)Buffer);
        v53 = v24;
        do
        {
          v54 = *v53++;
          v53[Destination - v24 - 1] = v54;
        }
        while ( v54 != 0 );
        goto LABEL_100;
      }
      *a5 = v78;
      goto LABEL_70;
    }
  }
  else
  {
    if ( (_DWORD)v81 != 0 )
    {
      if ( v76 != 0 )
      {
        v50 = v68;
        *a5 = v78;
        *a8 = v50;
        *a9 = v77;
        qmemcpy(Destination, "Team limit exhausted", 20);
        v31 = aTeamLimitExhau_5[20];
        goto LABEL_104;
      }
      if ( v74 == 0 )
        goto LABEL_40;
      v37 = v73;
      v46 = v69;
      if ( v73 + v69 >= a12 )
        goto LABEL_42;
      if ( (_DWORD)v79 != 0 )
      {
        v47 = v71;
        *a5 = 0;
        *a9 = v47;
        *a8 = v68;
        *a11 = v72;
        *a10 = v46;
        sprintf(Buffer, "%lu", v46);
        v24 = sub_180035770(asc_1804A7B10, 2, (__int64)aInsufficientUs_17, (__int64)Buffer);
        v48 = v24;
        do
        {
          v49 = *v48++;
          v48[Destination - v24 - 1] = v49;
        }
        while ( v49 != 0 );
        goto LABEL_100;
      }
      goto LABEL_44;
    }
    if ( v74 != 0 )
    {
      v32 = v73;
      v43 = v69;
      *a5 = v78;
      if ( v32 + v43 < a12 )
      {
        *a8 = v68;
        *a9 = v77;
        *a10 = v43;
        *a11 = v32;
        sprintf(Buffer, "%lu", v32 + v43);
        v24 = sub_180035770(asc_1804A7AE0, 2, (__int64)aInsufficientUs_16, (__int64)Buffer);
        v44 = v24;
        do
        {
          v45 = *v44++;
          v44[Destination - v24 - 1] = v45;
        }
        while ( v45 != 0 );
        goto LABEL_100;
      }
      goto LABEL_70;
    }
  }
  *a5 = v78;
  *a9 = a6;
  *a8 = 0;
  *a11 = a12;
  *a10 = 0;
  return 0;
}
