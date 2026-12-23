__int64 __fastcall sub_18008D310(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rsi
  size_t v6; // rdx
  size_t v7[3]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v8; // [rsp+60h] [rbp+18h] BYREF
  FILE *Stream; // [rsp+68h] [rbp+20h] BYREF

  result = sub_1800969A0(a2, &v8);
  if ( (_DWORD)result == 0 )
  {
    v5 = sub_1800959D0(v8);
    result = sub_180096940(a2, &Stream);
    if ( (_DWORD)result == 0 )
    {
      if ( ftell(Stream) == -1 )
      {
        sub_180081F10(v5, (__int64)&off_1804AAC00, 817, 2);
        return 817;
      }
      else
      {
        v6 = -1;
        do
          ++v6;
        while ( *(_BYTE *)(a1 + v6) != 0 );
        if ( (unsigned int)sub_18008CC60(a1, v6, 1u, a2, v7) != 0 )
        {
          sub_180081F10(v5, (__int64)&off_1804AAC00, 818, 2);
          return 818;
        }
        else
        {
          return sub_180096AC0(a2, Stream);
        }
      }
    }
  }
  return result;
}
