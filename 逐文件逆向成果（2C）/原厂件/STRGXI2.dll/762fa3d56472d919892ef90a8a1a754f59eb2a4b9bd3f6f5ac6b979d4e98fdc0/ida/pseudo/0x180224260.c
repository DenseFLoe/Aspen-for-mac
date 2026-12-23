__int64 __fastcall sub_180224260(__time64_t a1, _DWORD *a2)
{
  struct tm *v3; // rax
  __time64_t Time; // [rsp+20h] [rbp-48h] BYREF

  Time = a1;
  v3 = j__gmtime64_1(&Time);
  if ( v3 != nullptr )
  {
    a2[294] = v3->tm_mday;
    a2[295] = v3->tm_mon;
    a2[296] = v3->tm_year + 1900;
  }
  return 0;
}
