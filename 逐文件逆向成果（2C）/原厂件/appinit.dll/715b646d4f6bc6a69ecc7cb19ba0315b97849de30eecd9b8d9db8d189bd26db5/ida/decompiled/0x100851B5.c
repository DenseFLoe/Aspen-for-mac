int __cdecl sub_100851B5(
        int a1,
        char *String2,
        char *Buffer,
        char *a4,
        int *a5,
        int a6,
        int a7,
        _DWORD *a8,
        unsigned int *a9,
        unsigned int *a10,
        unsigned int *a11,
        unsigned int a12,
        char *Destination,
        int a14,
        int a15,
        int a16)
{
  int v17; // eax
  int v18; // eax
  unsigned int v19; // esi
  int v20; // eax
  int v21; // ecx
  int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // edx
  unsigned int *v27; // eax
  unsigned int v28; // edx
  unsigned int v29; // ebp
  bool v30; // cf
  unsigned int v31; // eax
  unsigned int v32; // ebp
  int *v33; // eax
  unsigned int *v34; // ecx
  unsigned int v35; // eax
  unsigned int *v36; // eax
  unsigned int v37; // ecx
  unsigned int v38; // ebp
  char *v39; // esi
  unsigned int v40; // esi
  unsigned int v41; // [esp+Ch] [ebp-4Ch] BYREF
  unsigned int v42; // [esp+10h] [ebp-48h] BYREF
  unsigned int v43; // [esp+14h] [ebp-44h] BYREF
  unsigned int v44; // [esp+18h] [ebp-40h] BYREF
  unsigned int v45; // [esp+1Ch] [ebp-3Ch] BYREF
  int v46; // [esp+20h] [ebp-38h] BYREF
  int v47; // [esp+24h] [ebp-34h]
  int v48; // [esp+28h] [ebp-30h]
  int v49; // [esp+2Ch] [ebp-2Ch]
  unsigned int v50; // [esp+30h] [ebp-28h] BYREF
  int v51; // [esp+34h] [ebp-24h] BYREF
  int v52; // [esp+38h] [ebp-20h] BYREF
  int v53; // [esp+3Ch] [ebp-1Ch]
  int v54; // [esp+40h] [ebp-18h]
  _BYTE v55[20]; // [esp+44h] [ebp-14h] BYREF

  v52 = 0;
  if ( !sub_1004303B(a1) )
  {
    if ( a7 < 0 )
    {
      sub_100149D8(4, off_10408BD8[0], 892, (const char *)0x2F);
      sub_10066292(Destination, (int)"App node-locked to other mc", 0);
      return 1;
    }
    if ( sub_10073542(a1, a6, a7, &v52) != 0 )
      sub_10066292(Destination, (int)"all keys in use", v52);
  }
  v17 = sub_1004C610(a1, String2, a14, a15, &v51);
  if ( v17 != 0 )
  {
    if ( v17 == -1 )
    {
      sub_100149D8(4, off_10408BD8[0], 915, (const char *)0x3D);
LABEL_15:
      sub_10066292(Destination, (int)"user excluded", 0);
      return 1;
    }
    if ( v17 == -2 )
    {
      sub_100149D8(4, off_10408BD8[0], 927, (const char *)0x12);
LABEL_11:
      strcpy(Destination, "malloc failed");
      return 2;
    }
  }
  v18 = sub_1004C938(a1, a4, Buffer, a14, a15, &v46);
  if ( v18 != 0 )
  {
    if ( v18 == -1 )
    {
      sub_100149D8(4, off_10408BD8[0], 942, (const char *)0x3D);
      goto LABEL_15;
    }
    if ( v18 == -2 )
    {
      sub_100149D8(4, off_10408BD8[0], 954, (const char *)0x12);
      goto LABEL_11;
    }
  }
  v47 = sub_1004D1BA(a1, a14, a15, 0, a6, &v42);
  v53 = sub_1004D1BA(a1, a14, a15, v51, a6, &v50);
  v19 = a12;
  v54 = sub_1004D1BA(a1, a14, a15, v46, a6, &v43);
  v49 = sub_1004C7AE(a1, a14, a15, 0, a12, &v41);
  v48 = sub_1004C7AE(a1, a14, a15, v51, a12, &v45);
  v20 = sub_1004C7AE(a1, a14, a15, v46, a12, &v44);
  v21 = v51;
  if ( v51 == 0 )
  {
    v21 = v46;
    if ( v46 == 0 )
    {
      if ( a16 != 0 )
      {
        v22 = *(_DWORD *)(a16 + 32);
        if ( v22 != -1 )
        {
          v23 = v22 - *(_DWORD *)(a16 + 36);
          if ( a12 > v23 )
          {
            v41 = v23;
LABEL_77:
            sub_1020DAB0(v55, "%lu", v23);
            goto LABEL_99;
          }
        }
      }
      if ( v47 == 0 )
      {
        if ( v49 == 0 )
        {
          v24 = 0;
          *a5 = 0;
          *a8 = a6;
          *a9 = 0;
LABEL_75:
          *a10 = v19;
          *a11 = v24;
          return 0;
        }
        *a5 = 0;
        *a8 = v42;
        v25 = v41;
        *a9 = 0;
        *a10 = v25;
        *a11 = 0;
LABEL_98:
        sub_1020DAB0(v55, "%lu", v25);
        goto LABEL_99;
      }
      v26 = 0;
      *a5 = 0;
      *a8 = v42;
      *a9 = 0;
      *a10 = v41;
      v27 = a11;
LABEL_29:
      *v27 = v26;
LABEL_104:
      strcpy(Destination, "Team limit exhausted");
      return 2;
    }
    if ( v54 == 0 )
    {
      if ( v20 == 0 )
      {
        *a5 = v46;
LABEL_67:
        *a8 = 0;
        *a9 = a6;
        *a10 = 0;
        v36 = a11;
LABEL_95:
        *v36 = a12;
        return 0;
      }
      v28 = v44;
      v29 = v41;
      v30 = v44 + v41 < a12;
      *a5 = v46;
      if ( v30 )
      {
        *a8 = v42;
        v31 = v43;
LABEL_63:
        *a9 = v31;
        *a10 = v29;
        *a11 = v28;
        v23 = v28 + v29;
        goto LABEL_77;
      }
      goto LABEL_71;
    }
    if ( v47 == 0 )
    {
      if ( v20 != 0 )
      {
        v28 = v44;
        v32 = v41;
        v33 = a5;
        if ( v44 + v41 < a12 )
        {
          if ( v49 != 0 )
          {
            *a5 = 0;
            *a9 = v43;
            *a8 = v42;
            *a11 = v28;
LABEL_53:
            *a10 = v32;
            sub_1020DAB0(v55, "%lu", v32);
LABEL_99:
            v39 = sub_10023853("!!!", 2);
            strcpy(Destination, v39);
            free(v39);
            return 1;
          }
          goto LABEL_94;
        }
LABEL_50:
        *v33 = v21;
        goto LABEL_88;
      }
      goto LABEL_80;
    }
    *a5 = v46;
    *a8 = v42;
    *a9 = v43;
    *a11 = v44;
    v34 = a10;
    v35 = v41;
LABEL_41:
    *v34 = v35;
    goto LABEL_104;
  }
  if ( v46 == 0 )
  {
    if ( v53 != 0 )
    {
      if ( v47 == 0 )
      {
        if ( v48 != 0 )
        {
          v28 = v45;
          v32 = v41;
          v33 = a5;
          if ( v45 + v41 < a12 )
          {
            if ( v49 != 0 )
            {
              *a5 = 0;
              *a9 = v43;
              *a8 = v42;
              *a11 = v44;
              goto LABEL_53;
            }
LABEL_94:
            *v33 = 0;
            *a9 = 0;
            *a8 = a6;
            *a11 = 0;
            v36 = a10;
            goto LABEL_95;
          }
          goto LABEL_50;
        }
        goto LABEL_80;
      }
      *a5 = v51;
      *a8 = v42;
      v34 = a9;
      v35 = v50;
      goto LABEL_41;
    }
    if ( v48 != v46 )
    {
      v28 = v45;
      v29 = v41;
      v30 = v45 + v41 < a12;
      *a5 = v51;
      if ( !v30 )
        goto LABEL_71;
LABEL_62:
      *a8 = v42;
      v31 = v50;
      goto LABEL_63;
    }
LABEL_57:
    *a5 = v51;
    *a9 = a6;
    *a8 = 0;
LABEL_84:
    *a11 = a12;
    *a10 = 0;
    return 0;
  }
  if ( v53 != 0 )
  {
    if ( v54 != 0 )
    {
      if ( v47 != 0 )
      {
        v26 = v43;
        v40 = v50;
        if ( v43 <= v50 )
        {
          *a5 = v51;
          *a8 = v42;
          *a9 = v40;
          goto LABEL_104;
        }
        *a5 = v46;
        *a8 = v42;
        v27 = a9;
        goto LABEL_29;
      }
      if ( v48 != 0 )
      {
        if ( v20 != 0 )
        {
          v28 = v44;
          if ( v44 == 0 || v44 + v41 < a12 )
          {
            v38 = v45;
            if ( v45 != 0 && v45 + v41 >= a12 )
            {
              *a5 = v51;
              *a8 = a6;
              *a9 = 0;
              *a10 = a12 - v38;
              *a11 = v38;
              return 0;
            }
            v33 = a5;
            if ( v49 != 0 )
            {
              *a5 = 0;
              *a9 = v43;
              *a8 = v42;
              v25 = v41;
              *a11 = v28;
              *a10 = v25;
              goto LABEL_98;
            }
            goto LABEL_94;
          }
          *a5 = v46;
LABEL_88:
          *a8 = a6;
          *a9 = 0;
          goto LABEL_89;
        }
        *a5 = v46;
        goto LABEL_83;
      }
LABEL_80:
      *a5 = v21;
LABEL_83:
      *a9 = 0;
      *a8 = a6;
      goto LABEL_84;
    }
    if ( v20 == 0 )
    {
      *a5 = v46;
      goto LABEL_67;
    }
    v28 = v44;
    if ( v44 == 0 || v44 + v41 < a12 )
    {
      v24 = v45;
      if ( v45 == 0 || v45 + v41 < a12 )
      {
        *a5 = v46;
        *a8 = v42;
        *a9 = v43;
        v37 = v41;
        *a10 = v41;
        *a11 = v28;
        v23 = v28 + v37;
        goto LABEL_77;
      }
      *a5 = 0;
      *a8 = a6;
      *a9 = 0;
      v19 = a12 - v24;
      goto LABEL_75;
    }
    *a5 = 0;
  }
  else
  {
    if ( v48 == 0 )
      goto LABEL_57;
    v28 = v45;
    v29 = v41;
    if ( v45 == 0 || v45 + v41 < a12 )
    {
      *a5 = v51;
      goto LABEL_62;
    }
    *a5 = v51;
  }
LABEL_71:
  *a8 = 0;
  *a9 = a6;
LABEL_89:
  *a10 = a12 - v28;
  *a11 = v28;
  return 0;
}
