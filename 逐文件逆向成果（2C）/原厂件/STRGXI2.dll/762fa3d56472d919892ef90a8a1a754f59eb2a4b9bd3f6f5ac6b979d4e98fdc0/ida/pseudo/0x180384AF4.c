__int64 __fastcall GetTableIndexFromLcid(int a1)
{
  int v1; // r8d
  int v2; // r9d
  __int64 result; // rax
  __int64 v4; // rdx

  v1 = 0;
  v2 = 227;
  while ( 1 )
  {
    result = (unsigned int)((v2 + v1) / 2);
    v4 = 16LL * (int)result;
    if ( a1 == *(_DWORD *)((char *)&unk_1803F9530 + v4) )
      break;
    if ( a1 - *(_DWORD *)((char *)&unk_1803F9530 + v4) >= 0 )
      v1 = result + 1;
    else
      v2 = result - 1;
    if ( v1 > v2 )
      return 0xFFFFFFFFLL;
  }
  return result;
}
