int __cdecl sub_10076E8F(int a1, int a2, int a3)
{
  int v3; // eax
  const char *v4; // eax
  const char *v5; // eax
  __time64_t v6; // rax
  bool v7; // cc
  struct tm *v8; // eax
  __time64_t v10; // rax
  struct tm *v11; // eax
  int v12; // ebp
  char *v13; // eax
  int v14; // eax
  int v15; // ebp
  int v16; // eax
  unsigned int v17; // edi
  char *Buffer; // [esp+10h] [ebp-504h]
  __time64_t Time; // [esp+14h] [ebp-500h] BYREF
  __time64_t v20; // [esp+1Ch] [ebp-4F8h] BYREF
  char v21[64]; // [esp+48h] [ebp-4CCh] BYREF
  char v22[64]; // [esp+88h] [ebp-48Ch] BYREF
  WCHAR Str[50]; // [esp+C8h] [ebp-44Ch] BYREF
  char Destination[1000]; // [esp+12Ch] [ebp-3E8h] BYREF

  v3 = sub_1003CE15();
  *(_DWORD *)a1 = sub_10077264(v3);
  *(_DWORD *)(a1 + 4) = sub_10042294(a2);
  *(_DWORD *)(a1 + 8) = sub_10042C6A(a2);
  v4 = (const char *)sub_10044228(a2);
  sub_1020DAB0(a1 + 16, "%s", v4);
  v5 = (const char *)sub_10043C5F(a2);
  sub_1020DAB0(a1 + 80, "%s", v5);
  v6 = sub_1004244C(a2);
  v7 = *(_DWORD *)(a1 + 4) <= 15;
  Time = v6;
  if ( v7 || sub_10042BA4(a2) == -1 && sub_1003DB20(a2) == -1 || (HIDWORD(Time) & (unsigned int)Time) == 0xFFFFFFFF )
  {
    *(_DWORD *)(a1 + 92) = sub_10043EF4(a2);
    *(_DWORD *)(a1 + 96) = sub_10042C5B(a2) - 1;
    *(_DWORD *)(a1 + 100) = sub_1004377B(a2) + 1900;
    *(_DWORD *)(a1 + 3700) = sub_10042BA4(a2);
    *(_DWORD *)(a1 + 3704) = sub_1003DB20(a2);
  }
  else
  {
    v8 = sub_100144DA(&Time);
    if ( v8 == nullptr )
      return 1;
    *(_DWORD *)(a1 + 3700) = v8->tm_hour;
    *(_DWORD *)(a1 + 3704) = v8->tm_min;
    *(_DWORD *)(a1 + 92) = v8->tm_mday;
    *(_DWORD *)(a1 + 96) = v8->tm_mon;
    *(_DWORD *)(a1 + 100) = v8->tm_year + 1900;
  }
  v10 = sub_10044688(a2);
  v7 = *(_DWORD *)(a1 + 4) <= 15;
  v20 = v10;
  if ( v7 || sub_1004306A(a2) == -1 && sub_1003F7B3(a2) == -1 || (HIDWORD(v20) & (unsigned int)v20) == 0xFFFFFFFF )
  {
    *(_DWORD *)(a1 + 104) = sub_10044D33(a2);
    *(_DWORD *)(a1 + 108) = sub_10044706(a2) - 1;
    *(_DWORD *)(a1 + 112) = sub_1003E472(a2) + 1900;
    *(_DWORD *)(a1 + 3708) = sub_1004306A(a2);
    *(_DWORD *)(a1 + 3712) = sub_1003F7B3(a2);
  }
  else
  {
    v11 = sub_100144DA(&v20);
    if ( v11 == nullptr )
      return 1;
    *(_DWORD *)(a1 + 3708) = v11->tm_hour;
    *(_DWORD *)(a1 + 3712) = v11->tm_min;
    *(_DWORD *)(a1 + 104) = v11->tm_mday;
    *(_DWORD *)(a1 + 108) = v11->tm_mon;
    *(_DWORD *)(a1 + 112) = v11->tm_year + 1900;
  }
  v12 = 3;
  *(_DWORD *)(a1 + 116) = 1;
  *(_DWORD *)(a1 + 120) = 3;
  v13 = sub_10043C4E(a2);
  sub_1020DAB0(a1 + 141, "%s", v13);
  if ( a3 < 911 )
  {
    *(_DWORD *)(a1 + 2272) = 0;
    sub_1020DAB0(a1 + 2276, "%s", Default);
  }
  else
  {
    memset(v22, 0, sizeof(v22));
    memset(v21, 0, sizeof(v21));
    sub_10013977(byte_10551320, Str, 100);
    sub_10006BB6((char *)Str, v22, 0);
    sub_1000FF18(v22, v21);
    *(_DWORD *)(a1 + 2272) = 1;
    sub_1020DAB0(a1 + 2276, "%s", v21);
  }
  v14 = sub_1004307C(a2);
  *(_DWORD *)(a1 + 3556) = v14;
  if ( v14 > 7 )
    *(_DWORD *)(a1 + 3556) = 7;
  if ( *(int *)(a1 + 3556) > 0 )
  {
    Buffer = (char *)(a1 + 3560);
    v15 = 0;
    do
    {
      sub_1003D80B(a2, ++v15, Destination);
      sprintf_s(Buffer, 0x11u, "%s", Destination);
      Buffer += 17;
    }
    while ( v15 < *(_DWORD *)(a1 + 3556) );
    v12 = 3;
  }
  *(_DWORD *)(a1 + 3680) = sub_1003D3A5(a2);
  *(_DWORD *)(a1 + 3684) = sub_100443E4(a2);
  *(_DWORD *)(a1 + 12) = sub_10042A72(a2);
  *(_DWORD *)(a1 + 3696) = (sub_10065482() & 1) == 0;
  if ( *(_DWORD *)(a1 + 3696) != 0 )
    strcpy((char *)(a1 + 2142), byte_105512E0);
  else
    strcpy((char *)(a1 + 2142), byte_105512A0);
  v16 = sub_1003D9A5(a2);
  if ( v16 == 0xFFFFFFF )
  {
    *(_DWORD *)(a1 + 3688) = 0;
    *(_DWORD *)(a1 + 3692) = 0;
  }
  else
  {
    v17 = v16 / 60;
    *(_DWORD *)(a1 + 3688) = v16 / 60;
    while ( v17 % sub_1005FDBA(*(_DWORD *)(a1 + 4), v12) != 0 )
    {
      if ( --v12 < 0 )
        return 0;
    }
    *(_DWORD *)(a1 + 3692) = v12;
  }
  return 0;
}
