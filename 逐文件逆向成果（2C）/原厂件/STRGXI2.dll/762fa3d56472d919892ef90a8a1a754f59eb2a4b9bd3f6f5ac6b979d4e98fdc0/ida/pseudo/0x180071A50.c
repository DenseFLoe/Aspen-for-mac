__int64 __fastcall sub_180071A50(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        int a5,
        char a6,
        unsigned int a7,
        unsigned int a8,
        unsigned int a9,
        unsigned int a10,
        unsigned int a11,
        int a12)
{
  int v12; // r15d
  int v15; // r13d
  __int64 *v16; // rbx
  __int64 v18; // rbx
  __int64 v19; // r12
  char *v20; // rax
  char *v21; // rdi
  char v22; // si
  int v23; // ecx
  int v24; // edx
  __int64 v25; // rax
  char *v26; // rcx
  int v27; // r9d
  char *v28; // rdx
  char v29; // al
  bool v30; // zf
  unsigned int v31; // r13d
  unsigned int v32; // esi
  __int64 v33; // r9
  unsigned int v34; // esi
  unsigned int v35; // ecx
  int v36; // [rsp+50h] [rbp-48h]
  int v37; // [rsp+54h] [rbp-44h]
  int v38; // [rsp+58h] [rbp-40h]
  int v39; // [rsp+B0h] [rbp+18h] BYREF
  int v40; // [rsp+B8h] [rbp+20h]

  v40 = a4;
  v12 = 0;
  v15 = a4;
  v36 = 0;
  v16 = &qword_18056F5A0[a3];
  v37 = 0;
  if ( *v16 == 0 )
  {
    *v16 = sub_180073E80(a3);
    if ( (int)sub_180075700(a3) < 0 )
    {
      sub_180025630(4u, off_18049D718[0], 1536, (const char *)0x12);
      return 1;
    }
  }
  v18 = *v16;
  v19 = *(_QWORD *)(v18 + 8088);
  v20 = (char *)sub_180025470(0x48u);
  v21 = v20;
  if ( v20 == nullptr )
  {
    sub_180025630(4u, off_18049D718[0], 1547, (const char *)0x12);
    return 1;
  }
  v22 = a6;
  if ( v15 != 0 )
    *((_DWORD *)v20 + 6) = (a6 & 1) != 0 || (a6 & 8) != 0;
  else
    *((_DWORD *)v20 + 6) = -1;
  v23 = v22 & 1;
  *((_DWORD *)v20 + 7) = (v22 & 1) != 0 || (v22 & 8) != 0;
  v24 = v22 & 8;
  v38 = v24;
  if ( (v22 & 8) != 0 )
  {
    v25 = sub_1800BB900(a3, *(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 104), *(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 40));
    v26 = (char *)v25;
    if ( v25 != 0 )
    {
      v28 = &v21[-v25];
      do
      {
        v29 = *v26++;
        v26[(_QWORD)v28 + 31] = v29;
      }
      while ( v29 != 0 );
      v23 = v22 & 1;
      v24 = v22 & 8;
      goto LABEL_27;
    }
    if ( dword_180517D20 == -1 )
    {
      dword_180517D20 = 0;
      v27 = 0;
    }
    else
    {
      v27 = dword_180517D20++;
    }
    sprintf(v21 + 32, "%s,%lu", aRnbodef, v27);
    v23 = v22 & 1;
    v24 = v22 & 8;
  }
  else
  {
    *((_QWORD *)v20 + 4) = 0;
    *((_QWORD *)v20 + 5) = 0;
    *((_QWORD *)v20 + 6) = 0;
    *((_QWORD *)v20 + 7) = 0;
  }
  v15 = v40;
LABEL_27:
  *(_QWORD *)v21 = a1;
  v30 = a5 == 1;
  *((_DWORD *)v21 + 2) = v15;
  *((_DWORD *)v21 + 4) = v15 != 0;
  *((_DWORD *)v21 + 3) = 1;
  *((_DWORD *)v21 + 5) = 1;
  *((_QWORD *)v21 + 8) = v19;
  *(_QWORD *)(v18 + 8088) = v21;
  if ( !v30 )
    return 0;
  v31 = a10;
  if ( v23 != 0 || (v22 & 4) != 0 || v24 != 0 )
  {
    v32 = a8;
    v33 = a11;
    *(_DWORD *)(v18 + 12) += a10;
    if ( (unsigned int)sub_1800759C0(a3, v32, v31, v33) != 0
      || (unsigned int)sub_1800627E0(a3) != 0
      && (unsigned int)sub_18005DDD0(a3) != 0
      && (unsigned int)sub_180076890(a3, v32, a12, *(_DWORD *)(a1 + 84), *(_DWORD *)(a1 + 88), *(_DWORD *)(a1 + 128)) != 0 )
    {
      *(_QWORD *)(v18 + 8088) = v19;
      free(v21);
      *(_DWORD *)(v18 + 12) -= v31;
      return 1;
    }
  }
  else if ( (unsigned int)sub_180075AA0(
                            a3,
                            *(unsigned int *)(a1 + 84),
                            *(unsigned int *)(a1 + 88),
                            *(unsigned int *)(a1 + 128)) != 0 )
  {
    *(_QWORD *)(v18 + 8088) = v19;
    free(v21);
    return 1;
  }
  if ( (unsigned int)sub_18005EC80(a3, *(_QWORD *)(a1 + 104), *(char **)(a1 + 24), &v39) == 0 )
  {
    v12 = 1;
    *(_DWORD *)(v18 + 4LL * v39 + 16) += *(_DWORD *)(a1 + 88);
  }
  if ( v38 == 0 )
    return 0;
  v34 = a7;
  v35 = *(_DWORD *)(v18 + 8076);
  if ( v35 < -1 - a7 )
  {
    *(_DWORD *)(v18 + 8076) = v35 + a7;
  }
  else
  {
    v37 = *(_DWORD *)(v18 + 8076);
    *(_DWORD *)(v18 + 8076) = -1;
    v36 = 1;
  }
  if ( ((unsigned int)sub_1800627E0(a3) == 0
     || (unsigned int)sub_18005DDD0(a3) == 0
     || (unsigned int)sub_180076440(a3, a8, v34, a9) == 0
     && (unsigned int)sub_180076A20(a3, a8, a12, *(_DWORD *)(a1 + 84), *(_DWORD *)(a1 + 160), *(_DWORD *)(a1 + 164)) == 0)
    && ((unsigned int)sub_1800627E0(a3) == 0
     || (unsigned int)sub_18005DDD0(a3) != 0
     || (unsigned int)sub_180076440(a3, a8, v34, a9) == 0) )
  {
    sub_180074510(v18 + 8080, (_DWORD)v21 + 32, v34, *(_DWORD *)(a1 + 160), a8, a12, a9, v31, a11);
    return 0;
  }
  *(_QWORD *)(v18 + 8088) = v19;
  free(v21);
  if ( v12 == 1 )
    *(_DWORD *)(v18 + 4LL * v39 + 16) -= *(_DWORD *)(a1 + 88);
  if ( v36 == 1 )
    *(_DWORD *)(v18 + 8076) = v37;
  else
    *(_DWORD *)(v18 + 8076) -= v34;
  return 1;
}
