// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_18028E120(int (__fastcall ***a1)(_QWORD, void *, __int64 *), _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v4; // rax
  int v6; // [rsp+20h] [rbp-38h]
  __int64 v7; // [rsp+28h] [rbp-30h] BYREF
  __int64 v8; // [rsp+30h] [rbp-28h]
  int (__fastcall **v9)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-20h]
  __int64 v10; // [rsp+40h] [rbp-18h]

  v10 = -2;
  v7 = 0;
  v8 = sub_18028C2D0(a4);
  v4 = sub_18028C2D0(a3);
  v9 = *a1;
  v6 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), __int64, __int64, __int64 *))v9[52])(
         a1,
         v4,
         v8,
         &v7);
  if ( v6 < 0 )
    sub_18000AC30((unsigned int)v6, a1, (__int64)&unk_1803CEBB0);
  sub_18028B020(a2, v7, 0);
  sub_180249270((__int64)a3);
  sub_180249270((__int64)a4);
  return a2;
}
