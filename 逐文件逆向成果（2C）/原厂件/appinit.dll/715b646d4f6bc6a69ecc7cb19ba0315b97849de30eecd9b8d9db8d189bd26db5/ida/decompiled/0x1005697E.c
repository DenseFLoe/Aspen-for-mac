BOOL __cdecl sub_1005697E(__time64_t *a1, LPFILETIME lpFileTime)
{
  WORD *v2; // esi
  SYSTEMTIME SystemTime; // [esp+8h] [ebp-28h] BYREF
  SYSTEMTIME v5; // [esp+18h] [ebp-18h] BYREF
  __time64_t Time; // [esp+28h] [ebp-8h] BYREF

  Time = *a1;
  memset(&SystemTime, 0, sizeof(SystemTime));
  v2 = (WORD *)sub_10014616(&Time);
  memset(&v5, 0, sizeof(v5));
  v5.wSecond = *v2;
  v5.wMinute = v2[2];
  v5.wHour = v2[4];
  v5.wDay = v2[6];
  v5.wDayOfWeek = v2[12];
  v5.wMonth = v2[8] + 1;
  v5.wYear = v2[10] + 1900;
  sub_100567BE(&v5, &SystemTime);
  return SystemTimeToFileTime(&SystemTime, lpFileTime);
}
