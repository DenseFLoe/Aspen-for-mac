__int64 __fastcall sub_180196D70(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 v4; // rbx
  __int64 result; // rax
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v4 = (int)a2;
  v6 = 0;
  if ( a3 == nullptr )
    return 3501;
  if ( (unsigned int)a1 > 3 )
    return 3518;
  if ( a2 - 1 > 0xA )
    return 3519;
  result = sub_18019A160(a1, a2, &v6, 0);
  if ( (_DWORD)result == 0 )
  {
    if ( v6 != 0 )
    {
      *a3 = *(_DWORD *)(v6 + 4 * v4 + 96);
      return 0;
    }
    else
    {
      return 3525;
    }
  }
  return result;
}
