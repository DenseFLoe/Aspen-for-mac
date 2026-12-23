int __cdecl sub_1001447C(_DWORD *a1)
{
  int v1; // edi
  LONGLONG v3; // rax
  LARGE_INTEGER PerformanceCount; // [esp+10h] [ebp-10h] BYREF
  LARGE_INTEGER Frequency; // [esp+18h] [ebp-8h] BYREF

  v1 = 3;
  if ( a1 == nullptr )
    return 2;
  if ( QueryPerformanceFrequency(&Frequency) && QueryPerformanceCounter(&PerformanceCount) )
  {
    v3 = PerformanceCount.QuadPart / Frequency.QuadPart;
    v1 = 0;
  }
  else
  {
    LODWORD(v3) = 0;
  }
  *a1 = v3;
  return v1;
}
