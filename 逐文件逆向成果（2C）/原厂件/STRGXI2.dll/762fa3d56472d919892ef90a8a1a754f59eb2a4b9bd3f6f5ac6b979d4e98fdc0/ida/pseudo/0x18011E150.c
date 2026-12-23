__int64 __fastcall sub_18011E150(_DWORD *a1)
{
  struct tm *v2; // rax
  struct tm *v3; // rdx
  int v5; // ecx
  int v6; // eax
  int v7; // ecx
  int v8; // eax
  __time64_t Time; // [rsp+20h] [rbp-48h] BYREF

  Time = j__time64(nullptr);
  v2 = j__localtime64(&Time);
  v3 = v2;
  if ( v2 == nullptr )
    return 0xFFFFFFFFLL;
  v5 = a1[26];
  v6 = v2->tm_year + 1900;
  if ( v6 < v5 )
    return 1;
  if ( v6 > v5 )
    return 0;
  v7 = a1[25];
  v8 = v3->tm_mon + 1;
  if ( v8 < v7 )
    return 1;
  return v8 == v7 && v3->tm_mday <= a1[24];
}
