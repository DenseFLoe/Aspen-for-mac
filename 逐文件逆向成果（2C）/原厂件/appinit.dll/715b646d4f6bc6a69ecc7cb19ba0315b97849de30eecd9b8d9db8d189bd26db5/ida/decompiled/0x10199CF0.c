int __cdecl sub_10199CF0(_DWORD *a1)
{
  DWORD Src[2]; // [esp+0h] [ebp-10h] BYREF
  LARGE_INTEGER PerformanceCount; // [esp+8h] [ebp-8h] BYREF

  PerformanceCount.QuadPart = 0;
  Src[0] = GetCurrentThreadId();
  QueryPerformanceCounter(&PerformanceCount);
  return sub_1016DBA0(a1, Src, 0x10u, 0);
}
