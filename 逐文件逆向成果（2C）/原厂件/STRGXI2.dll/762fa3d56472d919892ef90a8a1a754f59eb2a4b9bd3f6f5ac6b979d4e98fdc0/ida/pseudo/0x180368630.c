// Microsoft VisualC v7/14 64bit runtime
_Collvec *__fastcall unknown_libname_1109(__m128i *a1)
{
  _Collvec *result; // rax
  _Collvec v3; // [rsp+20h] [rbp-18h] BYREF

  result = Getcoll(&v3);
  a1[1] = *(__m128i *)result;
  return result;
}
