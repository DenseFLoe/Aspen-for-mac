__int64 __fastcall sub_18027E2A0(__int64 a1, __int64 a2, __int128 *a3, __int64 a4, char a5, __int64 a6)
{
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF

  v7 = *a3;
  (*(void (__fastcall **)(__int64, __int64, __int128 *, __int64, char, __int64))(*(_QWORD *)a1 + 56LL))(
    a1,
    a2,
    &v7,
    a4,
    a5,
    a6);
  return a2;
}
