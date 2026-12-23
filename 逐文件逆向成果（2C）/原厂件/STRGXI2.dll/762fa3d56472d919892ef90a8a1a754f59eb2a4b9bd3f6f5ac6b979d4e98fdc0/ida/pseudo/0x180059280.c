__int64 __fastcall sub_180059280(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __time64_t v4; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 <= 0 )
    return (unsigned int)(a2 <= 0) + 10004;
  if ( a2 <= 0 )
    return 10003;
  sub_180025230(&v4);
  result = 10002;
  if ( v4 <= a2 )
    return 0;
  return result;
}
