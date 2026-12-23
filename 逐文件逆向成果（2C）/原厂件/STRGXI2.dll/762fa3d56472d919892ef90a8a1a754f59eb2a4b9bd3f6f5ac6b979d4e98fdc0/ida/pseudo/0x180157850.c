__int64 __fastcall sub_180157850(_DWORD *a1)
{
  LONGLONG v1; // rsi
  unsigned int v3; // edi
  LARGE_INTEGER PerformanceCount; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER Frequency; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(v1) = 0;
  v3 = 3;
  if ( a1 == nullptr )
    return 2;
  if ( QueryPerformanceFrequency(&Frequency) && QueryPerformanceCounter(&PerformanceCount) )
  {
    v3 = 0;
    v1 = PerformanceCount.QuadPart / Frequency.QuadPart;
  }
  *a1 = v1;
  return v3;
}
