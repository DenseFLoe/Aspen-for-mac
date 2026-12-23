__int64 __fastcall sub_18008D590(__int64 a1, _off_t *a2)
{
  __int64 result; // rax
  __int64 v5; // rsi
  unsigned int v6; // [rsp+20h] [rbp-468h] BYREF
  struct _stat64i32 Stat; // [rsp+28h] [rbp-460h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+60h] [rbp-428h] BYREF

  result = sub_1800969A0(a1, &v6);
  if ( (_DWORD)result == 0 )
  {
    v5 = sub_1800959D0(v6);
    if ( (unsigned int)sub_180096910(a1, MultiByteStr) != 0 || (unsigned int)sub_180031F70(MultiByteStr, &Stat) == -1 )
    {
      sub_180081F10(v5, (__int64)&off_1804AAC00, 817, 2);
      *a2 = -1;
      return 817;
    }
    else
    {
      *a2 = Stat.st_size;
      return 0;
    }
  }
  return result;
}
