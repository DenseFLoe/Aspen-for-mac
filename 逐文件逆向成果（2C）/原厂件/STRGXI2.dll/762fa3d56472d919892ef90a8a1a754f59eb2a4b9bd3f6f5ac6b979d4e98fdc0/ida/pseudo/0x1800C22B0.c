__int64 __fastcall sub_1800C22B0(__int64 a1, unsigned int a2)
{
  int v4; // eax
  int v5; // ecx
  const char *v6; // rax
  const char *v7; // rax
  int v8; // eax
  int v9; // ebp
  const char *v10; // rax
  int v11; // eax
  int i; // esi
  char *v13; // rcx
  char v14; // al
  char *v15; // rdx
  char v16; // al
  int v17; // ecx
  unsigned int v18; // edi
  char v20[1008]; // [rsp+20h] [rbp-428h] BYREF

  v4 = sub_180070C50();
  if ( v4 < 840 )
    v5 = (unsigned int)(v4 - 800) <= 0x1E;
  else
    v5 = 2;
  *(_DWORD *)a1 = v5;
  *(_DWORD *)(a1 + 4) = sub_180062AD0(a2);
  *(_DWORD *)(a1 + 8) = sub_180061970(a2);
  v6 = (const char *)sub_18005D780(a2);
  sprintf((char *const)(a1 + 16), "%s", v6);
  v7 = (const char *)sub_18005D7D0(a2);
  sprintf((char *const)(a1 + 80), "%s", v7);
  *(_DWORD *)(a1 + 92) = sub_180062BA0(a2);
  *(_DWORD *)(a1 + 96) = sub_180062B80(a2) - 1;
  *(_DWORD *)(a1 + 100) = sub_180062B60(a2) + 1900;
  *(_DWORD *)(a1 + 104) = sub_18005D920(a2);
  *(_DWORD *)(a1 + 108) = sub_18005D900(a2) - 1;
  v8 = sub_18005D8E0(a2);
  v9 = 3;
  *(_DWORD *)(a1 + 116) = 1;
  *(_DWORD *)(a1 + 112) = v8 + 1900;
  *(_DWORD *)(a1 + 120) = 3;
  v10 = (const char *)sub_18005D730(a2);
  sprintf((char *const)(a1 + 141), "%s", v10);
  *(_DWORD *)(a1 + 2272) = 0;
  sprintf((char *const)(a1 + 2276), "%s", (const char *)&unk_18052ECEB);
  v11 = sub_180062780(a2);
  *(_DWORD *)(a1 + 3556) = v11;
  if ( v11 > 7 )
    *(_DWORD *)(a1 + 3556) = 7;
  for ( i = 0; i < *(_DWORD *)(a1 + 3556); ++i )
  {
    sub_18005E8E0(a2, i + 1, (__int64)v20);
    sprintf((char *const)(17LL * i + a1 + 3560), "%s", v20);
  }
  *(_DWORD *)(a1 + 3680) = sub_180062A70(a2);
  *(_DWORD *)(a1 + 3684) = sub_180062AA0(a2);
  *(_DWORD *)(a1 + 12) = sub_180062A40(a2);
  *(_DWORD *)(a1 + 3696) = (sub_1800BB9A0() & 1) == 0;
  if ( *(_DWORD *)(a1 + 3696) != 0 )
  {
    v15 = (char *)&unk_180573460;
    do
    {
      v16 = *v15++;
      v15[a1 - (_QWORD)&unk_180573460 + 2141] = v16;
    }
    while ( v16 != 0 );
  }
  else
  {
    v13 = (char *)&unk_180573420;
    do
    {
      v14 = *v13++;
      v13[a1 - (_QWORD)&unk_180573420 + 2141] = v14;
    }
    while ( v14 != 0 );
  }
  v17 = sub_18005D800(a2);
  if ( v17 == 0xFFFFFFF )
  {
    *(_QWORD *)(a1 + 3688) = 0;
  }
  else
  {
    v18 = v17 / 60;
    *(_DWORD *)(a1 + 3688) = v17 / 60;
    while ( v18 % (unsigned int)sub_1800AE960(*(_DWORD *)(a1 + 4), v9) != 0 )
    {
      if ( --v9 < 0 )
        return 0;
    }
    *(_DWORD *)(a1 + 3692) = v9;
  }
  return 0;
}
