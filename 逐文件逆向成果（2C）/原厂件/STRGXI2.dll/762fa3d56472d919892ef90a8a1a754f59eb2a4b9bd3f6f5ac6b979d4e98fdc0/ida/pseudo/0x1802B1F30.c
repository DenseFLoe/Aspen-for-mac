__int64 __fastcall sub_1802B1F30(__int64 a1)
{
  Concurrency::details::SchedulerCore::SchedulerCore((Concurrency::details::SchedulerCore *)(a1 + 8));
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  qword_1804ED160 = a1;
  *(_QWORD *)(a1 + 64) = 0;
  if ( (int)sub_18028CCD0(a1 + 24) >= 0 )
    *(_DWORD *)(a1 + 8) = 56;
  else
    byte_1804EDDE0 = 1;
  return a1;
}
