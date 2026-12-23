__int64 __fastcall sub_180098960(char *Source, char *a2, char *a3, int a4, int a5, int a6)
{
  __int64 result; // rax
  const char *v11; // rdx
  char Destination[2640]; // [rsp+50h] [rbp-A88h] BYREF
  _BYTE v13[24]; // [rsp+AA0h] [rbp-38h] BYREF

  result = sub_1800995D0(Source, a2);
  if ( (_DWORD)result == 0 )
  {
    memset(Destination, 0, sizeof(Destination));
    strncpy(Destination, a3, 0x9C3u);
    strncpy(&Destination[2500], a1_68, 3u);
    v11 = a1_70;
    if ( a4 == 0 )
      v11 = a0_62;
    strncpy(&Destination[2504], v11, 3u);
    *(_DWORD *)&Destination[2508] = 1;
    strncpy(&Destination[2512], Source, 0x40u);
    strncpy(&Destination[2576], a2, 0x40u);
    return sub_180099C90(14, 0, 0xFFFFFFFFLL, v13, 16, Destination, 0, a6);
  }
  return result;
}
