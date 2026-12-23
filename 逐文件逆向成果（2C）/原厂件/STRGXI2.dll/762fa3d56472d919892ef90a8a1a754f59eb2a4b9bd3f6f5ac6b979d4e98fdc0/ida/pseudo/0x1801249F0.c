__int64 __fastcall sub_1801249F0(__int64 a1, __int64 a2)
{
  __int64 *v4; // rdi
  int v6; // r14d
  int v7; // r12d
  _DWORD *v8; // r15
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rsi
  int i; // edi
  int v13; // esi
  _BYTE **v14; // rdi
  __int64 v15; // r15
  _BYTE *v16; // rax
  int v17; // esi
  int v18; // eax
  _DWORD *v19; // rdi
  int v20; // eax
  int v21; // esi
  _BYTE **v22; // rdi
  _BYTE *v23; // rax
  int v24; // eax
  char v25[208]; // [rsp+20h] [rbp-388h] BYREF
  char Buffer[208]; // [rsp+F0h] [rbp-2B8h] BYREF
  char v27[208]; // [rsp+1C0h] [rbp-1E8h] BYREF
  char v28[208]; // [rsp+290h] [rbp-118h] BYREF

  *(_DWORD *)a2 = *(_DWORD *)(a1 + 4);
  sub_18002F740((void *)(a2 + 4), (_BYTE *)(a1 + 8), 65);
  *(_DWORD *)(a2 + 76) = *(_DWORD *)(a1 + 80);
  *(_DWORD *)(a2 + 80) = *(_DWORD *)(a1 + 84);
  *(_DWORD *)(a2 + 84) = *(_DWORD *)(a1 + 88);
  *(_DWORD *)(a2 + 92) = *(_DWORD *)(a1 + 92);
  *(_DWORD *)(a2 + 96) = *(_DWORD *)(a1 + 96);
  *(_DWORD *)(a2 + 100) = *(_DWORD *)(a1 + 100);
  *(_DWORD *)(a2 + 104) = *(_DWORD *)(a1 + 104);
  *(_DWORD *)(a2 + 108) = *(_DWORD *)(a1 + 108);
  *(_DWORD *)(a2 + 112) = *(_DWORD *)(a1 + 112);
  *(_DWORD *)(a2 + 116) = *(_DWORD *)(a1 + 116);
  *(_DWORD *)(a2 + 120) = *(_DWORD *)(a1 + 120);
  *(_DWORD *)(a2 + 124) = *(_DWORD *)(a1 + 124);
  *(_DWORD *)(a2 + 128) = *(_DWORD *)(a1 + 128);
  *(_DWORD *)(a2 + 136) = *(_DWORD *)(a1 + 132);
  *(_DWORD *)(a2 + 144) = *(_DWORD *)(a1 + 140);
  *(_DWORD *)(a2 + 140) = *(_DWORD *)(a1 + 136);
  snprintf(Buffer, 0xC8u, "%d", *(_DWORD *)(a1 + 92));
  snprintf(v25, 0xC8u, "%d", *(_DWORD *)(a1 + 96));
  snprintf(v27, 0xC8u, "%d", *(_DWORD *)(a1 + 100));
  v4 = (__int64 *)(a2 + 152);
  if ( *(int *)(a1 + 100) < 600 )
    sub_1800AC180(Buffer, v25, v27, (__time64_t *)(a2 + 152));
  else
    *v4 = -1;
  if ( *v4 >= 86399 )
    *v4 -= 86399;
  snprintf(Buffer, 0xC8u, "%d", *(_DWORD *)(a1 + 104));
  snprintf(v25, 0xC8u, "%d", *(_DWORD *)(a1 + 108));
  snprintf(v27, 0xC8u, "%d", *(_DWORD *)(a1 + 112));
  if ( *(int *)(a1 + 112) < 600 )
    sub_1800AC180(Buffer, v25, v27, (__time64_t *)(a2 + 160));
  else
    *(_QWORD *)(a2 + 160) = -1;
  if ( (unsigned int)sub_18001CE70(*(_DWORD *)(a1 + 76), a1 + 8, v28, 200) != 0 )
  {
    sub_180025630(4u, off_1804AF4E0[0], 1606, (const char *)0x5D);
    return 12;
  }
  else
  {
    sub_18002F740((void *)(a2 + 168), v28, 71);
    v6 = 0;
    *(_DWORD *)(a2 + 240) = *(_DWORD *)(a1 + 144);
    v7 = 0;
    *(_DWORD *)(a2 + 244) = *(_DWORD *)(a1 + 148);
    if ( *(int *)(a2 + 11200) > 0 )
    {
      v8 = (_DWORD *)(a2 + 260);
      do
      {
        *v8 = *(_DWORD *)((char *)v8 + a1 - a2 - 96);
        v8[11] = *(_DWORD *)((char *)v8 + a1 - a2 - 52);
        v9 = 17LL * v7;
        v10 = v9 + a1;
        v11 = v9 + a2;
        sub_18002F740((void *)(v9 + a2 + 348), (_BYTE *)(v9 + a1 + 252), 17);
        sub_18002F740((void *)(v11 + 535), (_BYTE *)(v10 + 439), 17);
        ++v7;
        ++v8;
      }
      while ( v7 < *(_DWORD *)(a2 + 11200) );
      v6 = 0;
    }
    for ( i = 0; i < *(_DWORD *)(a2 + 11204); ++i )
      sub_18002F740((void *)(65LL * i + a2 + 722), (_BYTE *)(65LL * i + a1 + 626), 64);
    v13 = 0;
    v14 = (_BYTE **)(a1 + 1088);
    v15 = a2 - a1;
    do
    {
      if ( *v14 == nullptr )
        break;
      v16 = sub_180025470(0x40u);
      *(_BYTE **)((char *)v14 + v15 + 96) = v16;
      if ( v16 == nullptr )
        return 2505;
      sub_18002F740(v16, *v14, 64);
      ++v13;
      ++v14;
    }
    while ( v13 < 1000 );
    *(_DWORD *)(a2 + 248) = *(_DWORD *)(a1 + 152);
    *(_DWORD *)(a2 + 252) = *(_DWORD *)(a1 + 156);
    *(_DWORD *)(a2 + 256) = *(_DWORD *)(a1 + 160);
    sub_18002F740((void *)(a2 + 9184), (_BYTE *)(a1 + 9088), 2001);
    sub_18002F740((void *)(a2 + 11185), (_BYTE *)(a1 + 11089), 12);
    v17 = 0;
    *(_DWORD *)(a2 + 11200) = *(_DWORD *)(a1 + 11104);
    *(_DWORD *)(a2 + 11204) = *(_DWORD *)(a1 + 11108);
    *(_DWORD *)(a2 + 11208) = *(_DWORD *)(a1 + 11112);
    *(_DWORD *)(a2 + 11212) = *(_DWORD *)(a1 + 11116);
    *(_DWORD *)(a2 + 11216) = *(_DWORD *)(a1 + 11120);
    v18 = *(_DWORD *)(a1 + 11124);
    *(_DWORD *)(a2 + 11220) = v18;
    if ( v18 > 0 )
    {
      v19 = (_DWORD *)(a2 + 11224);
      do
      {
        sub_18002F740((void *)(17LL * v17 + a2 + 15252), (_BYTE *)(17LL * v17 + a1 + 15156), 17);
        ++v17;
        *v19 = *(_DWORD *)((char *)v19 + a1 - a2 - 96);
        v20 = *(_DWORD *)((char *)v19++ + a1 - a2 + 12056);
        v19[3037] = v20;
      }
      while ( v17 < *(_DWORD *)(a2 + 11220) );
    }
    v21 = 0;
    v22 = (_BYTE **)(a1 + 15280);
    do
    {
      if ( *v22 == nullptr )
        break;
      v23 = sub_180025470(0x11u);
      *(_BYTE **)((char *)v22 + v15 + 96) = v23;
      if ( v23 == nullptr )
        return 2505;
      sub_18002F740(v23, *v22, 17);
      ++v21;
      ++v22;
    }
    while ( v21 < 1000 );
    v24 = *(_DWORD *)(a1 + 27308);
    *(_DWORD *)(a2 + 27404) = v24;
    if ( v24 > 0 )
    {
      do
      {
        sub_18002F740((void *)(17LL * v6 + a2 + 27408), (_BYTE *)(17LL * v6 + a2 + 27408), 16);
        ++v6;
      }
      while ( v6 < *(_DWORD *)(a2 + 27404) );
    }
    *(_DWORD *)(a2 + 27548) = *(_DWORD *)(a1 + 27440);
    *(_DWORD *)(a2 + 27552) = *(_DWORD *)(a1 + 27444);
    *(_DWORD *)(a2 + 27556) = *(_DWORD *)(a1 + 27448);
    *(_DWORD *)(a2 + 27560) = *(_DWORD *)(a1 + 27452);
    *(_QWORD *)(a2 + 27568) = *(_QWORD *)(a1 + 27464);
    *(_DWORD *)(a2 + 27564) = *(_DWORD *)(a1 + 27456);
    *(_DWORD *)(a2 + 27576) = *(_DWORD *)(a1 + 27472);
    *(_DWORD *)(a2 + 27580) = *(_DWORD *)(a1 + 27476);
    *(_DWORD *)(a2 + 27584) = *(_DWORD *)(a1 + 27480);
    *(_DWORD *)(a2 + 27588) = *(_DWORD *)(a1 + 27484);
    *(_DWORD *)(a2 + 27592) = *(_DWORD *)(a1 + 27488);
    *(_DWORD *)(a2 + 27596) = *(_DWORD *)(a1 + 27492);
    *(_DWORD *)(a2 + 27600) = *(_DWORD *)(a1 + 27496);
    *(_DWORD *)(a2 + 27604) = *(_DWORD *)(a1 + 27500);
    *(_DWORD *)(a2 + 27608) = *(_DWORD *)(a1 + 27504);
    *(_DWORD *)(a2 + 27612) = *(_DWORD *)(a1 + 27508);
    *(_DWORD *)(a2 + 27616) = *(_DWORD *)(a1 + 27512);
    *(_DWORD *)(a2 + 27620) = *(_DWORD *)(a1 + 27516);
    *(_DWORD *)(a2 + 27624) = *(_DWORD *)(a1 + 27520);
    *(_DWORD *)(a2 + 27628) = *(_DWORD *)(a1 + 27524);
    *(_DWORD *)(a2 + 27632) = *(_DWORD *)(a1 + 27528);
    *(_DWORD *)(a2 + 27636) = *(_DWORD *)(a1 + 27532);
    *(_DWORD *)(a2 + 27640) = *(_DWORD *)(a1 + 27536);
    sub_18002F740((void *)(a2 + 27644), (_BYTE *)(a1 + 27540), 396);
    *(_DWORD *)(a2 + 28040) = *(_DWORD *)(a1 + 27936);
    return 0;
  }
}
