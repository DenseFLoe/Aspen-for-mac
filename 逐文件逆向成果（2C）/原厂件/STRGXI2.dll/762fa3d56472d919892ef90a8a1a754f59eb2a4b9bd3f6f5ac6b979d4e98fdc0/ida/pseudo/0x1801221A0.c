__int64 __fastcall sub_1801221A0(__time64_t *a1)
{
  __time64_t Time; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 == nullptr )
    return 5003;
  if ( j__time64(&Time) < 0 )
    return 5002;
  *a1 = Time;
  return 0;
}
