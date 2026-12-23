int __cdecl sub_100760F8(int a1, int a2, char *a3, void *a4, char *a5, int a6, void *a7)
{
  int v7; // ebx
  int v8; // esi
  int v9; // ebp
  int v10; // eax
  int v11; // eax
  int v12; // edi
  int v13; // eax
  int v15; // eax
  void *v16; // ebp
  __int16 v17; // bx
  __int16 v18; // ax
  __int16 v19; // cx
  int v20; // eax
  int v21; // esi
  int v22; // esi
  int v23; // eax
  signed int v24; // eax
  int v25; // ebx
  char *v26; // eax
  char *v27; // esi
  char *p_Src; // eax
  const char *v29; // [esp-8h] [ebp-BF94h]
  int v31; // [esp-4h] [ebp-BF90h]
  int v32; // [esp+10h] [ebp-BF7Ch]
  int v33; // [esp+14h] [ebp-BF78h] BYREF
  int v34; // [esp+18h] [ebp-BF74h]
  int v35; // [esp+1Ch] [ebp-BF70h]
  int v36; // [esp+20h] [ebp-BF6Ch]
  int v37; // [esp+24h] [ebp-BF68h]
  unsigned int v38; // [esp+28h] [ebp-BF64h]
  int v39; // [esp+34h] [ebp-BF58h]
  int v40; // [esp+38h] [ebp-BF54h]
  int v41; // [esp+3Ch] [ebp-BF50h]
  void *Block; // [esp+40h] [ebp-BF4Ch]
  char String[24]; // [esp+44h] [ebp-BF48h] BYREF
  int v44; // [esp+5Ch] [ebp-BF30h]
  char v45[12]; // [esp+60h] [ebp-BF2Ch] BYREF
  _BYTE v46[13]; // [esp+78h] [ebp-BF14h] BYREF
  int v47; // [esp+85h] [ebp-BF07h]
  int v48; // [esp+89h] [ebp-BF03h]
  __int16 v49; // [esp+8Dh] [ebp-BEFFh]
  char v50; // [esp+8Fh] [ebp-BEFDh]
  char v51[12]; // [esp+90h] [ebp-BEFCh] BYREF
  char v52[36]; // [esp+A8h] [ebp-BEE4h] BYREF
  char Buffer[12]; // [esp+CCh] [ebp-BEC0h] BYREF
  int v54[9]; // [esp+D8h] [ebp-BEB4h] BYREF
  _BYTE v55[12]; // [esp+FCh] [ebp-BE90h] BYREF
  _DWORD v56[5]; // [esp+108h] [ebp-BE84h] BYREF
  int v57[38]; // [esp+11Ch] [ebp-BE70h] BYREF
  char Destination[128]; // [esp+234h] [ebp-BD58h] BYREF
  char v59[128]; // [esp+31Ch] [ebp-BC70h] BYREF
  char Source[104]; // [esp+39Ch] [ebp-BBF0h] BYREF
  char v61[4]; // [esp+404h] [ebp-BB88h] BYREF
  char v62; // [esp+408h] [ebp-BB84h]
  int v63; // [esp+448h] [ebp-BB44h]
  char v64; // [esp+44Ch] [ebp-BB40h]
  char v65; // [esp+48Ch] [ebp-BB00h]
  int v66; // [esp+4CCh] [ebp-BAC0h]
  int v67; // [esp+4D0h] [ebp-BABCh]
  char v68; // [esp+4D4h] [ebp-BAB8h]
  int v69; // [esp+514h] [ebp-BA78h]
  char v70; // [esp+51Ch] [ebp-BA70h]
  int v71; // [esp+575h] [ebp-BA17h]
  char v72; // [esp+579h] [ebp-BA13h]
  char v73; // [esp+5B9h] [ebp-B9D3h]
  char v74; // [esp+9BAh] [ebp-B5D2h]
  char Str1[1600]; // [esp+9E4h] [ebp-B5A8h] BYREF
  int v76[930]; // [esp+1024h] [ebp-AF68h] BYREF
  char Str[7500]; // [esp+1EACh] [ebp-A0E0h] BYREF
  _BYTE v78[1504]; // [esp+3BF8h] [ebp-8394h] BYREF
  char v79[30001]; // [esp+41D8h] [ebp-7DB4h] BYREF
  char Src; // [esp+BB89h] [ebp-403h] BYREF

  v46[12] = 0;
  v47 = 0;
  v48 = 0;
  v49 = 0;
  v50 = 0;
  v39 = 0;
  v7 = 0;
  v32 = 0;
  v40 = 0;
  v8 = 0;
  v41 = 0;
  memset(v45, 0, sizeof(v45));
  v9 = 0;
  memset(&v57[5], 0, 129);
  memset(&String[12], 0, 0xCu);
  memset(&v54[1], 0, 0x20u);
  memset(&v52[12], 0, 0x15u);
  memset(Destination, 0, sizeof(Destination));
  strncpy(Destination, "reserved1", 0x7Fu);
  memset(Str, 0, sizeof(Str));
  memset(v51, 0, sizeof(v51));
  strncpy(v79, "---", 0x1D4Bu);
  v79[7499] = 0;
  Src = 0;
  sub_1002485D(v56);
  sub_10005E9B((int)v78);
  memset(Source, 0, 0x65u);
  v10 = sub_1003CE15();
  v35 = v10;
  if ( v10 >= 920 )
  {
    if ( sub_1002334D("!!!", 22, a3, (char)v45) == 0 )
    {
      v41 = unknown_libname_126(v55);
      goto LABEL_4;
    }
LABEL_14:
    sub_100149D8(4, off_10408AEC[0], 515, (const char *)0x17);
    sub_100029F6(a4, "Split failed", 7500);
    return 2;
  }
  if ( v10 < 910 )
  {
    if ( v10 < 800 )
      v13 = sub_1002334D("!!!", 19, a3, (char)v45);
    else
      v13 = sub_1002334D("!!!", 20, a3, (char)v45);
  }
  else
  {
    v13 = sub_1002334D("!!!", 21, a3, (char)v45);
  }
  if ( v13 != 0 )
    goto LABEL_14;
LABEL_4:
  sub_10024788((int)v56, v59);
  v36 = unknown_libname_126(v51);
  v38 = strtoul(String, nullptr, 10);
  v11 = unknown_libname_126(v46);
  v34 = v11;
  if ( v11 == 8 )
  {
    v12 = 8;
    v34 = 1;
  }
  else
  {
    v12 = 0;
    if ( v11 == 0 )
    {
      sub_100029F6(a4, "invalid requestFlag", 7500);
      return 2;
    }
  }
  if ( v38 == 0 )
  {
    sub_100029F6(a4, "internal error", 7500);
    return 2;
  }
  if ( v38 > sub_10043022(a1) )
  {
    sub_100029F6(a4, "insufficient units", 7500);
    return 2;
  }
  sprintf_s(Buffer, 0xBu, "%d", 2);
  Buffer[11] = 0;
  Block = sub_10023853("!!!", 19);
  if ( Block == nullptr )
  {
    sub_100149D8(4, off_10408AEC[0], 600, (const char *)0x26);
    sub_100029F6(a4, "construct failed", 7500);
    return 2;
  }
  v15 = sub_100437E5(a1);
  v37 = v15;
  if ( v12 != 8 )
  {
    if ( sub_1003D161(a1) == 0 )
    {
      sub_100029F6(a4, Default, 7500);
      v16 = Block;
      v31 = -2;
      goto LABEL_176;
    }
    v15 = v37;
  }
  v44 = v34 & 1;
  if ( (v34 & 1) == 0 )
  {
LABEL_143:
    v21 = v35;
    if ( v35 < 800 )
      goto LABEL_163;
    memset(v76, 0, sizeof(v76));
    if ( sub_10042A72(a1) != 0 )
    {
      sub_10076E8F(v76, a1, v35);
      if ( v35 >= 840 )
        BYTE2(v76[151]) = 0;
      else
        LOBYTE(v76[134]) = 0;
      if ( v9 != 1 )
      {
        v33 = v7;
        sub_1000A701((int)v61, v7, 0, Source);
        strncpy((char *)&v76[31], Source, 0xFu);
        v76[30] = v7;
        HIBYTE(v76[34]) = 0;
        v76[29] = v38;
        v22 = sub_100AFA67(v35);
        v23 = sub_10042294(a1);
        if ( v22 < v23 )
          v23 = v22;
        v76[1] = v23;
        if ( v23 >= 18 )
          sub_10043921(a1, &v76[929]);
        v21 = v35;
        sub_100AF79E((int)v76, Str, 1, v35);
        v24 = strlen(Str);
        if ( v35 < 840 )
        {
          if ( v24 <= 350 )
            goto LABEL_163;
          if ( v36 != 1 )
            goto LABEL_160;
        }
        else
        {
          if ( v24 <= 1872 )
            goto LABEL_163;
          if ( v36 != 1 )
            goto LABEL_160;
        }
        return 5;
      }
    }
LABEL_160:
    sub_100029F6(Str, Default, 7500);
    goto LABEL_163;
  }
  if ( v35 >= 800 )
  {
    if ( v15 != 0 )
      goto LABEL_143;
    sub_1000529B((int)v61, Str1);
    v17 = *(_DWORD *)v61 != 0;
    if ( v62 != 0 )
      v17 |= 2u;
    if ( v63 != 0 )
      v17 |= 4u;
    if ( v64 != 0 )
      v17 |= 8u;
    if ( v65 != 0 )
      v17 |= 0x10u;
    if ( v66 != 0 )
      v17 |= 0x20u;
    if ( v67 != 0 )
      v17 |= 0x40u;
    if ( v68 != 0 )
      v17 |= 0x80u;
    if ( v69 != 0 )
      v17 |= 0x100u;
    if ( v70 != 0 )
      v17 |= 0x200u;
    if ( v72 != 0 )
      v17 |= 0x800u;
    if ( v73 != 0 )
      v17 |= 0x1000u;
    if ( v74 != 0 )
      v17 |= 0x2000u;
    if ( v71 != 0 )
      v17 |= 0x400u;
    if ( sub_1003F7C5(a1) == -1 )
    {
      v29 = "internal error";
    }
    else
    {
      v37 = sub_1003F799(a1);
      if ( v37 == -1 || (v39 = sub_10042A8C(a1)) == -1 || (v40 = sub_100443CA(a1)) == -1 )
      {
        v9 = 1;
        sub_100029F6(a4, "internal error", 7500);
      }
      v18 = v37;
      if ( ((v37 & 1) == 0 || (v17 & 1) != 0)
        && ((v37 & 2) == 0 || (v17 & 2) != 0)
        && ((v37 & 4) == 0 || (v17 & 4) != 0)
        && ((v37 & 8) == 0 || (v17 & 8) != 0)
        && ((v37 & 0x10) == 0 || (v17 & 0x10) != 0)
        && ((v37 & 0x20) == 0 || (v17 & 0x20) != 0)
        && ((v37 & 0x40) == 0 || (v17 & 0x40) != 0)
        && ((v37 & 0x80u) == 0 || (v17 & 0x80u) != 0)
        && ((v37 & 0x100) == 0 || (v17 & 0x100) != 0)
        && ((v37 & 0x200) == 0 || (v17 & 0x200) != 0)
        && ((v37 & 0x800) == 0 || (v17 & 0x800) != 0)
        && ((v37 & 0x1000) == 0 || (v17 & 0x1000) != 0)
        && ((v37 & 0x2000) == 0 || (v17 & 0x2000) != 0) )
      {
        if ( (v37 & 0x400) != 0 && (v17 & 0x400) == 0 )
        {
          v9 = 1;
          sub_100029F6(a4, "required lock fields not found", 7500);
          v18 = v37;
        }
        if ( v9 != 1 )
        {
          v19 = v18 | v39;
          if ( (v17 & 1) != 0 && (v19 & 1) != 0 )
          {
            v8 = 1;
            v20 = 1;
            v32 = 1;
          }
          else
          {
            v20 = 0;
          }
          if ( (v17 & 2) != 0 && (v19 & 2) != 0 )
          {
            v20 |= 2u;
            v32 = v20;
            ++v8;
          }
          if ( (v17 & 4) != 0 && (v19 & 4) != 0 )
          {
            v20 |= 4u;
            v32 = v20;
            ++v8;
          }
          if ( (v17 & 8) != 0 && (v19 & 8) != 0 )
          {
            v20 |= 8u;
            v32 = v20;
            ++v8;
          }
          if ( (v17 & 0x10) != 0 && (v19 & 0x10) != 0 )
          {
            v20 |= 0x10u;
            v32 = v20;
            ++v8;
          }
          if ( (v17 & 0x20) != 0 && (v19 & 0x20) != 0 )
          {
            v20 |= 0x20u;
            v32 = v20;
            ++v8;
          }
          if ( (v17 & 0x40) != 0 && (v19 & 0x40) != 0 )
          {
            v20 |= 0x40u;
            v32 = v20;
            ++v8;
          }
          if ( (v17 & 0x80u) != 0 && (v19 & 0x80u) != 0 )
          {
            v20 |= 0x80u;
            v32 = v20;
            ++v8;
          }
          if ( (v17 & 0x100) != 0 && (v19 & 0x100) != 0 )
          {
            v20 |= 0x100u;
            v32 = v20;
            ++v8;
          }
          if ( (v17 & 0x200) != 0 && (v19 & 0x200) != 0 )
          {
            v20 |= 0x200u;
            v32 = v20;
            ++v8;
          }
          if ( (v17 & 0x800) != 0 && (v19 & 0x800) != 0 )
          {
            v20 |= 0x800u;
            v32 = v20;
            ++v8;
          }
          if ( (v17 & 0x1000) != 0 && (v19 & 0x1000) != 0 )
          {
            v20 |= 0x1000u;
            v32 = v20;
            ++v8;
          }
          if ( (v17 & 0x2000) != 0 && (v19 & 0x2000) != 0 )
          {
            v20 |= 0x2000u;
            v32 = v20;
            ++v8;
          }
          if ( (v17 & 0x400) != 0 && (v19 & 0x400) != 0 )
          {
            v32 = v20 | 0x400;
            ++v8;
          }
          if ( v8 < v40 )
          {
            v9 = 1;
            sub_100029F6(a4, "not enough lock fields", 7500);
          }
          v7 = v32;
          v33 = v32;
          if ( v9 != 1 )
            goto LABEL_143;
          goto LABEL_60;
        }
LABEL_59:
        v7 = 0;
LABEL_60:
        if ( v36 == 1 )
          return 4;
        goto LABEL_143;
      }
      v29 = "required lock fields not found";
    }
    v9 = 1;
    sub_100029F6(a4, v29, 7500);
    goto LABEL_59;
  }
  v21 = v35;
LABEL_163:
  v16 = Block;
  v25 = sub_100735C4(a1, (char *)Block, v79, a5, 1, v54, &v33, v57, v34, 0, 1, v41, a6, a7);
  sprintf_s(v52, 0xBu, "%d", v33);
  v52[11] = 0;
  if ( v44 != 0 && (v34 & 2) == 0 )
  {
    if ( v25 != 0 )
    {
      p_Src = &Src;
      if ( v25 != 3 )
        p_Src = v79;
      sub_100029F6(a4, p_Src, 7500);
    }
    else
    {
      *(_DWORD *)(v57[4] + 100) = -1;
      if ( v21 < 800 )
        v26 = sub_10023853("!!!", 4);
      else
        v26 = sub_10023853("!!!", 5);
      v27 = v26;
      if ( v26 != nullptr )
      {
        sub_100029F6(a4, v26, 7500);
        free(v27);
      }
      else
      {
        sub_100029F6(a4, "construct failed", 7500);
      }
    }
    goto LABEL_177;
  }
  sub_100029F6(a4, "internal error", 7500);
  v31 = 2;
LABEL_176:
  v25 = v31;
LABEL_177:
  free(v16);
  return v25;
}
