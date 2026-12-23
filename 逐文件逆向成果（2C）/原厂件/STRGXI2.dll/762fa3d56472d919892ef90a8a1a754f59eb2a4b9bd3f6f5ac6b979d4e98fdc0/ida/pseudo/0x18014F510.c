__int64 __fastcall sub_18014F510(unsigned int a1, _DWORD *a2, __int64 a3, int a4)
{
  __int64 v4; // rdi
  int v7; // ebp
  __int64 v8; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // [rsp+30h] [rbp-138h]
  char Buffer[8]; // [rsp+40h] [rbp-128h] BYREF
  __int64 v15; // [rsp+48h] [rbp-120h]
  int v16; // [rsp+50h] [rbp-118h]
  _BYTE v17[208]; // [rsp+60h] [rbp-108h] BYREF

  v4 = a4;
  if ( a2 == nullptr || a3 == 0 )
    return 30;
  sub_180154A30(v17, a3, 200);
  sub_18014B330(v17);
  sub_18014B6D0(v17);
  *(_QWORD *)Buffer = 0;
  v15 = 0;
  v16 = 0;
  snprintf(Buffer, 0x13u, "%u", v4);
  v7 = a2[395] - 1;
  if ( (int)v4 <= v7 )
  {
    if ( (int)v4 < 0 )
    {
      v10 = sub_18013E400(a1);
      sub_180145D00(v10, (__int64)&off_1804B3C20, 5, 2, aClientNumber_9, Buffer, 0);
      return 5;
    }
    if ( (unsigned int)sub_180166460(v17) == 0 || *a2 != 0 )
    {
      if ( (unsigned int)sub_1801664A0(v17) != 0 )
      {
        v11 = sub_18013E400(a1);
        sub_180145D00(v11, (__int64)&off_1804B3C20, 22, 2, aClientLockInfo_0, v17);
      }
      else
      {
        if ( (int)sub_180166460(v17) <= 0 || (int)a2[1189] >= 11 )
        {
          sub_180154A30((char *)a2 + 17 * v4 + 1584, v17, 17);
          return 0;
        }
        v12 = sub_18013E400(a1);
        sub_180145D00(v12, (__int64)&off_1804B3C20, 22, 2, aServerLockCode_8, v17);
      }
    }
    return 22;
  }
  v8 = sub_18013E400(a1);
  v13 = v7;
  sub_180145D00(v8, (__int64)&off_1804B3C20, 4, 2, aClientNumber_8, Buffer, v13);
  return 4;
}
