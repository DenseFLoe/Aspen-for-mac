int __cdecl sub_1007E42C(
        int a1,
        unsigned int a2,
        char *Source,
        char *a4,
        char *a5,
        char *a6,
        char *a7,
        char *a8,
        char *a9,
        int a10,
        int a11,
        __int64 a12)
{
  int v13; // ebx
  char *v14; // eax
  char *v15; // eax
  char *v16; // ecx
  char *v17; // edi
  char *v18; // edx
  const char *v19; // eax
  char *v20; // eax
  size_t v21; // esi
  size_t v22; // eax
  char *v23; // eax
  char *v24; // esi
  _DWORD *v25; // [esp+8h] [ebp-6B0h]
  char v26[12]; // [esp+Ch] [ebp-6ACh] BYREF
  char Destination[100]; // [esp+18h] [ebp-6A0h] BYREF
  _BYTE v28[32]; // [esp+7Ch] [ebp-63Ch] BYREF
  WCHAR WideCharStr[50]; // [esp+9Ch] [ebp-61Ch] BYREF
  char v30[100]; // [esp+100h] [ebp-5B8h] BYREF
  char Str[100]; // [esp+164h] [ebp-554h] BYREF
  char v32[32]; // [esp+1C8h] [ebp-4F0h] BYREF
  char v33[516]; // [esp+1E8h] [ebp-4D0h] BYREF
  char v34[100]; // [esp+3ECh] [ebp-2CCh] BYREF
  char v35[100]; // [esp+450h] [ebp-268h] BYREF
  char v36[516]; // [esp+4B4h] [ebp-204h] BYREF

  if ( sub_1007E974(a1) == 2 )
    return 1;
  v13 = 0;
  v33[0] = 0;
  v36[0] = 0;
  if ( a2 > 7 )
    return 1;
  v25 = (_DWORD *)(a1 + 4 * a2 + 128);
  if ( *v25 == 1 && (a2 == 4 || a2 == 5) )
    return 0;
  sub_1007EB84(a2, v32, 0x1Eu);
  Destination[0] = 0;
  if ( Source != nullptr && *Source != 0 )
    strcpy(Destination, Source);
  if ( a4 != nullptr && *a4 != 0 )
  {
    if ( Destination[0] != 0 )
      strcat(Destination, ":");
    strcat(Destination, a4);
  }
  if ( a5 != nullptr && *a5 != 0 )
  {
    if ( Destination[0] != 0 )
      strcat(Destination, ",");
    strcat(Destination, a5);
  }
  if ( a6 != nullptr && *a6 != 0 )
  {
    sub_10013977(a6, WideCharStr, 100);
    strcpy(v35, (const char *)WideCharStr);
    sub_1020DAB0(Str, " by user %s", (const char *)WideCharStr);
  }
  else
  {
    Str[0] = 0;
  }
  if ( a7 != nullptr && *a7 != 0 )
  {
    sub_10013977(a7, WideCharStr, 100);
    if ( Str[0] != 0 )
    {
      v14 = &Str[strlen(Str)];
      sub_1020DAB0(v14, " (group %s)", WideCharStr);
    }
    else
    {
      sub_1020DAB0(Str, " by user from group %s", WideCharStr);
    }
  }
  if ( a8 != nullptr && *a8 != 0 )
  {
    sub_10013977(a8, WideCharStr, 100);
    strcpy(v34, (const char *)WideCharStr);
    sub_1020DAB0(v30, " on host %s", (const char *)WideCharStr);
  }
  else
  {
    v30[0] = 0;
  }
  if ( a9 != nullptr && *a9 != 0 )
  {
    sub_10013977(a9, WideCharStr, 100);
    if ( v30[0] != 0 )
    {
      v15 = &v30[strlen(v30)];
      sub_1020DAB0(v15, " (group %s)", WideCharStr);
    }
    else
    {
      sub_1020DAB0(v30, " on host from group %s", WideCharStr);
    }
  }
  if ( a12 < 0 )
  {
    v28[0] = 0;
    v26[0] = 0;
  }
  else
  {
    sub_1020DAB0(v26, "%I64d", a12);
    sub_1020DAB0(v28, " of %s", v26);
  }
  v16 = "NONE";
  if ( a8 == nullptr || (v17 = v34, *a8 == 0) )
    v17 = "NONE";
  if ( a6 == nullptr || (v18 = v35, *a6 == 0) )
    v18 = "NONE";
  v19 = "NONE";
  if ( v26[0] != 0 )
    v19 = v26;
  if ( Destination[0] != 0 )
    v16 = Destination;
  sub_1020DAB0(v36, "%s %s %s %s %s", v32, v16, v18, v17, v19);
  switch ( a2 )
  {
    case 0u:
      sub_1020DAB0(v33, "Alert: Soft limit%s exceeded for feature %s\n      %s%s\n", v28, Destination, Str, v30);
      break;
    case 1u:
      sub_1020DAB0(v33, "Alert: License limit%s reached for feature %s\n      %s%s\n", v28, Destination, Str, v30);
      break;
    case 2u:
      sub_1020DAB0(v33, "Alert: License denied at max usage%s for feature %s\n      %s%s\n", v28, Destination, Str, v30);
      break;
    case 3u:
      sub_1020DAB0(
        v33,
        "Alert: Key expired: License returned for feature %s\n       probably while still in use%s%s\n",
        Destination,
        Str,
        v30);
      break;
    case 4u:
      sub_1020DAB0(v33, "Alert: Maintenance date reached for feature %s\n", Destination);
      break;
    case 5u:
      sub_1020DAB0(v33, "Alert: Expiration date reached for feature %s\n", Destination);
      break;
    case 6u:
      sub_1020DAB0(v33, "Alert: Application %s started\n      %s%s\n", Destination, Str, v30);
      break;
    case 7u:
      sub_1020DAB0(v33, "Alert: Application %s terminated\n      %s%s\n", Destination, Str, v30);
      break;
  }
  if ( *(_DWORD *)(a1 + 16 * a2) == 1 )
  {
    v20 = *(char **)(a1 + 164);
    if ( v20 != nullptr && v33[0] != 0 && sub_100B0637(v20, (int)Default, v33) != 0 )
      v13 = 2;
  }
  if ( *(_DWORD *)(a1 + 16 * a2 + 4) == 1 && *(_DWORD *)(a1 + 168) != 0 && v36[0] != 0 )
  {
    v21 = strlen(*(const char **)(a1 + 168));
    v22 = strlen(v36);
    v23 = (char *)sub_10014645(v21 + 5 + v22);
    v24 = v23;
    if ( v23 == nullptr )
      return 2;
    strcpy(v23, *(const char **)(a1 + 168));
    strcat(v24, (const char *)asc_102DD8D4);
    strcat(v24, v36);
    if ( (int)WinExec(v24, 1u) < 32 )
      v13 = 2;
  }
  *v25 = 1;
  return v13;
}
