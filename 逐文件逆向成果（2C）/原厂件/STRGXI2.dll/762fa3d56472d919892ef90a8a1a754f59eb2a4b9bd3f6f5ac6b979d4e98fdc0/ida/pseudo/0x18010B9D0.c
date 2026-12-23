__int64 __fastcall sub_18010B9D0(unsigned int a1, __int64 a2, _BYTE *a3, int a4)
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
  if ( a2 == 0 || a3 == nullptr )
    return 30;
  sub_18002F740(v16, a3, 200);
  sub_1800281C0(v16);
  sub_180028560(v16);
  *(_QWORD *)Buffer = 0;
  v15 = 0;
  snprintf(Buffer, 9u, "%u", v4);
  v7 = *(_DWORD *)(a2 + 1200) - 1;
  if ( (int)v4 <= v7 )
  {
    if ( (int)v4 < 0 )
    {
      v10 = sub_1800AA550(a1);
      sub_180081F10(v10, (__int64)&off_18049F1E0, 5, 2, aServerNumber_6, Buffer, 0);
      return 5;
    }
    if ( (unsigned int)sub_18000B7D0(v16) != 0 )
    {
      v11 = sub_1800AA550(a1);
      sub_180081F10(v11, (__int64)&off_18049F1E0, 22, 2, aServerLockCode_1, v16);
    }
    else
    {
      if ( (int)sub_18000B790(v16) <= 0 || *(int *)(a2 + 4764) >= 11 )
      {
        sub_18002F740((void *)(17 * v4 + a2 + 1391), v16, 17);
        return 0;
      }
      v12 = sub_1800AA550(a1);
      sub_180081F10(v12, (__int64)&off_18049F1E0, 22, 2, aServerLockCode_2, v16);
    }
    return 22;
  }
  v8 = sub_1800AA550(a1);
  v13 = v7;
  sub_180081F10(v8, (__int64)&off_18049F1E0, 4, 2, aServerNumber_5, Buffer, v13);
  return 4;
}
