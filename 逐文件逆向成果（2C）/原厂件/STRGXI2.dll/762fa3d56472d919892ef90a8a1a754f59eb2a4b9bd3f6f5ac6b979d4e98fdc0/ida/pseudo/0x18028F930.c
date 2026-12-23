// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18028F930(int (__fastcall ***a1)(_QWORD, void *, __int64 *), _QWORD *a2, const void *a3)
{
  __int64 v3; // rax
  int v5; // [rsp+20h] [rbp-68h]
  __int64 v6[7]; // [rsp+50h] [rbp-38h] BYREF

  qmemcpy(v6, a3, 24);
  v3 = sub_18028C2D0(a2);
  v5 = (*a1)[45](a1, (void *)v3, v6);
  if ( v5 < 0 )
    sub_18000AC30((unsigned int)v5, a1, (__int64)&unk_1803D8508);
  sub_180249270((__int64)a2);
  return (unsigned int)v5;
}
