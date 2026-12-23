__int64 __fastcall sub_18014F310(unsigned int a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rdi
  int v7; // ebp
  __int64 v8; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // [rsp+30h] [rbp-128h]
  char Buffer[8]; // [rsp+40h] [rbp-118h] BYREF
  __int16 v15; // [rsp+48h] [rbp-110h]
  _BYTE v16[208]; // [rsp+50h] [rbp-108h] BYREF

  v4 = a4;
  if ( a2 == 0 || a3 == 0 )
    return 30;
  sub_180154A30(v16, a3, 200);
  sub_18014B330(v16);
  sub_18014B6D0(v16);
  *(_QWORD *)Buffer = 0;
  v15 = 0;
  snprintf(Buffer, 9u, "%u", v4);
  v7 = *(_DWORD *)(a2 + 1200) - 1;
  if ( (int)v4 <= v7 )
  {
    if ( (int)v4 < 0 )
    {
      v10 = sub_18013E400(a1);
      sub_180145D00(v10, (__int64)&off_1804B3C20, 5, 2, aServerNumber_14, Buffer, 0);
      return 5;
    }
    if ( (unsigned int)sub_1801664A0(v16) != 0 )
    {
      v11 = sub_18013E400(a1);
      sub_180145D00(v11, (__int64)&off_1804B3C20, 22, 2, aServerLockCode_6, v16);
    }
    else
    {
      if ( (int)sub_180166460(v16) <= 0 || *(int *)(a2 + 4756) >= 11 )
      {
        sub_180154A30(17 * v4 + a2 + 1391, v16, 17);
        return 0;
      }
      v12 = sub_18013E400(a1);
      sub_180145D00(v12, (__int64)&off_1804B3C20, 22, 2, aServerLockCode_7, v16);
    }
    return 22;
  }
  v8 = sub_18013E400(a1);
  v13 = v7;
  sub_180145D00(v8, (__int64)&off_1804B3C20, 4, 2, aServerNumber_13, Buffer, v13);
  return 4;
}
