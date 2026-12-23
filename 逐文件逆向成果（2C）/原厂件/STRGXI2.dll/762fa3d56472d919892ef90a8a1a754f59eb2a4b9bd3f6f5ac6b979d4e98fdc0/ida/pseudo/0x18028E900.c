_QWORD *__fastcall sub_18028E900(
        int (__fastcall ***a1)(_QWORD, void *, __int64 *),
        _QWORD *a2,
        __int64 a3,
        const void *a4)
{
  int v5; // [rsp+20h] [rbp-68h]
  __int64 v6; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v7[32]; // [rsp+30h] [rbp-58h]
  _BYTE v8[56]; // [rsp+50h] [rbp-38h] BYREF

  v6 = 0;
  qmemcpy(v7, a4, 24);
  qmemcpy(v8, v7, 24);
  v5 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), __int64, _BYTE *, __int64 *))(*a1)[18])(
         a1,
         a3,
         v8,
         &v6);
  if ( v5 < 0 )
    sub_18000AC30((unsigned int)v5, a1, (__int64)&unk_1803CEBC0);
  sub_180247350(a2, v6, 0);
  return a2;
}
