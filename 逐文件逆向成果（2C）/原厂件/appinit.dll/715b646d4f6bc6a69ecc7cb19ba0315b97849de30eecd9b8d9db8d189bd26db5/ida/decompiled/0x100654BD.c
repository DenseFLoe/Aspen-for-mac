int __cdecl sub_100654BD(
        int a1,
        int a2,
        int a3,
        int a4,
        int *a5,
        unsigned int a6,
        int a7,
        int *a8,
        unsigned int *a9,
        unsigned int a10,
        unsigned int *a11,
        unsigned int *a12,
        int a13,
        char *Destination,
        char *Str1)
{
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // ecx
  int v21; // eax
  int *v22; // eax
  unsigned int v23; // ecx
  char *v24; // esi
  size_t v25; // eax
  unsigned int v26; // ecx
  unsigned int v27; // esi
  unsigned int v28; // edx
  unsigned int *v29; // eax
  int *v30; // ecx
  int v31; // edx
  int v32; // edx
  int v33; // eax
  unsigned int *v34; // ecx
  unsigned int *v35; // eax
  unsigned int v36; // edx
  unsigned int v37; // edi
  char *v38; // esi
  unsigned int v39; // edi
  int v40; // eax
  int v41; // edx
  int v42; // ecx
  unsigned int v43; // ecx
  char *v44; // esi
  int v45; // ecx
  unsigned int v46; // eax
  int v47; // eax
  unsigned int v48; // edi
  int v49; // ecx
  int *v50; // eax
  char *v51; // esi
  unsigned int v52; // esi
  unsigned int v53; // edx
  unsigned int v54; // edi
  unsigned int v55; // ecx
  unsigned int v56; // edx
  unsigned int v57; // esi
  unsigned int v58; // edi
  unsigned int v59; // edi
  unsigned int v60; // edi
  bool v61; // cf
  unsigned int v62; // edx
  unsigned int v63; // esi
  unsigned int v64; // ecx
  unsigned int v65; // ecx
  unsigned int v66; // [esp+10h] [ebp-68h] BYREF
  unsigned int v67; // [esp+14h] [ebp-64h] BYREF
  int v68; // [esp+18h] [ebp-60h]
  unsigned int v69; // [esp+1Ch] [ebp-5Ch] BYREF
  int v70; // [esp+20h] [ebp-58h]
  int v71; // [esp+24h] [ebp-54h] BYREF
  int v72; // [esp+28h] [ebp-50h] BYREF
  unsigned int v73; // [esp+2Ch] [ebp-4Ch] BYREF
  int v74; // [esp+30h] [ebp-48h]
  unsigned int v75; // [esp+34h] [ebp-44h] BYREF
  unsigned int v76; // [esp+38h] [ebp-40h] BYREF
  int v77; // [esp+3Ch] [ebp-3Ch]
  unsigned int v78; // [esp+40h] [ebp-38h] BYREF
  int v79; // [esp+44h] [ebp-34h]
  unsigned int v80; // [esp+48h] [ebp-30h] BYREF
  int v81; // [esp+4Ch] [ebp-2Ch]
  int v82; // [esp+50h] [ebp-28h]
  int v83; // [esp+54h] [ebp-24h]
  int v84; // [esp+58h] [ebp-20h]
  unsigned int v85; // [esp+5Ch] [ebp-1Ch] BYREF
  int v86; // [esp+60h] [ebp-18h] BYREF
  char Buffer[19]; // [esp+64h] [ebp-14h] BYREF
  char v88; // [esp+77h] [ebp-1h]

  v68 = 0;
  v70 = 0;
  v71 = 0;
  v74 = 1;
  v72 = 0;
  if ( !sub_1004303B(a1) )
  {
    if ( a7 < 0 )
    {
      sub_100149D8(4, off_10408940[0], 1618, (const char *)0x2F);
      sub_10066292(Destination, (int)"App node-locked to other mc", 0);
      return 1;
    }
    if ( sub_10073542(a1, a6, a7, &v71) != 0 )
    {
      sub_10066292(Destination, (int)"all keys in use", v71);
      v74 = 0;
    }
  }
  if ( sub_10044067(a1) != 0 && sub_10044715(a1) != 0 )
  {
    v16 = sub_1004CE65(a1, Str1, &v86, &v72);
    if ( v16 < 0 )
    {
      if ( v16 == -1 )
      {
        sub_100149D8(4, off_10408940[0], 1708, (const char *)0x59);
        sub_10066292(Destination, (int)"team excluded", 0);
        return 1;
      }
      sub_100149D8(4, off_10408940[0], 1714, (const char *)0x12);
      goto LABEL_13;
    }
  }
  if ( sub_10044067(a1) != 0 && sub_10044715(a1) == 0 )
  {
    v17 = sub_101F47F0();
    v70 = v17;
    if ( v17 < 0 )
    {
      if ( v17 == -1 )
      {
        sub_100149D8(4, off_10408940[0], 1735, (const char *)0x3D);
LABEL_19:
        sub_10066292(Destination, (int)"user excluded", 0);
        return 1;
      }
      sub_100149D8(4, off_10408940[0], 1743, (const char *)0x12);
      goto LABEL_13;
    }
    v18 = sub_101F47F0();
    v68 = v18;
    if ( v18 < 0 )
    {
      if ( v18 == -1 )
      {
        sub_100149D8(4, off_10408940[0], 1752, (const char *)0x3D);
        goto LABEL_19;
      }
      sub_100149D8(4, off_10408940[0], 1759, (const char *)0x12);
LABEL_13:
      strcpy(Destination, "malloc failed");
      return 2;
    }
  }
  if ( sub_10044715(a1) != 0 )
  {
    v79 = sub_1004D0EF(a1, 0, a6, &v66);
    v84 = sub_1004D0EF(a1, v72, a6, &v85);
    v77 = sub_1004CB6C(a1, 0, a10, &v69);
    v19 = sub_1004CB6C(a1, v72, a10, &v80);
    v20 = v72;
    v83 = v19;
    if ( v72 != 0 )
      goto LABEL_44;
    if ( v74 == 0 )
    {
LABEL_28:
      *a5 = 0;
      v21 = v66;
      if ( v71 <= v66 )
        v21 = v71;
      *a8 = v21;
      *a9 = 0;
      sub_10066292(Destination, (int)"all keys in use", *a8);
      return 1;
    }
    if ( v79 != 0 )
      goto LABEL_50;
    if ( sub_10044067(a1) == 1 )
    {
LABEL_34:
      *a5 = 0;
      *a8 = a6;
      *a9 = 0;
      if ( sub_1003D7A0(a1, &v67) == 0 )
        *a11 = v67;
      *a12 = 0;
      return 0;
    }
    if ( sub_10044067(a1) == 2 )
    {
      v22 = a5;
      if ( v77 != 0 )
      {
        *a5 = 0;
        *a8 = v66;
        v23 = v69;
        *a9 = 0;
        *a11 = v23;
        *a12 = 0;
        sub_1020DAB0(Buffer, "%lu", v23);
        v24 = sub_10023853("!!!", 2);
        if ( v24 != nullptr )
        {
          v25 = strlen(Destination);
          sub_100029F6(Destination, v24, v25 - 1);
          Destination[strlen(Destination) - 1] = 0;
          free(v24);
        }
        return 1;
      }
      goto LABEL_40;
    }
    v20 = v72;
    if ( v72 != 0 )
    {
LABEL_44:
      if ( v74 == 0 )
      {
        *a5 = v20;
        v26 = v85;
LABEL_46:
        v27 = v66;
        v28 = v71;
        v29 = a9;
        if ( v71 <= v26 + v66 )
        {
          if ( v71 <= v26 )
          {
            v30 = a8;
LABEL_49:
            *v29 = v28;
            *v30 = 0;
LABEL_55:
            v33 = *v30 + *v29;
LABEL_56:
            sub_10066292(Destination, (int)"all keys in use", v33);
            return 1;
          }
          *a9 = v26;
          v32 = v28 - v26;
          v30 = a8;
LABEL_52:
          *v30 = v32;
          goto LABEL_55;
        }
        *a9 = v26;
        v30 = a8;
        goto LABEL_54;
      }
      if ( v84 == 0 )
      {
        if ( sub_10044067(a1) == 1 )
        {
          *a5 = v72;
          *a8 = 0;
          *a9 = a6;
          *a11 = 0;
          if ( sub_1003D7A0(a1, &v67) != 0 )
            return 0;
          v34 = a12;
LABEL_61:
          *v34 = v67;
          return 0;
        }
        if ( sub_10044067(a1) == 2 )
        {
          if ( v83 == 0 )
          {
            *a5 = v72;
LABEL_65:
            *a8 = 0;
            *a9 = a6;
            *a11 = 0;
            v35 = a12;
LABEL_66:
            *v35 = a10;
            return 0;
          }
          v36 = v80;
          v37 = v69;
          if ( v80 + v69 >= a10 )
          {
            *a5 = v72;
LABEL_69:
            *a8 = 0;
            *a9 = a6;
LABEL_70:
            *a11 = a10 - v36;
            *a12 = v36;
            return 0;
          }
          *a5 = 0;
          *a8 = v66;
          *a9 = 0;
          *a11 = v37;
          *a12 = 0;
          sub_1020DAB0(Buffer, "%lu", v36 + v37);
LABEL_72:
          v38 = sub_10023853("!!!", 2);
          strcpy(Destination, v38);
          free(v38);
          return 1;
        }
      }
      if ( v79 != 0 )
      {
LABEL_50:
        v31 = v66;
        *a5 = 0;
        *a8 = v31;
        *a9 = 0;
        *a11 = v69;
        *a12 = 0;
        sub_10066292(Destination, (int)"all keys in use", v31);
        return 1;
      }
      if ( sub_10044067(a1) == 1 )
        goto LABEL_34;
      if ( sub_10044067(a1) == 2 )
      {
        v36 = v80;
        v39 = v69;
        if ( v80 + v69 >= a10 )
        {
          *a5 = v72;
LABEL_78:
          *a8 = a6;
          *a9 = 0;
          goto LABEL_70;
        }
        v22 = a5;
        if ( v77 != 0 )
        {
          *a5 = 0;
          *a8 = v66;
          *a9 = 0;
          *a11 = v39;
          *a12 = 0;
          sub_1020DAB0(Buffer, "%lu", v39);
          goto LABEL_72;
        }
LABEL_40:
        *v22 = 0;
        *a8 = a6;
        *a9 = 0;
        *a11 = a10;
        *a12 = 0;
        return 0;
      }
    }
  }
  if ( sub_10044715(a1) != 0 )
    return 0;
  v77 = sub_1004D0EF(a1, 0, a6, &v66);
  v81 = sub_1004D0EF(a1, v70, a6, &v75);
  v83 = sub_1004D0EF(a1, v68, a6, &v73);
  v79 = sub_1004CB6C(a1, 0, a10, &v69);
  v82 = sub_1004CB6C(a1, v70, a10, &v78);
  v40 = sub_1004CB6C(a1, v68, a10, &v76);
  v41 = v70;
  v42 = v68;
  v84 = v40;
  if ( v70 != 0 )
  {
    if ( v68 == 0 )
    {
      if ( v74 == 0 )
      {
        v26 = v75;
        *a5 = v70;
        goto LABEL_46;
      }
      if ( v81 == 0 )
      {
        if ( sub_10044067(a1) == 1 )
        {
LABEL_124:
          v45 = v70;
LABEL_96:
          *a5 = v45;
          *a8 = 0;
          *a9 = a6;
          if ( sub_1003D7A0(a1, &v67) == 0 )
            *a12 = v67;
          goto LABEL_98;
        }
        if ( sub_10044067(a1) == 2 )
        {
LABEL_126:
          if ( v82 == 0 )
          {
            *a5 = v70;
            *a9 = a6;
            *a8 = 0;
            *a12 = a10;
LABEL_98:
            *a11 = 0;
            return 0;
          }
          v54 = v69;
          v36 = v78;
          v61 = v78 + v69 < a10;
          *a5 = v70;
          if ( !v61 )
            goto LABEL_69;
          *a8 = v66;
          v46 = v75;
          goto LABEL_103;
        }
        v41 = v70;
      }
      if ( v77 != 0 )
      {
        v55 = v75;
        *a5 = v41;
        v56 = v66;
        *a8 = v66;
        *a9 = v55;
        v33 = v55 + v56;
        goto LABEL_56;
      }
      if ( sub_10044067(a1) == 1 )
        goto LABEL_109;
      if ( sub_10044067(a1) == 2 )
      {
        v36 = v78;
        v54 = v69;
        if ( v78 + v69 < a10 )
        {
          v50 = a5;
          if ( v79 != 0 )
          {
            *a5 = 0;
            *a9 = v75;
            *a8 = v66;
            *a12 = v36;
            *a11 = v54;
            goto LABEL_104;
          }
          goto LABEL_116;
        }
        goto LABEL_134;
      }
      v42 = v68;
      v41 = v70;
      if ( v68 == 0 )
        return 0;
    }
    if ( v74 == 0 )
    {
      v57 = v73;
      v58 = v75;
      if ( v73 > v75 )
      {
        v59 = v66;
        v28 = v71;
        *a5 = v42;
        v30 = a8;
        v29 = a9;
        if ( v28 > v57 + v59 )
        {
          *a9 = v57;
          *a8 = v59;
          goto LABEL_55;
        }
        if ( v28 <= v57 )
          goto LABEL_49;
        *a9 = v57;
        v32 = v28 - v57;
        goto LABEL_52;
      }
      v27 = v66;
      v30 = a8;
      *a5 = v41;
      v28 = v71;
      v29 = a9;
      if ( v71 <= v58 + v27 )
      {
        if ( v71 <= v58 )
          goto LABEL_49;
        *a9 = v58;
        v32 = v28 - v58;
        goto LABEL_52;
      }
      *a9 = v58;
LABEL_54:
      *v30 = v27;
      goto LABEL_55;
    }
    if ( v81 == 0 )
    {
      if ( sub_10044067(a1) == 1 )
        goto LABEL_124;
      if ( sub_10044067(a1) == 2 )
        goto LABEL_126;
    }
    if ( v83 == 0 )
    {
      if ( sub_10044067(a1) == 1 )
        goto LABEL_95;
      if ( sub_10044067(a1) == 2 )
      {
LABEL_100:
        if ( v84 == 0 )
        {
          *a5 = v68;
          goto LABEL_65;
        }
        v54 = v69;
        v36 = v76;
        v61 = v76 + v69 < a10;
        *a5 = v68;
        if ( !v61 )
          goto LABEL_69;
        *a8 = v66;
        v46 = v73;
LABEL_103:
        *a9 = v46;
        *a11 = v54;
        *a12 = v36;
LABEL_104:
        v47 = v36 + v54;
LABEL_105:
        sprintf_s(Buffer, 0x13u, "%lu", v47);
        goto LABEL_90;
      }
    }
    if ( v77 != 0 )
    {
      v62 = v73;
      v63 = v75;
      if ( v73 <= v75 )
      {
        *a5 = v70;
        v65 = v66;
        *a8 = v66;
        *a9 = v63;
        v33 = v63 + v65;
      }
      else
      {
        *a5 = v68;
        v64 = v66;
        *a8 = v66;
        *a9 = v62;
        v33 = v62 + v64;
      }
      goto LABEL_56;
    }
    if ( sub_10044067(a1) == 1 )
    {
LABEL_109:
      *a5 = 0;
      *a9 = 0;
      *a8 = a6;
      *a12 = 0;
      if ( sub_1003D7A0(a1, &v67) != 0 )
        return 0;
      v34 = a11;
      goto LABEL_61;
    }
    if ( sub_10044067(a1) != 2 )
      return 0;
    v36 = v78;
    v60 = v69;
    if ( v78 + v69 < a10 )
    {
      v36 = v76;
      if ( v76 + v69 >= a10 )
      {
LABEL_113:
        v49 = v68;
LABEL_114:
        *a5 = v49;
        goto LABEL_78;
      }
      v50 = a5;
      if ( v79 != 0 )
      {
        *a5 = 0;
        *a9 = v73;
        *a8 = v66;
        *a12 = v36;
        *a11 = v60;
        v47 = 2 * v60;
        goto LABEL_105;
      }
LABEL_116:
      *v50 = 0;
      *a9 = 0;
      *a8 = a6;
      *a12 = 0;
      v35 = a11;
      goto LABEL_66;
    }
LABEL_134:
    v49 = v70;
    goto LABEL_114;
  }
  if ( v68 != 0 )
  {
    if ( v74 == 0 )
    {
      *a5 = v68;
      v26 = v73;
      goto LABEL_46;
    }
    if ( v83 == 0 )
    {
      if ( sub_10044067(a1) == 1 )
      {
LABEL_95:
        v45 = v68;
        goto LABEL_96;
      }
      if ( sub_10044067(a1) == 2 )
        goto LABEL_100;
      v42 = v68;
    }
    if ( v77 != 0 )
    {
      v52 = v66;
      v53 = v73;
      *a5 = v42;
      *a8 = v52;
      *a9 = v53;
      *a12 = v76;
      *a11 = v69;
      v33 = v53 + v52;
      goto LABEL_56;
    }
    if ( sub_10044067(a1) == 1 )
      goto LABEL_109;
    if ( sub_10044067(a1) != 2 )
      return 0;
    v36 = v76;
    v48 = v69;
    if ( v76 + v69 >= a10 )
      goto LABEL_113;
    v50 = a5;
    if ( v79 != 0 )
    {
      *a5 = 0;
      *a9 = v73;
      *a8 = v66;
      *a12 = v36;
      *a11 = v48;
      sub_1020DAB0(Buffer, "%lu", v36 + v48);
      sprintf_s(Buffer, 0x13u, "%lu", v69 + v76);
      v88 = 0;
      v51 = sub_10023853("!!!", 2);
      strncpy(Destination, v51, 0x1D4Bu);
      Destination[7499] = 0;
      free(v51);
      return 1;
    }
    goto LABEL_116;
  }
  if ( v74 == 0 )
    goto LABEL_28;
  if ( v77 != v68 )
    goto LABEL_50;
  if ( sub_10044067(a1) == 1 )
    goto LABEL_34;
  if ( sub_10044067(a1) == 2 )
  {
    v22 = a5;
    if ( v79 == 0 )
      goto LABEL_40;
    *a5 = 0;
    *a8 = v66;
    v43 = v69;
    *a9 = 0;
    *a11 = v43;
    *a12 = 0;
    sprintf_s(Buffer, 0x13u, "%lu", v43);
LABEL_90:
    v88 = 0;
    v44 = sub_10023853("!!!", 2);
    strncpy(Destination, v44, 0x1D4Bu);
    Destination[7499] = 0;
    free(v44);
    return 1;
  }
  return 0;
}
