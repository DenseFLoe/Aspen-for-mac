char *__fastcall sub_1800734B0(__int64 a1, unsigned int a2, int a3, int a4)
{
  int v4; // r15d
  __int64 v5; // rbx
  int v8; // edi
  _QWORD *v9; // r13
  __int64 *v10; // rbx
  __int64 v11; // rsi
  char *result; // rax
  const char *v13; // rdx
  __int64 v14; // rax
  _DWORD *v15; // rdi
  __int64 v16; // r14
  unsigned int v17; // eax
  unsigned int v18; // r12d
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rbx
  char *v22; // rdi
  __int64 v23; // rax
  __int64 v24; // rcx
  unsigned int v26; // ebx
  _BYTE *v27; // rax
  _BYTE *v28; // rsi
  int v29; // [rsp+E0h] [rbp-80h]
  int v30; // [rsp+E4h] [rbp-7Ch]
  int v31; // [rsp+E8h] [rbp-78h]
  int v32; // [rsp+ECh] [rbp-74h]
  int v33; // [rsp+F0h] [rbp-70h]
  int v34; // [rsp+F4h] [rbp-6Ch]
  int v36; // [rsp+FCh] [rbp-64h]
  int v37; // [rsp+100h] [rbp-60h]
  char v39[16]; // [rsp+110h] [rbp-50h] BYREF
  char v40[16]; // [rsp+120h] [rbp-40h] BYREF
  char v41[16]; // [rsp+130h] [rbp-30h] BYREF
  char v42[16]; // [rsp+140h] [rbp-20h] BYREF
  char v43[16]; // [rsp+150h] [rbp-10h] BYREF
  char v44[16]; // [rsp+160h] [rbp+0h] BYREF
  char v45[16]; // [rsp+170h] [rbp+10h] BYREF
  char v46[16]; // [rsp+180h] [rbp+20h] BYREF
  char v47[16]; // [rsp+190h] [rbp+30h] BYREF
  char v48[16]; // [rsp+1A0h] [rbp+40h] BYREF
  unsigned __int8 v49[8]; // [rsp+1B0h] [rbp+50h] BYREF
  __int64 v50; // [rsp+1B8h] [rbp+58h]
  __int64 v51; // [rsp+1C0h] [rbp+60h]
  __int64 v52; // [rsp+1C8h] [rbp+68h]
  __int64 v53; // [rsp+1D0h] [rbp+70h]
  __int64 v54; // [rsp+1D8h] [rbp+78h]
  __int64 v55; // [rsp+1E0h] [rbp+80h]
  __int64 v56; // [rsp+1E8h] [rbp+88h]
  char v57[16]; // [rsp+1F0h] [rbp+90h] BYREF
  char v58[16]; // [rsp+200h] [rbp+A0h] BYREF
  char v59[16]; // [rsp+210h] [rbp+B0h] BYREF
  char v60[16]; // [rsp+220h] [rbp+C0h] BYREF
  char v61[16]; // [rsp+230h] [rbp+D0h] BYREF
  char v62[16]; // [rsp+240h] [rbp+E0h] BYREF
  char v63[16]; // [rsp+250h] [rbp+F0h] BYREF
  char v64[24]; // [rsp+260h] [rbp+100h] BYREF
  char Buffer[24]; // [rsp+278h] [rbp+118h] BYREF
  unsigned __int8 v66[32]; // [rsp+290h] [rbp+130h] BYREF
  unsigned __int8 Ptr[64]; // [rsp+2B0h] [rbp+150h] BYREF
  _BYTE v68[64]; // [rsp+2F0h] [rbp+190h] BYREF
  _BYTE v69[64]; // [rsp+330h] [rbp+1D0h] BYREF
  _BYTE v70[80]; // [rsp+370h] [rbp+210h] BYREF
  char Destination[112]; // [rsp+3C0h] [rbp+260h] BYREF

  v4 = 0;
  v5 = (int)a2;
  v8 = 0;
  v30 = 0;
  v34 = 0;
  v33 = 0;
  v31 = 0;
  v32 = 0;
  v29 = 0;
  *(_QWORD *)v49 = 0;
  v50 = 0;
  v51 = 0;
  v52 = 0;
  v53 = 0;
  v54 = 0;
  v55 = 0;
  v56 = 0;
  memset(Destination, 0, 0x65u);
  v9 = (_QWORD *)qword_18056F5A0[v5];
  v37 = sub_1800627E0(v5);
  v36 = sub_18005DDD0(v5);
  if ( v9 == nullptr )
    return nullptr;
  v10 = (__int64 *)v9[1011];
  if ( v10 == nullptr )
    return nullptr;
  while ( 1 )
  {
    v11 = *v10;
    if ( v8 == a3 && *(_DWORD *)(v11 + 124) == -1 )
      break;
    if ( *(_DWORD *)(v11 + 124) == -1 )
      ++v8;
    v10 = (__int64 *)v10[8];
    if ( v10 == nullptr )
      return nullptr;
  }
  sub_18002F740(Ptr, *(_BYTE **)(v11 + 16), 64);
  if ( a4 < 7 )
    sub_1800274A0((char *)Ptr);
  sub_18002F740(v66, *(_BYTE **)(v11 + 24), 32);
  if ( v37 == 0 )
    sub_18002F740(v49, (_BYTE *)(112LL * *(int *)(v11 + 84) + *v9 + 36LL), 64);
  if ( a4 < 7 )
    sub_1800274A0((char *)v49);
  if ( a4 >= 13 || *(__int64 *)(v11 + 64) < 0x7FFFFFFF )
    snprintf(Buffer, 0x14u, "%I64d", *(_QWORD *)(v11 + 64));
  else
    snprintf(Buffer, 0x14u, "%I64d", 0x7FFFFFFF);
  if ( a4 >= 13 || *(__int64 *)(v11 + 72) < 0x7FFFFFFF )
    snprintf(v64, 0x14u, "%I64d", *(_QWORD *)(v11 + 72));
  else
    snprintf(v64, 0x14u, "%I64d", 0x7FFFFFFF);
  if ( a4 >= 13 )
  {
    v13 = *(const char **)(v11 + 176);
    if ( v13 != nullptr && *v13 != 0 )
    {
      strncpy(Destination, v13, 0x64u);
      Destination[100] = 0;
    }
  }
  snprintf(v40, 0xBu, "%ld", *(_DWORD *)(v11 + 96));
  snprintf(v44, 0xBu, "%ld", *(_DWORD *)(a1 + 128));
  snprintf(v42, 0xBu, "%ld", *(_DWORD *)(v11 + 4));
  sub_18002F740(v70, *(_BYTE **)(v11 + 104), 70);
  sub_18002F740(v69, *(_BYTE **)(v11 + 32), 64);
  if ( a4 < 7 )
    sub_1800274A0((char *)Ptr);
  sub_18002F740(v68, *(_BYTE **)(v11 + 40), 64);
  snprintf(v41, 0xBu, "%d", *(_DWORD *)(v11 + 88));
  snprintf(v43, 0xBu, "%d", *(_DWORD *)(v11 + 92));
  snprintf(v45, 0xBu, "%d", *((_DWORD *)v10 + 3));
  snprintf(v46, 0xBu, "%d", *((_DWORD *)v10 + 4));
  if ( a4 >= 7 )
    snprintf(v39, 0xBu, "%d", *(_DWORD *)(v11 + 132));
  if ( a4 == 8 )
  {
    v14 = sub_180074830(a2, v10 + 4);
    if ( v14 != 0 )
    {
      v15 = (_DWORD *)sub_180024DB0(v14);
      v16 = (int)v15[11];
      v30 = v15[8];
      v17 = sub_180074E40(a2, (unsigned int)v16, v15);
      v18 = v17;
      if ( (_DWORD)v16 != 0 )
      {
        if ( v17 == -1 )
          goto LABEL_40;
      }
      else if ( v17 == -1 )
      {
        sub_18002F740(v49, aRnbodefteammem, 64);
        v34 = 0;
        v31 = v15[9];
        v33 = 0;
        v29 = *((_DWORD *)v10 + 4);
        v32 = 0;
        goto LABEL_40;
      }
      if ( v36 != 0 )
      {
        v19 = 88LL * (int)v17;
        sub_18002F740(
          v49,
          (_BYTE *)(*(_QWORD *)(*(_QWORD *)(*v9 + 112 * v16 + 104) + v19 + 80) + 36LL + 112LL * *(int *)(v11 + 84)),
          64);
        v20 = *(_QWORD *)(*(_QWORD *)(*v9 + 112 * v16 + 104) + v19 + 80);
        v34 = v30 - *(_DWORD *)(v20 + 24);
        v31 = *(_DWORD *)(v20 + 28);
        v33 = sub_180074EE0(a2, (unsigned int)v16, v18);
        v21 = *(_QWORD *)(*(_QWORD *)(*v9 + 112 * v16 + 104) + v19 + 80);
        v32 = sub_180061710(a2) - *(_DWORD *)(v21 + 8);
        v4 = sub_180074F70(a2, (unsigned int)v16, v18);
        v29 = *(_DWORD *)(v21 + 12);
      }
      else
      {
        sub_18002F740(v49, (_BYTE *)(112 * v16 + *v9 + 36LL), 64);
      }
    }
LABEL_40:
    snprintf(v61, 0xBu, "%lu", v30);
    snprintf(v62, 0xBu, "%lu", *(_DWORD *)(v11 + 160) - *(_DWORD *)(v11 + 164));
    snprintf(v58, 0xBu, "%lu", *(_DWORD *)(v11 + 164));
    snprintf(v59, 0xBu, "%lu", v34);
    snprintf(v57, 0xBu, "%lu", v33);
    snprintf(v47, 0xBu, "%lu", v31);
    snprintf(v60, 0xBu, "%d", v32);
    snprintf(v63, 0xBu, "%d", v4);
    snprintf(v48, 0xBu, "%d", v29);
    return sub_180035770(asc_18049D964, 25, (__int64)Ptr, (__int64)v66);
  }
  if ( a4 > 7 )
  {
    if ( a4 >= 13 )
      return sub_180035770(asc_18049D968, 26, (__int64)Ptr, (__int64)v66);
    return sub_180035770(asc_18049D964, 25, (__int64)Ptr, (__int64)v66);
  }
  result = sub_180035770(asc_18049D96C, 15, (__int64)Ptr, (__int64)v66);
  v22 = result;
  if ( result == nullptr )
    return nullptr;
  if ( a4 == 7 )
  {
    v23 = -1;
    v24 = -1;
    do
      ++v24;
    while ( v22[v24] != 0 );
    while ( v39[++v23] != 0 )
      ;
    v26 = v24 + v23 + 5;
    v27 = sub_180025470(v26);
    v28 = v27;
    if ( v27 != nullptr )
    {
      sub_18002F740(v27, v22, (int)v26);
      sub_18002F7A0(v28, v39, (int)v26);
      sub_18002F7A0(v28, asc_18049D970, (int)v26);
      free(v22);
      return v28;
    }
    free(v22);
    sub_180025630(
      4u,
      off_18049D748[0],
      3956,
      (const char *)0x12,
      v49,
      Buffer,
      v40,
      v64,
      v44,
      v42,
      v70,
      v69,
      v68,
      v41,
      v43,
      v45,
      v46);
    return nullptr;
  }
  return result;
}
