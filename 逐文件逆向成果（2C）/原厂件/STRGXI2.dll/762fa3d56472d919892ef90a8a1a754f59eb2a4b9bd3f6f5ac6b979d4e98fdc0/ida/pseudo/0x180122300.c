__int64 __fastcall sub_180122300(int a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax
  unsigned int v6; // ebx
  int v7; // ebx
  _DWORD *v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h] BYREF
  unsigned int v10; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v11; // [rsp+50h] [rbp+18h] BYREF
  int v12; // [rsp+58h] [rbp+20h] BYREF

  v11 = a3;
  v9 = 0;
  v8 = nullptr;
  v12 = 0;
  v10 = 0;
  sub_180025630(2u, off_1804AF4C0[0], 177, aEntered_73);
  if ( a2 == 0 )
    return 2501;
  v6 = sub_180063610(a1, a2, (__int64)&v10, &v9);
  if ( v6 != 0 )
  {
    sub_180025630(4u, off_1804AF4C0[0], 190, (const char *)0xB5);
    return v6;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v9 + 40) + 84LL) != 1 )
    return 2501;
  result = sub_1800B2840(v9, &v8);
  if ( (_DWORD)result == 0 )
  {
    v7 = v8[21];
    if ( v7 != v11 )
    {
      result = sub_1800B00E0(v8, 6u, &v11);
      if ( (_DWORD)result != 0 )
        return result;
      if ( v7 != 0 && v11 == 0 )
        sub_1800B00E0(v8, 5u, nullptr);
    }
    return sub_180063770(a1, v10, (__int64)&v12);
  }
  return result;
}
