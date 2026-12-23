int __cdecl sub_1003E4E5(int a1, int a2)
{
  int result; // eax
  int v3; // edi
  int v4; // ecx
  void *v5; // eax
  bool v6; // zf
  int v7; // eax
  _DWORD *v8; // edx
  int v9; // ebp
  int v10; // eax
  int v11; // eax
  int v12; // ebp
  int v13; // esi
  int v14; // ecx
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  int v18; // ecx
  int v19; // ecx
  int v20; // eax
  int v21; // ecx
  int v22; // edx
  int v23; // eax
  int v24; // ecx
  int v25; // ecx
  int v26; // eax
  int v27; // ecx
  int v28; // eax
  int v29; // eax
  int v30; // edx
  int v31; // eax
  int v32; // ecx
  int v33; // edx
  int v34; // eax
  int v35; // eax
  int v36; // ecx
  int v37; // edx
  int v38; // edx
  int v39; // ecx
  int v40; // edx
  unsigned int v41; // esi
  int v42; // eax
  int v43; // esi
  int v44; // ebp
  int v45; // esi
  int v46; // ebp
  _DWORD *v47; // esi
  int v48; // ebp
  int v49; // ebp
  int v50; // ecx
  int v51; // edx
  int v52; // eax
  int v53; // ebp
  _DWORD *v54; // ecx
  int v55; // esi
  int v56; // edx
  int v57; // eax
  int v58; // ebp
  int v59; // ecx
  int v60; // edx
  int v61; // eax
  int v62; // ebp
  _DWORD *v63; // ecx
  int v64; // esi
  int v65; // edx
  int v66; // eax
  int v67; // ebp
  int v68; // esi
  int v69; // ebp
  int v70; // edx
  int v72; // esi
  int v73; // ebp
  __int64 v74; // rax
  int v75; // ecx
  int v76; // ecx
  int v77; // ecx
  int *v78; // ecx
  int v80; // eax
  int v82; // [esp-4h] [ebp-478h]
  int v83; // [esp+14h] [ebp-460h]
  int v84; // [esp+18h] [ebp-45Ch]
  int v85; // [esp+1Ch] [ebp-458h]
  int v86; // [esp+20h] [ebp-454h]
  int v87; // [esp+24h] [ebp-450h]
  int v88; // [esp+28h] [ebp-44Ch]
  int v89; // [esp+2Ch] [ebp-448h]
  int v90; // [esp+2Ch] [ebp-448h]
  int v91; // [esp+34h] [ebp-440h]
  int v92; // [esp+38h] [ebp-43Ch]
  int v93; // [esp+3Ch] [ebp-438h]
  char Buffer[200]; // [esp+40h] [ebp-434h] BYREF
  char v95[200]; // [esp+108h] [ebp-36Ch] BYREF
  char v96[200]; // [esp+1D0h] [ebp-2A4h] BYREF
  char Src[76]; // [esp+298h] [ebp-1DCh] BYREF
  char v98[200]; // [esp+2E4h] [ebp-190h] BYREF
  char v99[200]; // [esp+3ACh] [ebp-C8h] BYREF
  __int64 v100; // 0:eax.4,4:ecx.4
  __int64 v101; // 0:edx.4,4:esi.4
  unsigned __int64 v102; // 0:ecx.4,4:eax.4
  __int64 v103; // 0:ecx.4,4:edi.4

  v85 = 0;
  v86 = 0;
  v93 = 0;
  v83 = 0;
  v92 = 0;
  v84 = 23;
  v91 = 60;
  v87 = 23;
  v88 = 60;
  sub_100149D8(2, off_10405CC8[0], 2902, "Entered\n");
  if ( a2 == 0 )
    return -2;
  v3 = *(_DWORD *)(a2 + 36);
  if ( v3 == 0 )
    return -2;
  v4 = (int)*(&dword_105134A8 + a1);
  if ( v4 != 0 )
  {
    v85 = 1;
    if ( *(_DWORD *)(v4 + 19568) == 2 )
      sub_10042BB6(
        (int)&dword_10513498,
        (char *)(v4 + 4),
        (char *)(v4 + 7185),
        *(_DWORD *)(v4 + 19572),
        *(_DWORD *)(v4 + 72));
  }
  else
  {
    v5 = sub_10014645(0x4EE8u);
    *(&dword_105134A8 + a1) = v5;
    if ( v5 == nullptr )
    {
      sub_100149D8(4, off_10405CC8[0], 2936, (const char *)0x12);
      return -1;
    }
    sub_100424FE(a1);
    sub_100149D8(2, off_10405CC8[0], 2945, "Adding node to sorted LicenseInfo list.\n");
    v6 = sub_10043300(
           (int)&dword_10513498,
           (void *)(v3 + 8),
           (void *)(v3 + 7085),
           *(_DWORD *)(v3 + 19460),
           *(_DWORD *)(v3 + 76),
           a1) == -1;
    v7 = (int)*(&dword_105134A8 + a1);
    if ( v6 )
    {
      if ( v7 != 0 )
      {
        free(*(&dword_105134A8 + a1));
        *(&dword_105134A8 + a1) = nullptr;
      }
      v82 = 2959;
      goto LABEL_222;
    }
    sub_1007EB23(v7 + 19528);
  }
  sub_10042B7B(a1, *(_DWORD *)(v3 + 19424));
  *((_DWORD *)*(&dword_105134A8 + a1) + 4883) = 0;
  *((_DWORD *)*(&dword_105134A8 + a1) + 19) = *(_DWORD *)(v3 + 80);
  *((_DWORD *)*(&dword_105134A8 + a1) + 20) = *(_DWORD *)(v3 + 84);
  if ( *(_DWORD *)(v3 + 84) == 1 )
    *((_DWORD *)*(&dword_105134A8 + a1) + 21) = *(_DWORD *)(v3 + 88);
  *((_DWORD *)*(&dword_105134A8 + a1) + 61) = *(_DWORD *)(v3 + 144);
  *((_DWORD *)*(&dword_105134A8 + a1) + 62) = *(_DWORD *)(v3 + 148);
  *((_DWORD *)*(&dword_105134A8 + a1) + 63) = *(_DWORD *)(v3 + 152);
  *((_DWORD *)*(&dword_105134A8 + a1) + 1804) = *(_DWORD *)(v3 + 7116);
  *((_DWORD *)*(&dword_105134A8 + a1) + 64) = *(_DWORD *)(v3 + 156);
  *((_DWORD *)*(&dword_105134A8 + a1) + 65) = *(_DWORD *)(v3 + 160);
  *((_DWORD *)*(&dword_105134A8 + a1) + 36) = *(_DWORD *)(v3 + 140);
  *((_DWORD *)*(&dword_105134A8 + a1) + 18) = *(_DWORD *)(v3 + 76);
  sub_100029F6((char *)*(&dword_105134A8 + a1) + 4, (const char *)(v3 + 8), 64);
  sub_1000F420(*(_DWORD *)(v3 + 76), (_BYTE *)(v3 + 8), Src, 76);
  sub_100029F6((char *)*(&dword_105134A8 + a1) + 168, Src, 76);
  sub_100029F6((char *)*(&dword_105134A8 + a1) + 7185, (const char *)(v3 + 7085), 12);
  sub_100029F6((char *)*(&dword_105134A8 + a1) + 5184, (const char *)(v3 + 5084), 2001);
  *((_DWORD *)*(&dword_105134A8 + a1) + 1800) = *(_DWORD *)(v3 + 7100);
  v89 = 0;
  if ( *(int *)(v3 + 7100) > 0 )
  {
    v8 = (_DWORD *)(v3 + 208);
    do
    {
      *(_DWORD *)((char *)v8 + (_DWORD)*(&dword_105134A8 + a1) + 56 - v3) = *(v8 - 11);
      *(_DWORD *)((char *)v8 + (_DWORD)*(&dword_105134A8 + a1) + 100 - v3) = *v8;
      ++v89;
      ++v8;
    }
    while ( v89 < *(_DWORD *)(v3 + 7100) );
  }
  v90 = 0;
  if ( *(int *)(v3 + 7100) > 0 )
  {
    v9 = 0;
    do
    {
      sub_100029F6((char *)*(&dword_105134A8 + a1) + v9 + 352, (const char *)(v9 + v3 + 439 - 187), 17);
      sub_100029F6((char *)*(&dword_105134A8 + a1) + v9 + 539, (const char *)(v9 + v3 + 439), 17);
      v9 += 17;
      ++v90;
    }
    while ( v90 < *(_DWORD *)(v3 + 7100) );
  }
  *((_DWORD *)*(&dword_105134A8 + a1) + 1802) = *(_DWORD *)(v3 + 7108);
  *(_DWORD *)*(&dword_105134A8 + a1) = *(_DWORD *)(v3 + 4);
  *((_DWORD *)*(&dword_105134A8 + a1) + 30) = *(_DWORD *)(v3 + 120);
  *((_DWORD *)*(&dword_105134A8 + a1) + 31) = *(_DWORD *)(v3 + 124);
  *((_DWORD *)*(&dword_105134A8 + a1) + 32) = *(_DWORD *)(v3 + 128);
  v10 = *(_DWORD *)(v3 + 80);
  if ( v10 < 10 )
  {
    v11 = v10 - 7;
    if ( v11 == 0 || (unsigned int)(v11 - 1) <= 1 )
      *((_DWORD *)*(&dword_105134A8 + a1) + 4895) = 180;
    *((_DWORD *)*(&dword_105134A8 + a1) + 4896) = 0;
    *((_DWORD *)*(&dword_105134A8 + a1) + 4897) = 0;
    *((_DWORD *)*(&dword_105134A8 + a1) + 4898) = 0;
    *((_DWORD *)*(&dword_105134A8 + a1) + 4899) = 0;
    *((_DWORD *)*(&dword_105134A8 + a1) + 4900) = 0;
    *((_DWORD *)*(&dword_105134A8 + a1) + 4901) = 0;
  }
  if ( *(int *)(v3 + 80) >= 11 )
  {
    sub_100029F6((char *)*(&dword_105134A8 + a1) + 19636, (const char *)(v3 + 19524), 396);
  }
  else
  {
    *((_DWORD *)*(&dword_105134A8 + a1) + 4907) = 0;
    *((_DWORD *)*(&dword_105134A8 + a1) + 4908) = 0;
    *((_BYTE *)*(&dword_105134A8 + a1) + 19636) = 0;
  }
  *((_DWORD *)*(&dword_105134A8 + a1) + 4850) = *(_DWORD *)(v3 + 19300);
  v12 = 0;
  if ( *(int *)(v3 + 19300) > 0 )
  {
    v13 = 0;
    do
    {
      sub_100029F6((char *)*(&dword_105134A8 + a1) + v13 + 19404, (const char *)(v13 + v3 + 19304), 16);
      ++v12;
      v13 += 17;
    }
    while ( v12 < *(_DWORD *)(v3 + 19300) );
  }
  *((_DWORD *)*(&dword_105134A8 + a1) + 29) = *(_DWORD *)(v3 + 116);
  if ( v85 == 0 )
  {
    *((_DWORD *)*(&dword_105134A8 + a1) + 4884) = *(_DWORD *)(v3 + 19428);
    *((_DWORD *)*(&dword_105134A8 + a1) + 4885) = *(_DWORD *)(v3 + 19432);
    *((_DWORD *)*(&dword_105134A8 + a1) + 4886) = *(_DWORD *)(v3 + 19436);
    *((_DWORD *)*(&dword_105134A8 + a1) + 4887) = *(_DWORD *)(v3 + 19440);
    v14 = (int)*(&dword_105134A8 + a1);
    *(_DWORD *)(v14 + 19560) = *(_DWORD *)(v3 + 19448);
    *(_DWORD *)(v14 + 19564) = *(_DWORD *)(v3 + 19452);
    *((_DWORD *)*(&dword_105134A8 + a1) + 4888) = *(_DWORD *)(v3 + 19444);
    if ( *(int *)(v3 + 80) >= 10 )
    {
      *((_DWORD *)*(&dword_105134A8 + a1) + 4895) = *(_DWORD *)(v3 + 19468);
      *((_DWORD *)*(&dword_105134A8 + a1) + 4896) = *(_DWORD *)(v3 + 19472);
      *((_DWORD *)*(&dword_105134A8 + a1) + 4897) = *(_DWORD *)(v3 + 19476);
      *((_DWORD *)*(&dword_105134A8 + a1) + 4898) = *(_DWORD *)(v3 + 19480);
      *((_DWORD *)*(&dword_105134A8 + a1) + 4899) = *(_DWORD *)(v3 + 19484);
      *((_DWORD *)*(&dword_105134A8 + a1) + 4900) = *(_DWORD *)(v3 + 19488);
      *((_DWORD *)*(&dword_105134A8 + a1) + 4901) = *(_DWORD *)(v3 + 19492);
      *((_DWORD *)*(&dword_105134A8 + a1) + 4902) = *(_DWORD *)(v3 + 19496);
      *((_DWORD *)*(&dword_105134A8 + a1) + 4903) = *(_DWORD *)(v3 + 19500);
      *((_DWORD *)*(&dword_105134A8 + a1) + 4904) = *(_DWORD *)(v3 + 19504);
      *((_DWORD *)*(&dword_105134A8 + a1) + 4905) = *(_DWORD *)(v3 + 19508);
    }
    if ( *(int *)(v3 + 80) >= 11 )
    {
      *((_DWORD *)*(&dword_105134A8 + a1) + 4907) = *(_DWORD *)(v3 + 19516);
      *((_DWORD *)*(&dword_105134A8 + a1) + 4908) = *(_DWORD *)(v3 + 19520);
    }
    *((_DWORD *)*(&dword_105134A8 + a1) + 34) = *(_DWORD *)(v3 + 132);
    *((_DWORD *)*(&dword_105134A8 + a1) + 35) = *(_DWORD *)(v3 + 136);
    *((_DWORD *)*(&dword_105134A8 + a1) + 1803) = *(_DWORD *)(v3 + 7112);
    *((_DWORD *)*(&dword_105134A8 + a1) + 4892) = *(_DWORD *)(v3 + 19456);
    *((_DWORD *)*(&dword_105134A8 + a1) + 4893) = *(_DWORD *)(v3 + 19460);
    if ( *(int *)(v3 + 80) < 13 )
      *((_DWORD *)*(&dword_105134A8 + a1) + 5008) = 0;
    else
      *((_DWORD *)*(&dword_105134A8 + a1) + 5008) = *(_DWORD *)(v3 + 19920);
    goto LABEL_106;
  }
  if ( *(_DWORD *)(v3 + 19428) == 1 )
  {
    *((_DWORD *)*(&dword_105134A8 + a1) + 4884) = 1;
    if ( *(_DWORD *)(v3 + 19432) == 1 )
      *((_DWORD *)*(&dword_105134A8 + a1) + 4885) = 1;
  }
  if ( *(_DWORD *)(v3 + 19444) == 0 )
  {
    *((_DWORD *)*(&dword_105134A8 + a1) + 4888) = 0;
    if ( *(_DWORD *)(v3 + 80) == 7 || (unsigned int)(*(_DWORD *)(v3 + 80) - 8) <= 1 )
      *((_DWORD *)*(&dword_105134A8 + a1) + 4895) = 180;
  }
  v15 = (int)*(&dword_105134A8 + a1);
  v16 = *(_DWORD *)(v3 + 19436);
  if ( v16 > *(_DWORD *)(v15 + 19544) )
    *(_DWORD *)(v15 + 19544) = v16;
  if ( *(int *)(v3 + 80) < 10 )
    goto LABEL_89;
  v17 = (int)*(&dword_105134A8 + a1);
  v18 = *(_DWORD *)(v3 + 19472);
  if ( v18 == *(_DWORD *)(v17 + 19584) )
  {
    if ( v18 == 1 )
    {
      v19 = *(_DWORD *)(v3 + 19476);
      if ( v19 < *(_DWORD *)(v17 + 19588) )
        *(_DWORD *)(v17 + 19588) = v19;
      v20 = (int)*(&dword_105134A8 + a1);
      v21 = *(_DWORD *)(v3 + 19480);
      if ( v21 < *(_DWORD *)(v20 + 19592) )
        *(_DWORD *)(v20 + 19592) = v21;
    }
  }
  else if ( v18 == 0 )
  {
    *(_DWORD *)(v17 + 19584) = 0;
    *((_DWORD *)*(&dword_105134A8 + a1) + 4897) = 0;
    *((_DWORD *)*(&dword_105134A8 + a1) + 4898) = 0;
  }
  v22 = (int)*(&dword_105134A8 + a1);
  v23 = *(_DWORD *)(v3 + 19468);
  v24 = *(_DWORD *)(v22 + 19580);
  if ( v23 != v24 )
  {
    if ( v23 == 0 )
    {
      if ( v24 != 0 )
        goto LABEL_66;
      goto LABEL_65;
    }
    if ( v24 == 0 || v23 < v24 )
LABEL_65:
      *(_DWORD *)(v22 + 19580) = v23;
  }
LABEL_66:
  v25 = (int)*(&dword_105134A8 + a1);
  v26 = *(_DWORD *)(v3 + 19496);
  if ( *(_DWORD *)(v25 + 19608) != v26 )
  {
    if ( v26 != 1 )
      goto LABEL_72;
  }
  else if ( v26 != 1 || *(_DWORD *)(v3 + 19508) < *(_DWORD *)(v25 + 19620) )
  {
LABEL_72:
    v27 = (int)*(&dword_105134A8 + a1);
    v28 = *(_DWORD *)(v3 + 19484);
    if ( v28 != *(_DWORD *)(v27 + 19596) )
    {
      if ( v28 == 0 )
      {
        *(_DWORD *)(v27 + 19596) = 0;
        *((_DWORD *)*(&dword_105134A8 + a1) + 4900) = 0;
        *((_DWORD *)*(&dword_105134A8 + a1) + 4901) = 0;
      }
      goto LABEL_89;
    }
    if ( v28 != 1 )
      goto LABEL_89;
    v29 = *(_DWORD *)(v3 + 19488);
    v30 = *(_DWORD *)(v27 + 19600);
    if ( v29 != v30 )
    {
      if ( v29 != 0 )
      {
        if ( v30 != 0 && v29 >= v30 )
          goto LABEL_83;
      }
      else if ( v30 != 0 )
      {
        goto LABEL_83;
      }
      *(_DWORD *)(v27 + 19600) = v29;
    }
LABEL_83:
    v31 = *(_DWORD *)(v3 + 19492);
    if ( v31 == 2097150 || (v32 = (int)*(&dword_105134A8 + a1), (v33 = *(_DWORD *)(v32 + 19604)) == 2097150) )
    {
      v34 = (int)*(&dword_105134A8 + a1);
LABEL_88:
      *(_DWORD *)(v34 + 19604) = 2097150;
      goto LABEL_89;
    }
    *(_DWORD *)(v32 + 19604) = v33 + v31;
    v34 = (int)*(&dword_105134A8 + a1);
    if ( *(int *)(v34 + 19604) > 2097150 )
      goto LABEL_88;
LABEL_89:
    if ( *(int *)(v3 + 80) >= 13 )
    {
      v35 = (int)*(&dword_105134A8 + a1);
      if ( *(_DWORD *)(v35 + 20032) == 1 || (v36 = *(_DWORD *)(v3 + 19920)) == 1 )
        *(_DWORD *)(v35 + 20032) = 1;
      else
        *(_DWORD *)(v35 + 20032) = v36;
    }
    v37 = (int)*(&dword_105134A8 + a1);
    if ( *(unsigned int *)(v37 + 136) + (unsigned __int64)*(unsigned int *)(v3 + 132) >= 0xFFFFFFFE )
      *(_DWORD *)(v37 + 136) = -2;
    else
      *(_DWORD *)(v37 + 136) += *(_DWORD *)(v3 + 132);
    v38 = (int)*(&dword_105134A8 + a1);
    v102 = *(unsigned int *)(v38 + 140) + (unsigned __int64)*(unsigned int *)(v3 + 136);
    if ( v102 >= 0xFFFFFFFE )
      *(_DWORD *)(v38 + 140) = -2;
    else
      *(_DWORD *)(v38 + 140) = v102;
    *((_DWORD *)*(&dword_105134A8 + a1) + 1803) += *(_DWORD *)(v3 + 7112);
    *((_DWORD *)*(&dword_105134A8 + a1) + 4892) = *(_DWORD *)(v3 + 19456);
    v39 = (int)*(&dword_105134A8 + a1);
    if ( *(_DWORD *)(v3 + 19456) == 2 )
    {
      v40 = *(_DWORD *)(v3 + 19460);
      v41 = *(_DWORD *)(v39 + 19572);
      if ( v41 >= -1 - v40 )
      {
        *(_DWORD *)(v39 + 19572) = -1;
        goto LABEL_106;
      }
      v42 = v41 + v40;
    }
    else
    {
      v42 = *(_DWORD *)(v3 + 19460);
    }
    *(_DWORD *)(v39 + 19572) = v42;
LABEL_106:
    result = sub_1003CE69(a1, (_DWORD *)v3);
    if ( result != 0 )
      return result;
    if ( sub_10044088(a1, (void *)v3) != 0 )
      return 1;
    v43 = *(_DWORD *)(v3 + 19936);
    v44 = *(_DWORD *)(v3 + 19932);
    if ( !sub_1003E1D6(v44, v43) )
    {
      v87 = v44;
      v88 = v43;
    }
    v45 = *(_DWORD *)(v3 + 19928);
    v46 = *(_DWORD *)(v3 + 19924);
    if ( !sub_1003E1D6(v46, v45) )
    {
      v83 = v46;
      v92 = v45;
    }
    v47 = *(&dword_105134A8 + a1);
    v48 = v47[5019];
    if ( !sub_1003E1D6(v47[5018], v48) )
    {
      v84 = v47[5018];
      v91 = v48;
    }
    v49 = v47[5017];
    if ( !sub_1003E1D6(v47[5016], v49) )
    {
      v86 = v47[5016];
      v93 = v49;
    }
    if ( *(_DWORD *)(v3 + 7116) == 2 )
    {
      if ( v85 == 0 )
        goto LABEL_174;
      v59 = v47[25];
      v60 = *(_DWORD *)(v3 + 100);
      if ( v59 > v60 )
        goto LABEL_174;
      if ( v59 == v60 )
      {
        v61 = v47[24];
        if ( v61 > *(_DWORD *)(v3 + 96) )
          goto LABEL_174;
        if ( v59 == v60 )
        {
          if ( v61 == *(_DWORD *)(v3 + 96) && v47[23] > *(_DWORD *)(v3 + 92) )
            goto LABEL_174;
          if ( v59 == v60 )
          {
            v62 = v83;
            if ( v47[24] != *(_DWORD *)(v3 + 96) || v47[23] != *(_DWORD *)(v3 + 92) || v86 <= v83 )
            {
LABEL_169:
              if ( v59 != v60
                || v47[24] != *(_DWORD *)(v3 + 96)
                || v47[23] != *(_DWORD *)(v3 + 92)
                || v86 != v62
                || v93 <= v92 )
              {
                goto LABEL_175;
              }
            }
LABEL_174:
            v47[23] = *(_DWORD *)(v3 + 92);
            *((_DWORD *)*(&dword_105134A8 + a1) + 24) = *(_DWORD *)(v3 + 96);
            *((_DWORD *)*(&dword_105134A8 + a1) + 25) = *(_DWORD *)(v3 + 100);
            *((_DWORD *)*(&dword_105134A8 + a1) + 5016) = *(_DWORD *)(v3 + 19924);
            *((_DWORD *)*(&dword_105134A8 + a1) + 5017) = *(_DWORD *)(v3 + 19928);
LABEL_175:
            if ( v85 == 0 )
              goto LABEL_193;
            v63 = *(&dword_105134A8 + a1);
            v64 = *(_DWORD *)(v3 + 112);
            v65 = v63[28];
            if ( v65 < v64 )
              goto LABEL_193;
            if ( v65 != v64 )
              goto LABEL_187;
            v66 = v63[27];
            if ( v66 < *(_DWORD *)(v3 + 108) )
              goto LABEL_193;
            if ( v65 != v64 )
              goto LABEL_187;
            if ( v66 == *(_DWORD *)(v3 + 108) && v63[26] < *(_DWORD *)(v3 + 104) )
              goto LABEL_193;
            if ( v65 == v64 )
            {
              v67 = v84;
              if ( v63[27] == *(_DWORD *)(v3 + 108) && v63[26] == *(_DWORD *)(v3 + 104) && v84 < v87 )
                goto LABEL_193;
            }
            else
            {
LABEL_187:
              v67 = v84;
            }
            if ( v65 == v64
              && v63[27] == *(_DWORD *)(v3 + 108)
              && v63[26] == *(_DWORD *)(v3 + 104)
              && v67 == v87
              && v91 < v88 )
            {
              goto LABEL_193;
            }
            goto LABEL_194;
          }
        }
      }
      v62 = v83;
      goto LABEL_169;
    }
    if ( v85 == 0 )
      goto LABEL_136;
    v50 = v47[25];
    v51 = *(_DWORD *)(v3 + 100);
    if ( v50 < v51 )
      goto LABEL_136;
    if ( v50 != v51 )
      goto LABEL_130;
    v52 = v47[24];
    if ( v52 < *(_DWORD *)(v3 + 96) )
    {
LABEL_136:
      v47[23] = *(_DWORD *)(v3 + 92);
      *((_DWORD *)*(&dword_105134A8 + a1) + 24) = *(_DWORD *)(v3 + 96);
      *((_DWORD *)*(&dword_105134A8 + a1) + 25) = *(_DWORD *)(v3 + 100);
      *((_DWORD *)*(&dword_105134A8 + a1) + 5016) = *(_DWORD *)(v3 + 19924);
      *((_DWORD *)*(&dword_105134A8 + a1) + 5017) = *(_DWORD *)(v3 + 19928);
      goto LABEL_137;
    }
    if ( v50 != v51 )
      goto LABEL_130;
    if ( v52 == *(_DWORD *)(v3 + 96) && v47[23] < *(_DWORD *)(v3 + 92) )
      goto LABEL_136;
    if ( v50 == v51 )
    {
      v53 = v83;
      if ( v47[24] == *(_DWORD *)(v3 + 96) && v47[23] == *(_DWORD *)(v3 + 92) && v86 < v83 )
        goto LABEL_136;
    }
    else
    {
LABEL_130:
      v53 = v83;
    }
    if ( v50 == v51 && v47[24] == *(_DWORD *)(v3 + 96) && v47[23] == *(_DWORD *)(v3 + 92) && v86 == v53 && v93 < v92 )
      goto LABEL_136;
LABEL_137:
    if ( v85 == 0 )
      goto LABEL_193;
    v54 = *(&dword_105134A8 + a1);
    v55 = *(_DWORD *)(v3 + 112);
    v56 = v54[28];
    if ( v56 > v55 )
      goto LABEL_193;
    if ( v56 != v55 )
    {
LABEL_149:
      v58 = v84;
      goto LABEL_150;
    }
    v57 = v54[27];
    if ( v57 > *(_DWORD *)(v3 + 108) )
    {
LABEL_193:
      *((_DWORD *)*(&dword_105134A8 + a1) + 26) = *(_DWORD *)(v3 + 104);
      *((_DWORD *)*(&dword_105134A8 + a1) + 27) = *(_DWORD *)(v3 + 108);
      *((_DWORD *)*(&dword_105134A8 + a1) + 28) = *(_DWORD *)(v3 + 112);
      *((_DWORD *)*(&dword_105134A8 + a1) + 5018) = *(_DWORD *)(v3 + 19932);
      *((_DWORD *)*(&dword_105134A8 + a1) + 5019) = *(_DWORD *)(v3 + 19936);
      goto LABEL_194;
    }
    if ( v56 != v55 )
      goto LABEL_149;
    if ( v57 == *(_DWORD *)(v3 + 108) && v54[26] > *(_DWORD *)(v3 + 104) )
      goto LABEL_193;
    if ( v56 != v55 )
      goto LABEL_149;
    v58 = v84;
    if ( v54[27] == *(_DWORD *)(v3 + 108) && v54[26] == *(_DWORD *)(v3 + 104) && v84 > v87 )
      goto LABEL_193;
LABEL_150:
    if ( v56 == v55 && v54[27] == *(_DWORD *)(v3 + 108) && v54[26] == *(_DWORD *)(v3 + 104) && v58 == v87 && v91 > v88 )
      goto LABEL_193;
LABEL_194:
    sprintf_s(Buffer, 0xC7u, "%d", *((_DWORD *)*(&dword_105134A8 + a1) + 23));
    sprintf_s(v96, 0xC7u, "%d", *((_DWORD *)*(&dword_105134A8 + a1) + 24));
    sprintf_s(v95, 0xC7u, "%d", *((_DWORD *)*(&dword_105134A8 + a1) + 25));
    v68 = (int)*(&dword_105134A8 + a1);
    if ( *(int *)(v68 + 100) < 600 )
    {
      v69 = *(_DWORD *)(v68 + 20064);
      if ( sub_1003E1D6(v69, *(_DWORD *)(v68 + 20068)) )
      {
        sub_10070BAD((int)Buffer, (int)v96, (int)v95, (__time64_t *)(v68 + 152));
        v70 = (int)*(&dword_105134A8 + a1);
        v100 = *(_QWORD *)(v70 + 152);
        if ( v100 >= 86399 )
          *(_QWORD *)(v70 + 152) = v100 - 86399;
      }
      else
      {
        sprintf_s(v98, 0xC7u, "%d", v69);
        sprintf_s(v99, 0xC7u, "%d", *((_DWORD *)*(&dword_105134A8 + a1) + 5017));
        sub_10070C62((int)v99, (int)v98, (int)Buffer, (int)v96, (int)v95, (__time64_t *)*(&dword_105134A8 + a1) + 19);
      }
    }
    else
    {
      *(_DWORD *)(v68 + 152) = -1;
      *(_DWORD *)(v68 + 156) = -1;
    }
    sprintf_s(Buffer, 0xC7u, "%d", *((_DWORD *)*(&dword_105134A8 + a1) + 26));
    sprintf_s(v96, 0xC7u, "%d", *((_DWORD *)*(&dword_105134A8 + a1) + 27));
    sprintf_s(v95, 0xC7u, "%d", *((_DWORD *)*(&dword_105134A8 + a1) + 28));
    v72 = (int)*(&dword_105134A8 + a1);
    if ( *(int *)(v72 + 112) < 600 )
    {
      v73 = *(_DWORD *)(v72 + 20072);
      if ( sub_1003E1D6(v73, *(_DWORD *)(v72 + 20076)) )
      {
        sub_10070BAD((int)Buffer, (int)v96, (int)v95, (__time64_t *)(v72 + 160));
      }
      else
      {
        sprintf_s(v98, 0xC7u, "%d", v73);
        sprintf_s(v99, 0xC7u, "%d", *((_DWORD *)*(&dword_105134A8 + a1) + 5019));
        sub_10070C62((int)v99, (int)v98, (int)Buffer, (int)v96, (int)v95, (__time64_t *)*(&dword_105134A8 + a1) + 20);
      }
    }
    else
    {
      *(_DWORD *)(v72 + 160) = -1;
      *(_DWORD *)(v72 + 164) = -1;
    }
    if ( *(_DWORD *)(v3 + 7116) == 2 )
    {
      v74 = j_unknown_libname_169(0);
      sub_1004378A(a1, v74, HIDWORD(v74));
    }
    if ( *(int *)(v3 + 80) >= 16 )
    {
      sub_100029F6((char *)*(&dword_105134A8 + a1) + 20080, (const char *)(v3 + 19940), 46);
      *((_BYTE *)*(&dword_105134A8 + a1) + 20125) = 0;
      sub_100029F6((char *)*(&dword_105134A8 + a1) + 20136, (const char *)(v3 + 19996), 9);
      *((_BYTE *)*(&dword_105134A8 + a1) + 20144) = 0;
      *((_DWORD *)*(&dword_105134A8 + a1) + 5032) = *(_DWORD *)(v3 + 19988);
      *((_DWORD *)*(&dword_105134A8 + a1) + 5033) = *(_DWORD *)(v3 + 19992);
      *((_DWORD *)*(&dword_105134A8 + a1) + 5037) = *(_DWORD *)(v3 + 20008);
      *((_DWORD *)*(&dword_105134A8 + a1) + 5038) = *(_DWORD *)(v3 + 20012);
    }
    if ( *(int *)(v3 + 80) >= 17 )
    {
      v75 = (int)*(&dword_105134A8 + a1);
      *(_DWORD *)(v75 + 20160) = *(_DWORD *)(v3 + 20016);
      *(_DWORD *)(v75 + 20164) = *(_DWORD *)(v3 + 20020);
      v76 = (int)*(&dword_105134A8 + a1);
      *(_DWORD *)(v76 + 20168) = *(_DWORD *)(v3 + 20024);
      *(_DWORD *)(v76 + 20172) = *(_DWORD *)(v3 + 20028);
    }
    if ( *(int *)(v3 + 80) < 18 )
      *((_DWORD *)*(&dword_105134A8 + a1) + 5044) = 0;
    else
      *((_DWORD *)*(&dword_105134A8 + a1) + 5044) = *(_DWORD *)(v3 + 20032);
    if ( *(int *)(v3 + 80) >= 19 )
    {
      v77 = (int)*(&dword_105134A8 + a1);
      *(_DWORD *)(v77 + 20184) = *(_DWORD *)(v3 + 20552);
      *(_DWORD *)(v77 + 20188) = *(_DWORD *)(v3 + 20556);
    }
    if ( v85 != 0 )
    {
      v78 = (int *)*(&dword_105134A8 + a1);
      if ( v78[4892] == 2
        && sub_10043300((int)&dword_10513498, v78 + 1, (char *)v78 + 7185, v78[4893], v78[18], a1) == -1 )
      {
        if ( *(&dword_105134A8 + a1) != nullptr )
        {
          free(*(&dword_105134A8 + a1));
          *(&dword_105134A8 + a1) = nullptr;
        }
        v82 = 3715;
LABEL_222:
        *(&dword_105134A8 + a1) = nullptr;
        --dword_10513490;
        sub_100149D8(4, off_10405CC8[0], v82, (const char *)0x12);
        return -1;
      }
    }
    v101 = *(_QWORD *)(a2 + 88);
    if ( v101 > 0 )
    {
      v80 = (int)*(&dword_105134A8 + a1);
      if ( v80 != 0 )
      {
        v103 = *(_QWORD *)(v80 + 20056);
        if ( v101 < v103 || (HIDWORD(v103) & (unsigned int)v103) == 0xFFFFFFFF )
          *(_QWORD *)(v80 + 20056) = v101;
      }
    }
    return 0;
  }
  *(_DWORD *)(v25 + 19608) = 1;
  *((_DWORD *)*(&dword_105134A8 + a1) + 4903) = *(_DWORD *)(v3 + 19500);
  *((_DWORD *)*(&dword_105134A8 + a1) + 4904) = *(_DWORD *)(v3 + 19504);
  *((_DWORD *)*(&dword_105134A8 + a1) + 4905) = *(_DWORD *)(v3 + 19508);
  goto LABEL_72;
}
