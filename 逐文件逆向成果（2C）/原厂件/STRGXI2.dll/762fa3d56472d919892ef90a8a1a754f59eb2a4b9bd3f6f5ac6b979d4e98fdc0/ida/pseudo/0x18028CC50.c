VARIANTARG *__fastcall sub_18028CC50(int (__fastcall ***a1)(_QWORD, void *, __int64 *), VARIANTARG *a2)
{
  int v3; // [rsp+20h] [rbp-28h]
  VARIANTARG pvarg; // [rsp+28h] [rbp-20h] BYREF

  VariantInit(&pvarg);
  v3 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), VARIANTARG *))(*a1)[8])(a1, &pvarg);
  if ( v3 < 0 )
    sub_18000AC30((unsigned int)v3, a1, (__int64)&unk_1803CEBC0);
  sub_18028B890(a2, &pvarg, 0);
  return a2;
}
