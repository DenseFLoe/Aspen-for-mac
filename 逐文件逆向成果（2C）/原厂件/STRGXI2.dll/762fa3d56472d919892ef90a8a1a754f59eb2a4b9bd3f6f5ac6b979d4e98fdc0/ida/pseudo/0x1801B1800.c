__int64 __fastcall sub_1801B1800(unsigned int *a1, CHAR *a2, int a3)
{
  __int64 v4; // rcx
  int v7; // esi
  char *v9; // rdx
  _OWORD *v10; // rcx
  __int64 i; // rax
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int64 v21; // rax
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int64 v25; // rax
  bool v26; // cf
  char ArgList; // [rsp+20h] [rbp-86B8h]
  int v28; // [rsp+30h] [rbp-86A8h] BYREF
  int v29; // [rsp+34h] [rbp-86A4h] BYREF
  int v30; // [rsp+38h] [rbp-86A0h] BYREF
  _BYTE v31[15664]; // [rsp+40h] [rbp-8698h] BYREF
  _BYTE v32[14600]; // [rsp+3D70h] [rbp-4968h] BYREF
  int v33; // [rsp+7678h] [rbp-1060h]
  CHAR MultiByteStr[1052]; // [rsp+7684h] [rbp-1054h] BYREF
  _BYTE v35[1024]; // [rsp+7AA0h] [rbp-C38h] BYREF
  _BYTE v36[1040]; // [rsp+7EA0h] [rbp-838h] BYREF
  _BYTE v37[1024]; // [rsp+82B0h] [rbp-428h] BYREF

  v4 = *a1;
  v29 = 0;
  v7 = sub_1801EC620(v4);
  sub_1801F31D0(v31);
  sub_1801F31D0(v32);
  if ( (unsigned int)sub_1801BAF00(a2, 0) == -1 )
  {
    sub_1801EBB00(v7, (int)&off_1804DED60, 813, 2, (char)a2);
    return 813;
  }
  sub_18018D350(a2);
  if ( (unsigned int)sub_18019C650(a1, a2, (__int64)v36, 1040) != 0 )
    goto LABEL_4;
  sub_1801F4780(a1, a2, v32, &v28);
  if ( v28 == 809 )
  {
    sub_1801EBB00(v7, (int)&off_1804DED60, 809, 2, (char)a2);
    return 809;
  }
  if ( (unsigned int)sub_1801F1E10(a1, v32, v37) != 0 )
    goto LABEL_4;
  v28 = sub_1801F4670(a1, a2, &v30);
  if ( v28 != 0 || v30 == 0 )
  {
    sub_1801EBB00(v7, (int)&off_1804DED60, 815, 2, (char)a2);
    if ( a3 != 1 )
      return 815;
  }
  if ( v33 == 0 && (unsigned int)sub_1801F55E0(a1, v36, 255) != 0 )
  {
LABEL_4:
    sub_1801EBB00(v7, (int)&off_1804DED60, 810, 2, ArgList);
    return 810;
  }
  v9 = a10UsersSandeep_0;
  v10 = v35;
  if ( (((unsigned __int8)v35 | (unsigned __int8)a10UsersSandeep_0) & 0xF) != 0 )
  {
    memmove(v35, a10UsersSandeep_0, 0xD2u);
  }
  else
  {
    for ( i = 1; i != 0; --i )
    {
      v12 = *(_OWORD *)v9;
      v13 = *((_OWORD *)v9 + 1);
      v10 += 8;
      v9 += 128;
      *(v10 - 8) = v12;
      v14 = *((_OWORD *)v9 - 6);
      *(v10 - 7) = v13;
      v15 = *((_OWORD *)v9 - 5);
      *(v10 - 6) = v14;
      v16 = *((_OWORD *)v9 - 4);
      *(v10 - 5) = v15;
      v17 = *((_OWORD *)v9 - 3);
      *(v10 - 4) = v16;
      v18 = *((_OWORD *)v9 - 2);
      *(v10 - 3) = v17;
      v19 = *((_OWORD *)v9 - 1);
      *(v10 - 2) = v18;
      *(v10 - 1) = v19;
    }
    v20 = *((_OWORD *)v9 + 1);
    v21 = *((unsigned __int16 *)v9 + 40);
    *v10 = *(_OWORD *)v9;
    v22 = *((_OWORD *)v9 + 2);
    v10[1] = v20;
    v23 = *((_OWORD *)v9 + 3);
    v10[2] = v22;
    v24 = *((_OWORD *)v9 + 4);
    v10[3] = v23;
    v10[4] = v24;
    *((_WORD *)v10 + 40) = v21;
  }
  v25 = 209;
  v26 = true;
  do
  {
    if ( !v26 )
      _report_rangecheckfailure(v10, v9);
    v35[v25++] = 0;
    v26 = (unsigned __int64)v25 < 0x400;
  }
  while ( v25 < 1024 );
  sub_1801F4860(a1, v36, v35);
  sub_1801ECAE0(a1, &v29);
  if ( v29 != 0 && (unsigned int)sub_1801BAF00(MultiByteStr, 0) != -1 )
    sub_1801494F0(MultiByteStr);
  return 0;
}
