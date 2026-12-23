__int64 sub_180188D80()
{
  __int64 result; // rax
  int v1; // [rsp+20h] [rbp-468h] BYREF
  _QWORD v2[3]; // [rsp+28h] [rbp-460h] BYREF
  _BYTE *v3; // [rsp+40h] [rbp-448h]
  __time64_t v4; // [rsp+48h] [rbp-440h]
  __int64 v5; // [rsp+50h] [rbp-438h]
  __int64 v6; // [rsp+58h] [rbp-430h]
  _BYTE v7[1040]; // [rsp+60h] [rbp-428h] BYREF

  v7[0] = byte_1805509F8;
  memset(&v7[1], 0, 0x40Fu);
  v1 = 1040;
  v2[1] = 0;
  v2[2] = 0;
  v3 = nullptr;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v2[0] = 56;
  result = sub_180194FE0(v7, &v1, 1);
  if ( (_DWORD)result == 0 )
  {
    v6 = 0x3B9ACA0000000001LL;
    v3 = v7;
    v4 = j__time64_1(nullptr);
    result = sub_18019D580(v2);
    if ( (_DWORD)result == -1 )
    {
      return 8;
    }
    else if ( (_DWORD)result == 0 )
    {
      return sub_18019CD50(v2);
    }
  }
  return result;
}
