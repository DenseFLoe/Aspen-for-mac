__int64 __fastcall sub_1800BD120(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        char *a4,
        char *Str1,
        const char *a6,
        int a7,
        const char *a8)
{
  int v11; // eax
  int v12; // esi
  char *v13; // rax
  char *v14; // rbp
  int v15; // r8d
  __int64 v17; // rax
  char *v18; // rbx
  int v19; // r8d
  int v20; // ebx
  int v21; // eax
  int v22; // ebp
  unsigned int v23; // eax
  unsigned int v24; // eax
  char *v25; // rax
  char *v26; // rbp
  __int64 v27; // rax
  char *v28; // rbx
  char *v29; // rax
  char *v30; // rbp
  __int64 v31; // rax
  const char *v32; // rax
  int v33; // ebx
  char *v34; // rax
  char *v35; // rbp
  __int64 v36; // rax
  __int64 v37; // r9
  char *v38; // rax
  char *v39; // rbp
  __int64 v40; // rax
  char *v41; // rax
  char *v42; // rbp
  __int64 v43; // rax
  char *v44; // rax
  char *v45; // rbp
  __int64 v46; // rax
  char *v47; // [rsp+20h] [rbp-508h]
  int v48; // [rsp+40h] [rbp-4E8h] BYREF
  int v49; // [rsp+44h] [rbp-4E4h] BYREF
  int v50; // [rsp+48h] [rbp-4E0h] BYREF
  char String[16]; // [rsp+50h] [rbp-4D8h] BYREF
  _BYTE v52[16]; // [rsp+60h] [rbp-4C8h] BYREF
  _QWORD v53[14]; // [rsp+70h] [rbp-4B8h] BYREF
  char Buffer[1024]; // [rsp+E0h] [rbp-448h] BYREF

  v48 = -1;
  memset(Buffer, 0, sizeof(Buffer));
  LOBYTE(v11) = sub_1800B8CE0(a1);
  v12 = v11;
  sub_180025630(2u, off_1804A4E60[0], 1717, aEntered_60);
  if ( a7 != 1 )
    goto LABEL_16;
  if ( (unsigned int)sub_180034910((__int64)asc_1804A5464, 3, a3, String, v53, v52) != 0 )
  {
    sub_180025630(4u, off_1804A4E60[0], 1729, (const char *)0xA);
    v47 = aSplitFailed_25;
    v13 = sub_180035770(asc_1804A5474, 3, (__int64)Str1, (__int64)aError_90);
    v14 = v13;
    if ( v13 == nullptr )
    {
      v15 = 1735;
LABEL_5:
      sub_180025630(4u, off_1804A4E60[0], v15, (const char *)0x26, v47);
      return 4294960295LL;
    }
    if ( v12 == 1 )
      v17 = sub_1800CB9E0(v13);
    else
      v17 = sub_180035A00((__int64)v13);
    v18 = (char *)v17;
    free(v14);
    if ( v18 == nullptr )
    {
      v19 = 1742;
LABEL_11:
      sub_180025630(4u, off_1804A4E60[0], v19, (const char *)0x63, v47);
      return 4294960294LL;
    }
    strncpy(a4, v18, 0x1D4Bu);
    a4[7499] = 0;
    free(v18);
    return 1;
  }
  v20 = atoi_0(String);
  v21 = sub_180063CF0(Str1, a6, v20, 1, &v48);
  v22 = v21;
  if ( v20 == 0 && v21 == -4 )
  {
    v23 = sub_1800BBAF0(-4);
    sub_180025630(v22 + 8, off_1804A4E60[0], 1763, (const char *)v23);
LABEL_16:
    v22 = sub_180064440(Str1, a6, 1, &v48);
  }
  if ( v22 == 1 || v22 == -2 )
  {
    if ( (unsigned int)sub_180065BE0(v48, &v49) == -1 )
    {
      v47 = aInternalError_5;
      v44 = sub_180035770(asc_1804A54E0, 3, (__int64)Str1, (__int64)aError_95);
      v45 = v44;
      if ( v44 == nullptr )
      {
        v15 = 1849;
        goto LABEL_5;
      }
      if ( v12 == 1 )
        v46 = sub_1800CB9E0(v44);
      else
        v46 = sub_180035A00((__int64)v44);
      v28 = (char *)v46;
      free(v45);
      if ( v28 == nullptr )
      {
        v19 = 1857;
        goto LABEL_11;
      }
    }
    else if ( v49 == 1 )
    {
      sub_180025630(4u, off_1804A4E60[0], 1816, (const char *)0x57);
      v47 = aCanNotDeleteUp;
      v29 = sub_180035770(asc_1804A549C, 3, (__int64)Str1, (__int64)aError_92);
      v30 = v29;
      if ( v29 == nullptr )
      {
        v15 = 1824;
        goto LABEL_5;
      }
      if ( v12 == 1 )
        v31 = sub_1800CB9E0(v29);
      else
        v31 = sub_180035A00((__int64)v29);
      v28 = (char *)v31;
      free(v30);
      if ( v28 == nullptr )
      {
        v19 = 1832;
        goto LABEL_11;
      }
    }
    else
    {
      v32 = (const char *)sub_18005D7A0(v48);
      snprintf(Buffer, 0x3FFu, "%s%s%s%s", v32, asc_1804A54E8, a6, asc_1804A54E4);
      Buffer[1023] = 0;
      sub_180062810(v48, &v50);
      v33 = sub_1800733B0(v48);
      if ( (int)(sub_180073410(v48) + v33) <= 0 )
      {
        sub_180063830(v48);
        if ( (unsigned int)sub_180072770(v48) != 0 || (unsigned int)sub_18005D480(v48) != 0 )
        {
          sub_180025630(4u, off_1804A4E60[0], 1918, (const char *)0x41);
          v47 = aDelFailed;
          v41 = sub_180035770(asc_1804A5504, 3, (__int64)Str1, (__int64)aError_94);
          v42 = v41;
          if ( v41 == nullptr )
          {
            v15 = 1925;
            goto LABEL_5;
          }
          if ( v12 == 1 )
            v43 = sub_1800CB9E0(v41);
          else
            v43 = sub_180035A00((__int64)v41);
          v28 = (char *)v43;
          free(v42);
          if ( v28 == nullptr )
          {
            v19 = 1933;
            goto LABEL_11;
          }
        }
        else
        {
          v38 = sub_180035770(asc_1804A552C, 1, (__int64)aDeleted, v37);
          v39 = v38;
          if ( v38 == nullptr )
          {
            v15 = 2034;
            goto LABEL_5;
          }
          if ( v12 == 1 )
            v40 = sub_1800CB9E0(v38);
          else
            v40 = sub_180035A00((__int64)v38);
          v28 = (char *)v40;
          free(v39);
          if ( v28 == nullptr )
          {
            v19 = 2042;
            goto LABEL_11;
          }
        }
      }
      else
      {
        sub_180025630(4u, off_1804A4E60[0], 1886, (const char *)0x62);
        v47 = aLicenseInUse;
        v34 = sub_180035770(asc_1804A54EC, 3, (__int64)Str1, (__int64)aError_93);
        v35 = v34;
        if ( v34 == nullptr )
        {
          v15 = 1894;
          goto LABEL_5;
        }
        if ( v12 == 1 )
          v36 = sub_1800CB9E0(v34);
        else
          v36 = sub_180035A00((__int64)v34);
        v28 = (char *)v36;
        free(v35);
        if ( v28 == nullptr )
        {
          v19 = 1902;
          goto LABEL_11;
        }
      }
    }
  }
  else
  {
    v24 = sub_1800BBAF0(v22);
    sub_180025630(4u, off_1804A4E60[0], 1783, (const char *)v24);
    v47 = sub_1800BB9B0(v22, a8);
    v25 = sub_180035770(asc_1804A5498, 3, (__int64)Str1, (__int64)aError_91);
    v26 = v25;
    if ( v25 == nullptr )
    {
      v15 = 1788;
      goto LABEL_5;
    }
    if ( v12 == 1 )
      v27 = sub_1800CB9E0(v25);
    else
      v27 = sub_180035A00((__int64)v25);
    v28 = (char *)v27;
    free(v26);
    if ( v28 == nullptr )
    {
      v19 = 1795;
      goto LABEL_11;
    }
  }
  strncpy(a4, v28, 0x1D4Bu);
  a4[7499] = 0;
  free(v28);
  return 0;
}
