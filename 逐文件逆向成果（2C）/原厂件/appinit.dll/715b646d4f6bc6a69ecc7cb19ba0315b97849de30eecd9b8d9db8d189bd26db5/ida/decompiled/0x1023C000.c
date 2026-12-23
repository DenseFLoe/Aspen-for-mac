wchar_t *sub_1023C000()
{
  wchar_t *v0; // ebx
  int v1; // eax
  void *v2; // edi
  size_t v3; // ecx
  wchar_t *v4; // esi
  int v5; // esi
  unsigned int v6; // edx
  char *v7; // ecx
  __int16 v8; // ax
  wchar_t *v9; // ecx
  __int16 v10; // ax
  wchar_t v12[500]; // [esp+8h] [ebp-554h] BYREF
  struct _TIME_ZONE_INFORMATION TimeZoneInformation; // [esp+3F0h] [ebp-16Ch] BYREF
  wchar_t String[32]; // [esp+49Ch] [ebp-C0h] BYREF
  SYSTEMTIME v15; // [esp+4DCh] [ebp-80h] BYREF
  SYSTEMTIME v16; // [esp+4ECh] [ebp-70h] BYREF
  struct _FILETIME FileTime; // [esp+4FCh] [ebp-60h] BYREF
  struct _FILETIME v18; // [esp+504h] [ebp-58h] BYREF
  WCHAR LCData[2]; // [esp+50Ch] [ebp-50h] BYREF
  int v20; // [esp+510h] [ebp-4Ch]
  int v21; // [esp+514h] [ebp-48h]
  int v22; // [esp+518h] [ebp-44h]
  int v23; // [esp+51Ch] [ebp-40h]
  int v24; // [esp+520h] [ebp-3Ch]
  int v25; // [esp+524h] [ebp-38h]
  int v26; // [esp+528h] [ebp-34h]
  int v27; // [esp+52Ch] [ebp-30h]
  int v28; // [esp+530h] [ebp-2Ch]
  struct _SYSTEMTIME UniversalTime; // [esp+534h] [ebp-28h] BYREF
  struct _SYSTEMTIME SystemTime; // [esp+544h] [ebp-18h] BYREF
  double v31; // [esp+554h] [ebp-8h]

  v0 = nullptr;
  memset(v12, 0, sizeof(v12));
  *(_DWORD *)LCData = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v1 = 2 * GetLocaleInfoW(0x800u, 0x59u, LCData, 9) - 2;
  *(WCHAR *)((char *)LCData + v1) = 45;
  GetLocaleInfoW(0x800u, 0x5Au, (WCHAR *)((char *)&LCData[1] + v1), 9);
  v2 = calloc(wcslen(LCData) + 1, 2u);
  if ( v2 != nullptr )
  {
    v3 = 2 * wcslen(LCData);
    if ( v3 + 2 < v3 )
      v3 += 2;
    memmove(v2, LCData, v3);
  }
  v4 = nullptr;
  memset(&SystemTime, 0, sizeof(SystemTime));
  GetLocalTime(&SystemTime);
  memset(&TimeZoneInformation, 0, sizeof(TimeZoneInformation));
  if ( GetTimeZoneInformation(&TimeZoneInformation) != -1 )
  {
    memset(&UniversalTime, 0, sizeof(UniversalTime));
    TzSpecificLocalTimeToSystemTime(&TimeZoneInformation, &SystemTime, &UniversalTime);
    String[30] = 0;
    v15 = UniversalTime;
    v16 = SystemTime;
    SystemTimeToFileTime(&v16, &FileTime);
    SystemTimeToFileTime(&v15, &v18);
    v31 = (double)(__int64)(*(_QWORD *)&v18 - *(_QWORD *)&FileTime);
    v5 = (int)(v31 * 0.0000001 / 60.0);
    HIDWORD(v31) = v5 % 60;
    v6 = (int)(((unsigned __int64)(2004318071LL * v5) >> 32) - v5) >> 5;
    if ( v5 <= 0 )
      sub_1023B310(
        (int)String,
        30,
        aOnWi3,
        SystemTime.wHour,
        SystemTime.wMinute,
        SystemTime.wSecond,
        v6 + (v6 >> 31),
        abs32(SHIDWORD(v31)));
    else
      sub_1023B310(
        (int)String,
        30,
        aOnE,
        SystemTime.wHour,
        SystemTime.wMinute,
        SystemTime.wSecond,
        v6 + (v6 >> 31),
        HIDWORD(v31));
    v4 = _wcsdup(String);
  }
  if ( v2 != nullptr )
  {
    if ( v4 != nullptr )
    {
      sub_1023B310((int)v12, 500, "Ahuj|zjl!-,w~)Odd~7)>az", v2, v4);
      v0 = _wcsdup(v12);
    }
    v7 = (char *)v2;
    do
    {
      v8 = *(_WORD *)v7;
      v7 += 2;
    }
    while ( v8 != 0 );
    memset(v2, 0, 2 * ((v7 - ((_BYTE *)v2 + 2)) >> 1));
    free(v2);
  }
  if ( v4 != nullptr )
  {
    v9 = v4;
    do
      v10 = *v9++;
    while ( v10 != 0 );
    memset(v4, 0, 2 * (v9 - (v4 + 1)));
    free(v4);
  }
  return v0;
}
