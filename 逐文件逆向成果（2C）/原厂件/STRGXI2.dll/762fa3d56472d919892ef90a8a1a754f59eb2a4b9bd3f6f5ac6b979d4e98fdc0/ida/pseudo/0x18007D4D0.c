__int64 __fastcall sub_18007D4D0(__int64 a1, unsigned int a2, _DWORD *a3)
{
  int v3; // ebx
  __int64 v5; // rdi
  __int64 result; // rax
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v5 = (int)a2;
  v7 = 0;
  if ( a3 == nullptr )
    return 3501;
  if ( (unsigned int)a1 > 3 )
    return 3518;
  if ( a2 - 1 > 7 )
    return 3519;
  result = sub_180080110(a1, a2, &v7, 0);
  if ( (_DWORD)result == 0 )
  {
    if ( v7 != 0 )
    {
      LOBYTE(v3) = *(_DWORD *)(v7 + 4 * v5 + 36) == 1;
      *a3 = v3;
      return 0;
    }
    else
    {
      return 3525;
    }
  }
  return result;
}
