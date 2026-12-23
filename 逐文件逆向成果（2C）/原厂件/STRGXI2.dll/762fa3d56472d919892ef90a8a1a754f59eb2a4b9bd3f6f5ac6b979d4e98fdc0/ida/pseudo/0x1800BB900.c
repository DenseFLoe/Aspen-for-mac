__int64 __fastcall sub_1800BB900(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax

  v8 = sub_18005DDD0(a1);
  if ( v8 != 0 )
  {
    v9 = v8 - 1;
    if ( v9 == 0 )
      return a2;
    v10 = v9 - 1;
    if ( v10 == 0 )
      return a3;
    v11 = v10 - 1;
    if ( v11 == 0 )
      return a4;
    if ( v11 == 1 )
      return a5;
  }
  return 0;
}
