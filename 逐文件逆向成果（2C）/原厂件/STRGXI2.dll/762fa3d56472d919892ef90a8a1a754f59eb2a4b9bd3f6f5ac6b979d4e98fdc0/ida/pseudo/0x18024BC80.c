_QWORD *__fastcall sub_18024BC80(int (__fastcall ***a1)(_QWORD, void *, __int64 *), _QWORD *a2)
{
  int v3; // [rsp+20h] [rbp-18h]
  __int64 v4; // [rsp+28h] [rbp-10h] BYREF

  v4 = 0;
  v3 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), __int64 *))(*a1)[45])(a1, &v4);
  if ( v3 < 0 )
    sub_18000AC30((unsigned int)v3, a1, (__int64)&unk_1803CEBB0);
  sub_1802472F0(a2, v4, 0);
  return a2;
}
