__int64 __fastcall sub_1800AF030(__int64 a1)
{
  bool v1; // cc
  unsigned int v2; // ecx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 4764) <= 9u;
  v2 = *(_DWORD *)(a1 + 1704);
  result = 30000;
  if ( v1 )
    result = 0;
  if ( (unsigned int)result > v2 )
    return v2;
  return result;
}
