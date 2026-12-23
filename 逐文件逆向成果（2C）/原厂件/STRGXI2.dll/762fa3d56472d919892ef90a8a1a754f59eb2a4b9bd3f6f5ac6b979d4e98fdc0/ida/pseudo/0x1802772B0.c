HRESULT __fastcall sub_1802772B0(VARIANTARG *a1, VARTYPE a2, VARIANTARG *a3)
{
  VARIANTARG *pvarSrc; // [rsp+20h] [rbp-18h]

  pvarSrc = a3;
  if ( a3 == nullptr )
    pvarSrc = a1;
  return VariantChangeType(a1, pvarSrc, 0, a2);
}
