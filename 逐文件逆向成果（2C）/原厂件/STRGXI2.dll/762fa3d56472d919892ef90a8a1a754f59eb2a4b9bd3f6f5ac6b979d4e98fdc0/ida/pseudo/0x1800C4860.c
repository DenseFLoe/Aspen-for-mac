__int64 __fastcall sub_1800C4860(unsigned int a1)
{
  struct tm *v2; // rax
  struct tm *v3; // rdi
  __time64_t v5; // rdi
  __time64_t v6; // rax
  __time64_t v7; // [rsp+20h] [rbp-48h] BYREF
  int v8; // [rsp+28h] [rbp-40h] BYREF
  __time64_t Time; // [rsp+30h] [rbp-38h] BYREF
  char v10[8]; // [rsp+38h] [rbp-30h] BYREF
  char v11[8]; // [rsp+40h] [rbp-28h] BYREF
  char Buffer[8]; // [rsp+48h] [rbp-20h] BYREF

  v7 = 0;
  v8 = 1;
  Time = j__time64(nullptr);
  v2 = j__localtime64(&Time);
  v3 = v2;
  if ( v2 != nullptr
    && ((sprintf(Buffer, "%d", v2->tm_mday),
         sprintf(v10, "%d", v3->tm_mon + 1),
         sprintf(v11, "%d", v3->tm_year),
         sub_1800AC180(Buffer, v10, v11, &v7),
         v7 -= 86400LL,
         (v5 = sub_180064F30(a1)) == -1)
     || (v6 = sub_180064ED0(a1)) == -1
     || (v6 > Time || v5 >= v7) && v5 <= Time
     || (unsigned int)sub_1800636C0(a1, &v8) == 0) )
  {
    return 0;
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
