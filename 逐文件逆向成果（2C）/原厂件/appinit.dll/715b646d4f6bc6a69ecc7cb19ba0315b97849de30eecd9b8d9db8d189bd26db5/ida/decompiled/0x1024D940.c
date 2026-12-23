void *__cdecl sub_1024D940(void *a1)
{
  struct tm Tm; // [esp+8h] [ebp-54h] BYREF
  _DWORD v3[8]; // [esp+2Ch] [ebp-30h]
  __time64_t Time; // [esp+4Ch] [ebp-10h] BYREF
  __time64_t v5; // [esp+54h] [ebp-8h] BYREF

  unknown_libname_169(&v5);
  Time = v5;
  _gmtime64_s(&Tm, &Time);
  v3[7] = 0;
  v3[0] = Tm.tm_year + 1900;
  v3[1] = Tm.tm_mon + 1;
  v3[3] = Tm.tm_mday;
  v3[2] = Tm.tm_wday;
  v3[4] = Tm.tm_hour;
  v3[5] = Tm.tm_min;
  v3[6] = Tm.tm_sec;
  qmemcpy(a1, v3, 32);
  return a1;
}
