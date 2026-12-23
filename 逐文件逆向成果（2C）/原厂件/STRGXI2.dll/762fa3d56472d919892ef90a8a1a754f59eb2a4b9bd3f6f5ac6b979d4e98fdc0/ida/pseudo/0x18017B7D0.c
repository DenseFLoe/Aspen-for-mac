__int64 __fastcall sub_18017B7D0(char a1, int *a2, int *a3)
{
  int v4; // eax
  int v5; // ecx
  __int64 result; // rax

  v4 = (*a3 + 1) % 8;
  *a3 = v4;
  if ( v4 != 7 )
    return 1;
  v5 = (*a2 + 1) % 5;
  result = 0;
  *a2 = v5;
  if ( a1 == aViman_0[v5] )
    return 2;
  return result;
}
