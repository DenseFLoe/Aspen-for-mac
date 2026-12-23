__int64 __fastcall sub_1800793E0(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // esi
  int v4; // ecx
  __int64 v6; // rax
  void *v8; // rdi
  _OWORD *v9; // rcx
  _OWORD *v10; // rdx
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
  __int128 v25; // xmm1
  int v26; // r8d
  struct tm *v27; // rax
  struct tm *v28; // rcx
  int tm_year; // edx
  int v30; // r8d
  int tm_mon; // eax
  int v32; // r8d
  int v33; // eax
  int v34; // [rsp+30h] [rbp-1148h] BYREF
  void *Src; // [rsp+38h] [rbp-1140h] BYREF
  __time64_t Time[2]; // [rsp+40h] [rbp-1138h] BYREF
  _BYTE v37[724]; // [rsp+50h] [rbp-1128h] BYREF
  int v38; // [rsp+324h] [rbp-E54h]
  int v39; // [rsp+328h] [rbp-E50h]
  int v40; // [rsp+32Ch] [rbp-E4Ch]
  int v41; // [rsp+330h] [rbp-E48h]
  int v42; // [rsp+334h] [rbp-E44h]
  int v43; // [rsp+338h] [rbp-E40h]

  v1 = 0;
  v3 = 0;
  v4 = sub_180069CB0();
  v34 = v4;
  if ( v4 == -1 )
  {
    if ( (unsigned int)sub_1800AA190(&v34) != 0 )
    {
      sub_180025630(4u, off_18049DF30, 404, (const char *)0xF3);
      return 4294967294LL;
    }
    v4 = v34;
    v3 = 1;
  }
  v6 = -1;
  while ( *(_BYTE *)(a1 + v6++ + 1) != 0 )
    ;
  if ( (unsigned int)sub_1800CFC80(v4, a1, 0, (int)v6 + 1, (__int64)&Src) != 0 )
  {
    sub_180025630(4u, off_18049DF30, 416, (const char *)0x12E);
    v1 = 0xFFFFFFFE;
    goto LABEL_33;
  }
  v8 = Src;
  v9 = v37;
  v10 = Src;
  if ( (((unsigned __int8)v37 | (unsigned __int8)Src) & 0xF) != 0 )
  {
    memmove(v37, Src, 0x10E8u);
  }
  else
  {
    for ( i = 33; i != 0; --i )
    {
      v12 = *v10;
      v13 = v10[1];
      v9 += 8;
      v10 += 8;
      *(v9 - 8) = v12;
      v14 = *(v10 - 6);
      *(v9 - 7) = v13;
      v15 = *(v10 - 5);
      *(v9 - 6) = v14;
      v16 = *(v10 - 4);
      *(v9 - 5) = v15;
      v17 = *(v10 - 3);
      *(v9 - 4) = v16;
      v18 = *(v10 - 2);
      *(v9 - 3) = v17;
      v19 = *(v10 - 1);
      *(v9 - 2) = v18;
      *(v9 - 1) = v19;
    }
    v20 = v10[1];
    v21 = *((_QWORD *)v10 + 12);
    *v9 = *v10;
    v22 = v10[2];
    v9[1] = v20;
    v23 = v10[3];
    v9[2] = v22;
    v24 = v10[4];
    v9[3] = v23;
    v25 = v10[5];
    v9[4] = v24;
    v9[5] = v25;
    *((_QWORD *)v9 + 12) = v21;
  }
  free(v8);
  Src = nullptr;
  if ( (unsigned int)sub_180025230(Time) != 0 )
  {
    v26 = 429;
LABEL_16:
    sub_180025630(4u, off_18049DF30, v26, (const char *)3);
    v1 = 2509;
    goto LABEL_33;
  }
  v27 = j__localtime64(Time);
  v28 = v27;
  if ( v27 == nullptr )
  {
    v26 = 439;
    goto LABEL_16;
  }
  tm_year = v27->tm_year;
  v30 = v42 - 1;
  if ( v43 - 1900 >= tm_year )
  {
    if ( v43 - 1900 == tm_year )
    {
      tm_mon = v27->tm_mon;
      if ( v30 < tm_mon )
      {
        v1 = 215;
        goto LABEL_33;
      }
      if ( v30 == tm_mon && v41 < v28->tm_mday )
      {
        v1 = 215;
        goto LABEL_33;
      }
    }
    v32 = v39 - 1;
    if ( v40 - 1900 > tm_year
      || v40 - 1900 == tm_year && ((v33 = v28->tm_mon, v32 > v33) || v32 == v33 && v38 > v28->tm_mday) )
    {
      v1 = 216;
    }
    goto LABEL_33;
  }
  v1 = 215;
LABEL_33:
  if ( v3 == 1 )
    sub_1800AA230(&v34);
  return v1;
}
