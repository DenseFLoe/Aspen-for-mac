__int64 __fastcall sub_1800B8EC0(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int *a5,
        int a6,
        char *Destination,
        int a8,
        int *a9,
        int *a10)
{
  int v11; // r13d
  char *v12; // rsi
  char *v13; // rdi
  char *v15; // rdi
  char *v16; // rbx
  int v17; // eax
  int v18; // edi
  char *v19; // rdi
  char *v20; // rbx
  const char *v21; // rdx
  int v22; // eax
  int v23; // ebx
  char *v24; // rdi
  char *v25; // rbx
  int v26; // r12d
  int v27; // ecx
  int v28; // eax
  int v29; // edx
  int v30; // eax
  int v31; // eax
  int v32; // r8d
  int v33; // r9d
  int *v34; // rax
  int v35; // r8d
  int v36; // r9d
  int v37; // r8d
  int v38; // [rsp+40h] [rbp-20h] BYREF
  int v39; // [rsp+44h] [rbp-1Ch] BYREF
  int v40; // [rsp+48h] [rbp-18h] BYREF
  int v41; // [rsp+4Ch] [rbp-14h] BYREF
  int v42; // [rsp+50h] [rbp-10h]
  int v43; // [rsp+54h] [rbp-Ch]
  int v44; // [rsp+58h] [rbp-8h]

  v39 = 0;
  v11 = 1;
  if ( !sub_18005D750(a1) )
  {
    if ( a8 < 0 )
    {
      sub_180025630(4u, off_1804A47C0[0], 318, (const char *)0x2F);
      v12 = sub_18009EFD0(0);
      v13 = sub_180035770(asc_1804A48AC, 2, (__int64)aAppNodeLockedT_3, (__int64)v12);
      strncpy(Destination, v13, 0x1D4Bu);
      Destination[7499] = 0;
      free(v13);
      free(v12);
      return 1;
    }
    if ( (unsigned int)sub_1800C1110(a1, (unsigned int)a6, (unsigned int)a8, &v39) != 0 )
    {
      v15 = sub_18009EFD0(v39);
      v16 = sub_180035770(asc_1804A48AC, 2, (__int64)aAllKeysInUse_3, (__int64)v15);
      strncpy(Destination, v16, 0x1D4Bu);
      Destination[7499] = 0;
      free(v16);
      free(v15);
      v11 = 0;
    }
  }
  v17 = sub_1800758D0();
  v18 = v17;
  if ( v17 >= 0 )
  {
    v22 = sub_1800758E0();
    v23 = v22;
    if ( v22 < 0 )
    {
      if ( v22 == -1 )
      {
        sub_180025630(4u, off_1804A47C0[0], 426, (const char *)0x3D);
        v24 = sub_18009EFD0(0);
        v25 = sub_180035770(asc_1804A48AC, v23 + 3, (__int64)aUserExcluded_2, (__int64)v24);
        strncpy(Destination, v25, 0x1D4Bu);
        Destination[7499] = 0;
        free(v25);
        free(v24);
        return 1;
      }
      sub_180025630(4u, off_1804A47C0[0], 438, (const char *)0x12);
      v21 = aMallocFailed_5;
LABEL_10:
      strncpy(Destination, v21, 0x1D4Bu);
      Destination[7499] = 0;
      return 2;
    }
    v26 = sub_1800758F0(a1, 0, a6, &v38);
    v42 = sub_1800758F0(a1, v18, a6, &v40);
    v44 = sub_1800758F0(a1, v23, a6, &v41);
    v43 = sub_18005DDD0(a1);
    if ( a6 != 1 || (unsigned int)sub_1800627E0(a1) != 0 || (unsigned int)(v43 - 1) > 1 )
    {
      v27 = v38;
      v29 = v40;
    }
    else
    {
      if ( v26 != 1
        || (unsigned int)sub_180064D00(a1, a2, (__int64)&unk_18052ECB9, a4, (__int64)&unk_18052ECB8, v43, 0) != 0 )
      {
        v27 = v38;
      }
      else
      {
        v27 = 1;
        v26 = 0;
        v38 = 1;
      }
      if ( v42 == 1
        && v43 == 1
        && (v28 = sub_180064D00(a1, a2, (__int64)&unk_18052ECBB, a4, (__int64)&unk_18052ECBA, 1, v18),
            v27 = v38,
            v28 == 0) )
      {
        v29 = 1;
        v42 = 0;
        v40 = 1;
      }
      else
      {
        v29 = v40;
      }
      v30 = v44;
      if ( v44 != 1 || v43 != 2 )
        goto LABEL_34;
      v31 = sub_180064D00(a1, a2, (__int64)&unk_18052ECBD, a4, (__int64)&unk_18052ECBC, 2, v23);
      v27 = v38;
      v29 = v40;
      if ( v31 == 0 )
      {
        v32 = 1;
        v30 = 0;
        v41 = 1;
        goto LABEL_35;
      }
    }
    v30 = v44;
LABEL_34:
    v32 = v41;
LABEL_35:
    if ( v18 == 0 )
    {
      if ( v23 == 0 )
      {
        *a5 = 0;
        if ( v11 != 0 )
        {
          if ( v26 == 0 )
          {
            *a9 = a6;
            *a10 = 0;
            return 0;
          }
          *a9 = v27;
          *a10 = 0;
        }
        else
        {
          if ( v39 <= v27 )
            v27 = v39;
          *a9 = v27;
          *a10 = 0;
        }
        goto LABEL_96;
      }
      if ( v11 == 0 )
      {
        v33 = v39;
        *a5 = v23;
        if ( v33 > v32 + v27 )
        {
          *a10 = v32;
          *a9 = v27;
        }
        else if ( v33 > v32 )
        {
          *a10 = v32;
          *a9 = v33 - v32;
        }
        else
        {
          *a10 = v33;
          *a9 = 0;
        }
        goto LABEL_96;
      }
      if ( v30 == 0 )
      {
LABEL_51:
        *a5 = v23;
        *a10 = a6;
        *a9 = 0;
        return 0;
      }
      if ( v32 > 0 && v32 + v27 >= a6 )
      {
LABEL_54:
        *a5 = v23;
        *a10 = v32;
        *a9 = a6 - v32;
        return 0;
      }
      v34 = a5;
      if ( v26 != 0 )
      {
        *a5 = v23;
        *a9 = v27;
        *a10 = v32;
LABEL_96:
        sub_1800BA980(Destination);
        return 1;
      }
      goto LABEL_92;
    }
    if ( v23 != 0 )
    {
      if ( v11 == 0 )
      {
        if ( v32 <= v29 )
        {
          v37 = v39;
          *a5 = v18;
          if ( v37 > v29 + v27 )
          {
            *a10 = v29;
            *a9 = v27;
          }
          else if ( v37 > v29 )
          {
            *a10 = v29;
            *a9 = v37 - v29;
          }
          else
          {
            *a10 = v37;
            *a9 = 0;
          }
        }
        else
        {
          v36 = v39;
          *a5 = v23;
          if ( v36 > v32 + v27 )
          {
            *a10 = v32;
            *a9 = v27;
          }
          else if ( v36 > v32 )
          {
            *a10 = v32;
            *a9 = v36 - v32;
          }
          else
          {
            *a10 = v36;
            *a9 = 0;
          }
        }
        goto LABEL_96;
      }
      if ( v42 == 0 )
        goto LABEL_66;
      if ( v30 == 0 )
        goto LABEL_51;
      if ( v29 <= 0 || v29 + v27 < a6 )
      {
        if ( v32 > 0 && v32 + v27 >= a6 )
          goto LABEL_54;
        v34 = a5;
        if ( v26 != 0 )
        {
          if ( v32 <= v29 )
          {
            *a5 = v18;
            *a9 = v27;
            *a10 = v29;
          }
          else
          {
            *a5 = v23;
            *a9 = v27;
            *a10 = v32;
          }
          goto LABEL_96;
        }
        goto LABEL_92;
      }
    }
    else
    {
      if ( v11 == 0 )
      {
        v35 = v39;
        *a5 = v18;
        if ( v35 > v29 + v27 )
        {
          *a10 = v29;
          *a9 = v27;
        }
        else if ( v35 > v29 )
        {
          *a10 = v29;
          *a9 = v35 - v29;
        }
        else
        {
          *a10 = v35;
          *a9 = 0;
        }
        goto LABEL_96;
      }
      if ( v42 == 0 )
      {
LABEL_66:
        *a5 = v18;
        *a10 = a6;
        *a9 = 0;
        return 0;
      }
      if ( v29 <= 0 || v29 + v27 < a6 )
      {
        v34 = a5;
        if ( v26 != 0 )
        {
          *a5 = v18;
          *a9 = v27;
          *a10 = v29;
          goto LABEL_96;
        }
LABEL_92:
        *v34 = 0;
        *a10 = 0;
        *a9 = a6;
        return 0;
      }
    }
    *a5 = v18;
    *a10 = v29;
    *a9 = a6 - v29;
    return 0;
  }
  if ( v17 != -1 )
  {
    sub_180025630(4u, off_1804A47C0[0], 416, (const char *)0x12);
    v21 = aMallocFailed_4;
    goto LABEL_10;
  }
  sub_180025630(4u, off_1804A47C0[0], 404, (const char *)0x3D);
  v19 = sub_18009EFD0(0);
  v20 = sub_180035770(asc_1804A48AC, 2, (__int64)aUserExcluded_1, (__int64)v19);
  strncpy(Destination, v20, 0x1D4Bu);
  Destination[7499] = 0;
  free(v20);
  free(v19);
  return 1;
}
