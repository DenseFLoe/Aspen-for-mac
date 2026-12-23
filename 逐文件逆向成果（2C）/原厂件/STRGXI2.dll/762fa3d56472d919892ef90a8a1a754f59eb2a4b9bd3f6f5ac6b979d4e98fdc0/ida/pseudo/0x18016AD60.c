__int64 __fastcall sub_18016AD60(__int64 a1)
{
  __int64 result; // rax
  int v3; // edi
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 == 0 )
    return 109;
  *(_DWORD *)(a1 + 68) = 0;
  v3 = sub_18017E870();
  if ( v3 == 0 )
    return 109;
  result = sub_18016A6E0((__int64)&v4);
  if ( (_DWORD)result == 0 )
  {
    *(_DWORD *)(a1 + 68) = v3 ^ (v4 + v4 / 0xFFFFFFFFLL);
    return 0;
  }
  return result;
}
