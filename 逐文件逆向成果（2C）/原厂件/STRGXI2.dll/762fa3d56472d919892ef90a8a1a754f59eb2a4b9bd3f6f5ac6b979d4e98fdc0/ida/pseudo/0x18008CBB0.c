__int64 __fastcall sub_18008CBB0(__int64 a1, int a2, int a3)
{
  __int64 result; // rax
  __int64 v7; // rdi
  FILE *Stream; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+58h] [rbp+20h] BYREF

  result = sub_180096940(a1, &Stream);
  if ( (_DWORD)result == 0 )
  {
    result = sub_1800969A0(a1, &v9);
    if ( (_DWORD)result == 0 )
    {
      v7 = sub_1800959D0(v9);
      if ( fseek(Stream, a2, a3) == -1 )
      {
        sub_180081F10(v7, (__int64)&off_1804AAC00, 817, 2);
        return 817;
      }
      else
      {
        return sub_180096AC0(a1, Stream);
      }
    }
  }
  return result;
}
