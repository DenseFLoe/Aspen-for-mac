__int64 __fastcall sub_18008BD50(unsigned int *a1, const CHAR *a2, int a3)
{
  __int64 v4; // rcx
  __int64 v7; // rsi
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
  int v27; // [rsp+30h] [rbp-86A8h] BYREF
  int v28; // [rsp+34h] [rbp-86A4h] BYREF
  int v29; // [rsp+38h] [rbp-86A0h] BYREF
  _BYTE v30[15664]; // [rsp+40h] [rbp-8698h] BYREF
  _BYTE v31[14600]; // [rsp+3D70h] [rbp-4968h] BYREF
  int v32; // [rsp+7678h] [rbp-1060h]
  _BYTE v33[1024]; // [rsp+7AA0h] [rbp-C38h] BYREF
  _BYTE v34[1040]; // [rsp+7EA0h] [rbp-838h] BYREF
  _BYTE v35[1024]; // [rsp+82B0h] [rbp-428h] BYREF

  v4 = *a1;
  v28 = 0;
  v7 = sub_1800959D0(v4);
  sub_1800929C0(v30);
  sub_1800929C0(v31);
  if ( (unsigned int)sub_18004A9F0(a2, 0) == -1 )
  {
    sub_180081F10(v7, (__int64)&off_1804AAC00, 813, 2, a2);
    return 813;
  }
  sub_18001F070(a2);
  if ( (unsigned int)sub_180098260(a1, a2, v34, 1040) != 0 )
    goto LABEL_4;
  sub_180093F70(a1, a2, v31, &v27);
  if ( v27 == 809 )
  {
    sub_180081F10(v7, (__int64)&off_1804AAC00, 809, 2, a2);
    return 809;
  }
  if ( (unsigned int)sub_180091600(a1, v31, v35) != 0 )
    goto LABEL_4;
  v27 = sub_180093E60(a1, a2, &v29);
  if ( v27 != 0 || v29 == 0 )
  {
    sub_180081F10(v7, (__int64)&off_1804AAC00, 815, 2, a2);
    if ( a3 != 1 )
      return 815;
  }
  if ( v32 == 0 && (unsigned int)sub_180103300(a1, v34, 255) != 0 )
  {
LABEL_4:
    sub_180081F10(v7, (__int64)&off_1804AAC00, 810, 2);
    return 810;
  }
  v9 = a10UsersSandeep;
  v10 = v33;
  if ( (((unsigned __int8)v33 | (unsigned __int8)a10UsersSandeep) & 0xF) != 0 )
  {
    memmove(v33, a10UsersSandeep, 0xD2u);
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
    v33[v25++] = 0;
    v26 = (unsigned __int64)v25 < 0x400;
  }
  while ( v25 < 1024 );
  sub_180094050(a1, v34, v33);
  sub_180095E90(a1, &v28);
  return 0;
}
