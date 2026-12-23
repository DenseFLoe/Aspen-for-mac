__int64 __fastcall sub_18008D4F0(__int64 a1, int *a2)
{
  __int64 result; // rax
  __int64 v5; // rsi
  int v6; // eax
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF
  FILE *Stream; // [rsp+48h] [rbp+20h] BYREF

  result = sub_1800969A0(a1, &v7);
  if ( (_DWORD)result == 0 )
  {
    v5 = sub_1800959D0(v7);
    result = sub_180096940(a1, &Stream);
    if ( (_DWORD)result == 0 )
    {
      v6 = ftell(Stream);
      *a2 = v6;
      if ( v6 == -1 )
      {
        sub_180081F10(v5, (__int64)&off_1804AAC00, 817, 2);
        return 817;
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}
