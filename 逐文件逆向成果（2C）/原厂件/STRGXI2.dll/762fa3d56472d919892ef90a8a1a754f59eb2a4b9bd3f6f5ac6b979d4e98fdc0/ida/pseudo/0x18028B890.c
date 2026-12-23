VARIANTARG *__fastcall sub_18028B890(VARIANTARG *a1, const VARIANTARG *a2, char a3)
{
  HRESULT v3; // eax

  if ( a3 != 0 )
  {
    VariantInit(a1);
    v3 = VariantCopy(a1, a2);
    sub_18024B6B0(v3);
  }
  else
  {
    memcpy_s(a1, 0x18u, a2, 0x18u);
    a2->vt = 0;
  }
  return a1;
}
