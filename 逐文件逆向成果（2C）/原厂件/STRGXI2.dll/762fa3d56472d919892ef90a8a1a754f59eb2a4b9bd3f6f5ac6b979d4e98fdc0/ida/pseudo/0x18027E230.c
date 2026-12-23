__int64 __fastcall sub_18027E230(__int64 a1, __int64 a2, __int128 *a3, __int64 a4, char a5, int a6)
{
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF

  v7 = *a3;
  (*(void (__fastcall **)(__int64, __int64, __int128 *, __int64, char, int))(*(_QWORD *)a1 + 72LL))(
    a1,
    a2,
    &v7,
    a4,
    a5,
    a6);
  return a2;
}
