__int64 __fastcall sub_1801408C0(__int64 a1)
{
  __int64 result; // rax
  int v2; // edx

  result = 1440;
  v2 = 24 * *(_DWORD *)(a1 + 4792);
  if ( *(_DWORD *)(a1 + 4756) <= 9u )
    result = 0;
  if ( (int)result > v2 )
    return (unsigned int)v2;
  return result;
}
