void __fastcall __noreturn sub_180029690(int a1, __int64 a2)
{
  __int64 (__fastcall **pExceptionObject)(void *); // [rsp+20h] [rbp-28h] BYREF
  int v3; // [rsp+28h] [rbp-20h]
  __int64 v4; // [rsp+30h] [rbp-18h]
  __int64 v5; // [rsp+38h] [rbp-10h]

  v3 = a1;
  v4 = a2;
  v5 = 0;
  pExceptionObject = &off_1803E2078;
  throw (_com_error *)&pExceptionObject;
}
