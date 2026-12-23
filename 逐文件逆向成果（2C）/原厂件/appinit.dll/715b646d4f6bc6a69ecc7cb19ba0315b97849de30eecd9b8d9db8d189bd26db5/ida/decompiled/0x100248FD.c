int __cdecl sub_100248FD(int a1)
{
  const char *v1; // eax
  const char *v2; // esi
  const char *v3; // ecx
  const char *v4; // eax
  LARGE_INTEGER *v5; // eax
  LARGE_INTEGER *v6; // esi
  int LowPart; // edi
  int HighPart; // ebx
  LONGLONG v9; // rax
  int result; // eax
  int v11; // [esp+8h] [ebp-70h]
  int v12; // [esp+Ch] [ebp-6Ch]
  int v13; // [esp+10h] [ebp-68h]
  LARGE_INTEGER PerformanceCount; // [esp+14h] [ebp-64h] BYREF
  LARGE_INTEGER Frequency; // [esp+1Ch] [ebp-5Ch] BYREF
  __int64 v16; // [esp+24h] [ebp-54h]
  char Source[12]; // [esp+2Ch] [ebp-4Ch] BYREF
  char v18[64]; // [esp+38h] [ebp-40h] BYREF

  QueryPerformanceCounter(&PerformanceCount);
  memset(v18, 0, sizeof(v18));
  memset(Source, 0, sizeof(Source));
  v1 = (const char *)sub_10044228(a1);
  v2 = Default;
  v3 = Default;
  if ( v1 != nullptr )
    v3 = v1;
  sub_1020DAB0(v18, "%s", v3);
  v4 = (const char *)sub_10043C5F(a1);
  if ( v4 != nullptr )
    v2 = v4;
  sub_1020DAB0(Source, "%s", v2);
  v13 = sub_10042C6A(a1);
  v5 = (LARGE_INTEGER *)sub_10024D05(v18, Source, v13);
  v6 = v5;
  if ( v5 == nullptr )
    return 10007;
  LowPart = v5[10].LowPart;
  v12 = v5[11].LowPart;
  HighPart = v5[10].HighPart;
  v11 = v5[11].HighPart;
  QueryPerformanceFrequency(&Frequency);
  v9 = (PerformanceCount.QuadPart - v6[30].QuadPart) / Frequency.QuadPart;
  if ( (int)v9 >= 0 )
  {
    HighPart = (__PAIR64__(HighPart, LowPart) - (int)v9) >> 32;
    LowPart -= v9;
    if ( HighPart < 0 )
    {
      v16 = 0;
      HighPart = 0;
      LowPart = 0;
    }
    v6[30] = PerformanceCount;
  }
  result = sub_10025863((int)v18, Source, v13, LowPart, HighPart, v12, v11);
  if ( result == 0 )
  {
    v6[10].LowPart = 0;
    v6[10].HighPart = 0;
    v6[11].LowPart = 0;
    v6[11].HighPart = 0;
    v6[30].LowPart = 0;
    v6[30].HighPart = 0;
  }
  return result;
}
