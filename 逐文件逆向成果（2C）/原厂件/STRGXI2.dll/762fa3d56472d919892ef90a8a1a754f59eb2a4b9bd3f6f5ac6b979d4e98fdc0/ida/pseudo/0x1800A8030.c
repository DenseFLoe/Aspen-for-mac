__int64 __fastcall sub_1800A8030(const char *a1, const char *a2, int a3)
{
  __int64 result; // rax
  int v7; // ebx
  int v8[4]; // [rsp+30h] [rbp-A08h] BYREF
  char String[2512]; // [rsp+40h] [rbp-9F8h] BYREF

  if ( a1 == nullptr || a2 == nullptr )
    return 15;
  memset(String, 0, 0x9C4u);
  result = sub_1800A7560(a1, a2, a3, (__int64)aGraceRecordVer_1, (__int64)String);
  if ( (_DWORD)result == 0 )
  {
    v7 = atoi(String);
    if ( v7 <= 1 )
    {
      memset(String, 0, 0x9C4u);
      result = sub_1800A7560(a1, a2, a3, (__int64)aGraceCode_4, (__int64)String);
      if ( (_DWORD)result == 0 )
      {
        result = sub_1800AB5C0(String, v8, (unsigned int)v7);
        if ( (_DWORD)result == 0 && v8[0] > 2 )
          return 17;
      }
    }
    else
    {
      return 16;
    }
  }
  return result;
}
