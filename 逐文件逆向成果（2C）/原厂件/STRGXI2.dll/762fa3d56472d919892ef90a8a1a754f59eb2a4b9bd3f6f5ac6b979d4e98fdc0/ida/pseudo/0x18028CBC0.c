_QWORD *__fastcall sub_18028CBC0(int (__fastcall ***a1)(_QWORD, void *, __int64 *), _QWORD *a2, unsigned int a3)
{
  int v4; // [rsp+20h] [rbp-18h]
  __int64 v5; // [rsp+28h] [rbp-10h] BYREF

  v5 = 0;
  v4 = (*a1)[10](a1, (void *)a3, &v5);
  if ( v4 < 0 )
    sub_18000AC30((unsigned int)v4, a1, (__int64)&unk_1803D8518);
  sub_180247350(a2, v5, 0);
  return a2;
}
