__int64 __fastcall sub_18020E650(unsigned int a1, __int64 a2, _BYTE *a3, int a4)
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
  sub_18019E450(v16, a3, 200);
  sub_1801ABD60(v16);
  sub_1801AC100(v16);
  *(_QWORD *)Buffer = 0;
  v15 = 0;
  snprintf(Buffer, 9u, "%u", v4);
  v7 = *(_DWORD *)(a2 + 1200) - 1;
  if ( (int)v4 <= v7 )
  {
    if ( (int)v4 < 0 )
    {
      v10 = sub_18021CA90(a1);
      sub_1801EBB00(v10, (__int64)&off_1804E84B0, 5, 2, aServerNumber_22, Buffer, 0);
      return 5;
    }
    if ( (unsigned int)sub_18019F3B0(v16) != 0 )
    {
      v11 = sub_18021CA90(a1);
      sub_1801EBB00(v11, (__int64)&off_1804E84B0, 22, 2, aServerLockCode_11, v16);
    }
    else
    {
      if ( (int)sub_18019F370(v16) <= 0 || *(int *)(a2 + 4756) >= 11 )
      {
        sub_18019E450((void *)(17 * v4 + a2 + 1391), v16, 17);
        return 0;
      }
      v12 = sub_18021CA90(a1);
      sub_1801EBB00(v12, (__int64)&off_1804E84B0, 22, 2, aServerLockCode_12, v16);
    }
    return 22;
  }
  v8 = sub_18021CA90(a1);
  v13 = v7;
  sub_1801EBB00(v8, (__int64)&off_1804E84B0, 4, 2, aServerNumber_21, Buffer, v13);
  return 4;
}
