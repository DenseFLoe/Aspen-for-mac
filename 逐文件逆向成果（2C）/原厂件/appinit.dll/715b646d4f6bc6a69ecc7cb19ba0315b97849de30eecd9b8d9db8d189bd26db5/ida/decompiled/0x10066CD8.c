int __cdecl sub_10066CD8(
        int a1,
        char *Str2,
        int a3,
        const char *a4,
        int *a5,
        unsigned int a6,
        char *Destination,
        int a8,
        int *a9,
        int *a10)
{
  unsigned int v10; // edi
  int v12; // eax
  int v13; // esi
  int v14; // eax
  int v15; // ebp
  unsigned int v16; // esi
  int v17; // eax
  unsigned int v18; // edx
  int v19; // eax
  unsigned int v20; // ecx
  int *v21; // eax
  unsigned int v22; // edi
  int v23; // eax
  int *v24; // eax
  unsigned int v25; // edi
  unsigned int v26; // edx
  int *v27; // eax
  int v28; // ecx
  int v29; // [esp+10h] [ebp-28h]
  int v30; // [esp+14h] [ebp-24h] BYREF
  unsigned int v31; // [esp+18h] [ebp-20h] BYREF
  unsigned int v32; // [esp+1Ch] [ebp-1Ch] BYREF
  int v33; // [esp+20h] [ebp-18h]
  int v34; // [esp+24h] [ebp-14h]
  unsigned int v35; // [esp+28h] [ebp-10h] BYREF
  int v36; // [esp+2Ch] [ebp-Ch]
  int v37; // [esp+30h] [ebp-8h]
  int v38; // [esp+34h] [ebp-4h]

  v30 = 0;
  v34 = 1;
  v10 = a6;
  if ( !sub_1004303B(a1) )
  {
    if ( a8 < 0 )
    {
      sub_100149D8(4, off_10408934[0], 320, (const char *)0x2F);
      sub_10066292(Destination, (int)"App node-locked to other mc", 0);
      return 1;
    }
    if ( sub_10073542(a1, a6, a8, &v30) != 0 )
    {
      sub_10066292(Destination, (int)"all keys in use", v30);
      v34 = 0;
    }
  }
  v12 = sub_101F47F0();
  v13 = v12;
  v29 = v12;
  if ( v12 >= 0 )
  {
    v14 = sub_101F47F0();
    v15 = v14;
    if ( v14 < 0 )
    {
      if ( v14 == -1 )
      {
        sub_100149D8(4, off_10408934[0], 423, (const char *)0x3D);
        goto LABEL_9;
      }
      sub_100149D8(4, off_10408934[0], 430, (const char *)0x12);
LABEL_11:
      strncpy(Destination, "malloc failed", 0x1D4Bu);
      Destination[7499] = 0;
      return 2;
    }
    v33 = sub_1004D0EF(a1, 0, a6, &v31);
    v36 = sub_1004D0EF(a1, v13, a6, &v32);
    v38 = sub_1004D0EF(a1, v15, a6, &v35);
    v37 = sub_10044715(a1);
    if ( a6 == 1 && sub_10044067(a1) == 0 && (v37 == 1 || v37 == 2) )
    {
      if ( v33 != 1 || sub_100421C8(a1, Str2, Default, a4, Default, v37, 0) != 0 )
      {
        v16 = v31;
      }
      else
      {
        v16 = 1;
        v33 = 0;
        v31 = 1;
      }
      if ( v36 == 1 && v37 == 1 && (v17 = sub_100421C8(a1, Str2, Default, a4, Default, 1, v29), v16 = v31, v17 == 0) )
      {
        v18 = 1;
        v36 = 0;
        v32 = 1;
      }
      else
      {
        v18 = v32;
      }
      v19 = v38;
      if ( v38 != 1 || v37 != 2 )
        goto LABEL_35;
      v19 = sub_100421C8(a1, Str2, Default, a4, Default, 2, v15);
      v16 = v31;
      v18 = v32;
      if ( v19 == 0 )
      {
        v20 = 1;
        v35 = 1;
        goto LABEL_36;
      }
    }
    else
    {
      v16 = v31;
      v18 = v32;
    }
    v19 = v38;
LABEL_35:
    v20 = v35;
LABEL_36:
    if ( v29 == 0 )
    {
      if ( v15 == 0 )
      {
        *a5 = 0;
        if ( v34 == 0 )
        {
          if ( v30 <= v16 )
            v16 = v30;
          *a9 = v16;
          *a10 = 0;
          sub_10066292(Destination, (int)"all keys in use", *a9);
          return 1;
        }
        if ( v33 != 0 )
        {
          *a9 = v16;
          *a10 = 0;
          sub_10066292(Destination, (int)"all keys in use", v16);
          return 1;
        }
        *a9 = a6;
        v21 = a10;
        goto LABEL_44;
      }
      if ( v34 == 0 )
      {
        v22 = v30;
        *a5 = v15;
        if ( v22 > v20 + v16 )
        {
          *a10 = v20;
          *a9 = v16;
        }
        else if ( v22 > v20 )
        {
          *a10 = v20;
          *a9 = v22 - v20;
        }
        else
        {
          *a10 = v22;
          *a9 = 0;
        }
        v23 = *a10 + *a9;
        goto LABEL_103;
      }
      if ( v19 == 0 )
        goto LABEL_55;
      if ( v20 != 0 && v20 + v16 >= a6 )
        goto LABEL_59;
      v24 = a5;
      if ( v33 == 0 )
        goto LABEL_62;
LABEL_63:
      *v24 = v15;
      *a9 = v16;
      *a10 = v20;
      v23 = v20 + v16;
LABEL_103:
      sub_10066292(Destination, (int)"all keys in use", v23);
      return 1;
    }
    if ( v15 == 0 )
    {
      if ( v34 == 0 )
      {
        v25 = v30;
        *a5 = v29;
        if ( v25 > v18 + v16 )
        {
          *a10 = v18;
          *a9 = v16;
        }
        else if ( v25 > v18 )
        {
          *a10 = v18;
          *a9 = v25 - v18;
        }
        else
        {
          *a10 = v25;
          *a9 = 0;
        }
        v23 = *a10 + *a9;
        goto LABEL_103;
      }
      if ( v36 == 0 )
        goto LABEL_73;
      if ( v18 != 0 && v18 + v16 >= a6 )
        goto LABEL_76;
      v24 = a5;
      if ( v33 == 0 )
        goto LABEL_62;
      goto LABEL_102;
    }
    if ( v34 != 0 )
    {
      if ( v36 == 0 )
      {
LABEL_73:
        *a5 = v29;
        goto LABEL_56;
      }
      if ( v19 == 0 )
      {
LABEL_55:
        *a5 = v15;
LABEL_56:
        *a10 = a6;
        v21 = a9;
LABEL_44:
        *v21 = 0;
        return 0;
      }
      if ( v18 != 0 && v18 + v16 >= a6 )
      {
LABEL_76:
        *a5 = v29;
        v10 = a6 - v18;
        *a10 = v18;
        goto LABEL_60;
      }
      if ( v20 != 0 && v20 + v16 >= a6 )
      {
LABEL_59:
        v10 = a6 - v20;
        *a5 = v15;
        *a10 = v20;
LABEL_60:
        *a9 = v10;
        return 0;
      }
      v24 = a5;
      if ( v33 == 0 )
      {
LABEL_62:
        *v24 = 0;
        *a10 = 0;
        goto LABEL_60;
      }
      if ( v20 > v18 )
        goto LABEL_63;
LABEL_102:
      *v24 = v29;
      *a9 = v16;
      *a10 = v18;
      v23 = v18 + v16;
      goto LABEL_103;
    }
    if ( v20 <= v18 )
    {
      *a5 = v29;
      v27 = a9;
      if ( v30 <= v18 + v16 )
      {
        if ( v30 > v18 )
        {
          v28 = v30 - v18;
          *a10 = v18;
          *a9 = v28;
          goto LABEL_93;
        }
        *a10 = v30;
        goto LABEL_84;
      }
      *a10 = v18;
    }
    else
    {
      v26 = v30;
      *a5 = v15;
      v27 = a9;
      if ( v26 <= v20 + v16 )
      {
        if ( v26 > v20 )
        {
          *a10 = v20;
          *a9 = v26 - v20;
          goto LABEL_93;
        }
        *a10 = v26;
LABEL_84:
        *v27 = 0;
LABEL_93:
        v23 = *a10 + *v27;
        goto LABEL_103;
      }
      *a10 = v20;
    }
    *v27 = v16;
    goto LABEL_93;
  }
  if ( v12 != -1 )
  {
    sub_100149D8(4, off_10408934[0], 413, (const char *)0x12);
    goto LABEL_11;
  }
  sub_100149D8(4, off_10408934[0], 406, (const char *)0x3D);
LABEL_9:
  sub_10066292(Destination, (int)"user excluded", 0);
  return 1;
}
