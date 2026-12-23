__int64 *__fastcall sub_18024BE60(int (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 *a2)
{
  int v3; // [rsp+20h] [rbp-18h]
  OLECHAR *v4; // [rsp+28h] [rbp-10h] BYREF

  v4 = nullptr;
  v3 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), OLECHAR **))(*a1)[26])(a1, &v4);
  if ( v3 < 0 )
    sub_18000AC30((unsigned int)v3, a1, (__int64)&unk_1803CEBC0);
  sub_180248440(a2, v4, 0);
  return a2;
}
