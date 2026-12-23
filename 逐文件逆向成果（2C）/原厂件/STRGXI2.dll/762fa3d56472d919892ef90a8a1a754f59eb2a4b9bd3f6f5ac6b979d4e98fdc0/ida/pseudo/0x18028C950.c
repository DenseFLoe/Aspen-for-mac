void __fastcall sub_18028C950(VARIANTARG *a1, VARTYPE a2, VARIANTARG *a3)
{
  HRESULT v3; // eax
  VARIANTARG *pvarSrc; // [rsp+40h] [rbp+18h]

  pvarSrc = a3;
  if ( a3 == nullptr )
    pvarSrc = a1;
  if ( a1 != pvarSrc || a2 != a1->vt )
  {
    v3 = VariantChangeType(a1, pvarSrc, 0, a2);
    sub_18024B6B0(v3);
  }
}
