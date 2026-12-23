// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18028CD20(int (__fastcall ***a1)(_QWORD, void *, __int64 *), _QWORD *a2)
{
  __int64 v2; // rax
  int v4; // [rsp+20h] [rbp-28h]

  v2 = sub_18028C2D0(a2);
  v4 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), __int64))(*a1)[27])(a1, v2);
  if ( v4 < 0 )
    sub_18000AC30((unsigned int)v4, a1, (__int64)&unk_1803CEBC0);
  return sub_180249270((__int64)a2);
}
