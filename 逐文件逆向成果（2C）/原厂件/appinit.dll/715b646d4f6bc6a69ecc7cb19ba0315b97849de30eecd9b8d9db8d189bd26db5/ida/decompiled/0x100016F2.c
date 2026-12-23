__int64 __cdecl sub_100016F2(__int64 a1)
{
  __int64 v3; // 0:ebx.4,4:ebp.4

  v3 = a1 - 2000;
  if ( a1 > 2000 )
    --v3;
  return 16 * (v3 / 100 - v3 / 400);
}
