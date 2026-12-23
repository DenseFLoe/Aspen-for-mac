int __cdecl sub_1007EC30(_DWORD *Src, int a2, int a3)
{
  int v3; // edi
  int v4; // ecx
  unsigned __int64 v6; // kr00_8
  int v7; // eax
  int v8; // eax
  int v9; // ecx
  int v10; // ebx
  int v11; // ecx
  int v12; // edx
  struct tm *v13; // eax
  int v14; // eax
  int v15; // ecx
  int v16; // edx
  unsigned int v17; // edx
  __int64 v18; // kr10_8
  __int64 v19; // rcx
  int v20; // eax
  int v21; // eax
  int v22; // ecx
  int v23; // eax
  int v24; // ebx
  unsigned int v26; // eax
  int v27; // edi
  signed __int64 v28; // kr18_8
  int v29; // eax
  int v30; // ebx
  unsigned int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  int v36; // [esp-8h] [ebp-120h]
  int v37; // [esp+10h] [ebp-108h] BYREF
  int v38; // [esp+14h] [ebp-104h]
  int v39; // [esp+18h] [ebp-100h]
  unsigned int v40; // [esp+1Ch] [ebp-FCh] BYREF
  __time64_t Time; // [esp+20h] [ebp-F8h] BYREF
  unsigned int v42; // [esp+28h] [ebp-F0h]
  int v43; // [esp+2Ch] [ebp-ECh]
  int v44; // [esp+30h] [ebp-E8h]
  __int64 v45; // [esp+34h] [ebp-E4h]
  _QWORD v46[23]; // [esp+3Ch] [ebp-DCh] BYREF
  __int64 v47; // 0:ecx.4,4:edx.4
  __int64 v48; // 0:ebx.4,4:edx.4

  v37 = 0;
  Time = 0;
  v40 = 0;
  v38 = 0;
  v43 = 0;
  v45 = 0;
  v39 = 0;
  sub_100149D8(2, off_10408B4C[0], 258, "Entered!!");
  memset(v46, 0, sizeof(v46));
  if ( Src == nullptr || Src[23] != 1 || a3 < 0 )
  {
    v3 = 5003;
    goto LABEL_88;
  }
  if ( Src[21] != 0 )
  {
    v3 = 5010;
    if ( Src[24] == 5010 )
      goto LABEL_88;
    if ( a2 == 3 && (int)Src[19] <= 0 )
      return 5003;
    if ( Src[20] == 1 )
    {
      v4 = 5001;
LABEL_85:
      v37 = v4;
      goto LABEL_86;
    }
    v4 = sub_100B1057(Src);
    v37 = v4;
    if ( v4 != 0 )
    {
LABEL_86:
      Src[24] = v4;
      sub_100149D8(2, off_10408B4C[0], 635, "leaving with return Code:%d", v4);
      v3 = v37;
      goto LABEL_88;
    }
    if ( sub_1001447C(&v40) != 0 || sub_100B108E(&Time) != 0 )
    {
      v4 = 5002;
      goto LABEL_85;
    }
    v48 = *((_QWORD *)Src + 7);
    if ( v48 <= v40 )
    {
      v42 = ((unsigned __int64)v40 - v48) >> 32;
      v44 = v40 - v48;
    }
    else
    {
      v6 = v48 - v40;
      v42 = HIDWORD(v6);
      v44 = v6;
    }
    v7 = sub_100B0877(Src[26], 0, Src[25], Src, 8u, (int)v46, nullptr);
    if ( v7 == 3514 )
    {
      if ( a2 != 1 && a2 != 2 )
        goto LABEL_26;
      v7 = sub_100B12B8(v46, Src);
      Src[21] = 1;
      if ( v7 == 0 )
        v7 = sub_100B0EE1(Src[26], 0, Src[25], Src, 8u, (int)v46, nullptr);
    }
    if ( v7 == 3531 )
    {
      v4 = 5010;
      goto LABEL_85;
    }
LABEL_26:
    v8 = sub_100B130A(&v37, v7);
    v9 = v37;
    if ( v8 != 0 )
      v9 = 5008;
    v37 = v9;
    if ( v9 == 0 )
    {
      if ( sub_100B12AB(Src) != 1 )
        goto LABEL_42;
      if ( *((_QWORD *)Src + 5) != 0 || *((_QWORD *)Src + 6) != 0 )
      {
        if ( Time > *((_QWORD *)Src + 6) )
        {
          v36 = 475;
          goto LABEL_49;
        }
        if ( Time < *((_QWORD *)Src + 5) )
        {
          v24 = 1;
          v37 = 5006;
          v39 = 1;
          sub_100149D8(4, off_10408B4C[0], 483, (const char *)0xAC);
          if ( a2 == 1 )
          {
            v4 = v37;
            goto LABEL_82;
          }
        }
        goto LABEL_42;
      }
      v10 = HIDWORD(v46[0]);
      v11 = HIDWORD(v46[1]);
      v12 = v46[1];
      if ( v46[0] != 0 || v46[1] != 0 )
      {
        Src[10] = v46[0];
        Src[11] = v10;
        Src[12] = v12;
        Src[13] = v11;
        goto LABEL_42;
      }
      v13 = sub_10014616(&Time);
      if ( v13 == nullptr )
      {
        v37 = 5008;
        goto LABEL_64;
      }
      v13->tm_sec = 0;
      v13->tm_min = 0;
      v13->tm_hour = 0;
      v14 = sub_100143D0(v13);
      v15 = 86400 * Src[5];
      HIDWORD(v19) = v16;
      v17 = Src[9];
      v18 = (unsigned int)v14 + v19;
      Src[12] = v18;
      LODWORD(v19) = Src[8];
      Src[13] = HIDWORD(v18);
      Time = __PAIR64__(HIDWORD(v19), v14);
      Src[10] = v14;
      Src[11] = HIDWORD(v19);
      if ( (v17 & (unsigned int)v19) != 0xFFFFFFFF && *((_QWORD *)Src + 6) >= __SPAIR64__(v17, v19) )
      {
        Src[12] = v19;
        Src[13] = v17;
      }
      v20 = sub_100B0933(Src[26], 0, Src[25], Src, 8u, 3, v14, SHIDWORD(v19), Src[12], Src[13], 0, 0);
      v21 = sub_100B130A(&v37, v20);
      v22 = v37;
      if ( v21 != 0 )
        v22 = 5008;
      v37 = v22;
      if ( v22 == 0 )
      {
LABEL_42:
        if ( sub_100B1291(Src) == 1 )
        {
          if ( a2 == 1 )
          {
            v43 = 1;
            v23 = Src[18] + 1;
            if ( v23 > Src[7] )
            {
              v36 = 502;
LABEL_49:
              Src[20] = 1;
              v37 = 5001;
              sub_100149D8(4, off_10408B4C[0], v36, (const char *)0x4B);
              goto LABEL_64;
            }
            Src[18] = v23;
          }
          if ( a2 == 3 && Src[18] > Src[7] )
          {
            v37 = 5001;
            Src[20] = 1;
            goto LABEL_64;
          }
        }
        if ( sub_100B129E(Src) == 1 )
        {
          v47 = *((_QWORD *)Src + 8);
          v26 = 3600 * Src[6];
          v27 = v44;
          v28 = __PAIR64__(v42, v44) + v47;
          LODWORD(v45) = v26;
          if ( (((__PAIR64__(v42, v44) + v47) >> 32) & 0x80000000) == 0LL
            && (!((v28 < 0) ^ __OFADD__(__PAIR64__(v42, v44), v47) | (HIDWORD(v28) == 0)) || (unsigned int)v28 >= v26) )
          {
            v29 = v45;
            v30 = v45 - Src[16];
            Src[17] = 0;
            v38 = v30;
            Src[16] = v29;
            v36 = 539;
            goto LABEL_49;
          }
          *((_QWORD *)Src + 8) = v28;
          v38 = v27;
        }
        v31 = v40;
        Src[15] = 0;
        Src[14] = v31;
      }
    }
LABEL_64:
    if ( sub_100B129E(Src) != 1 && sub_100B1291(Src) != 1 )
      goto LABEL_75;
    v32 = sub_100B064D(Src[26], 0, Src[25], Src, 8u, v38, v43, (int)(Src + 16), (int)(Src + 18));
    v33 = sub_100B130A(&v37, v32);
    v4 = v37;
    if ( v33 != 0 )
      v4 = 5008;
    v37 = v4;
    if ( v4 != 0 )
      goto LABEL_86;
    if ( sub_100B129E(Src) == 1 && *((_QWORD *)Src + 8) >= (int)v45 )
    {
      Src[20] = 1;
      v37 = 5001;
    }
    if ( sub_100B1291(Src) == 1 && Src[18] > Src[7] )
    {
      v4 = 5001;
      Src[20] = 1;
      v37 = 5001;
    }
    else
    {
LABEL_75:
      v4 = v37;
    }
    if ( Src[20] == 1 )
    {
      v34 = sub_100B0D96(Src[26], 0, Src[25], Src, 8u);
      if ( v34 != 0 || (v34 = sub_1002242B(0)) != 0 )
        sub_100B130A(&v37, v34);
      v4 = 5001;
      v37 = 5001;
    }
    v24 = v39;
LABEL_82:
    if ( v4 == 0 )
    {
      if ( v24 == 1 )
        v4 = 5006;
      goto LABEL_85;
    }
    goto LABEL_86;
  }
  v3 = 5005;
LABEL_88:
  if ( (a2 == 1 || a2 == 2) && v3 == 0 && a3 != 0 )
    ++Src[19];
  return v3;
}
