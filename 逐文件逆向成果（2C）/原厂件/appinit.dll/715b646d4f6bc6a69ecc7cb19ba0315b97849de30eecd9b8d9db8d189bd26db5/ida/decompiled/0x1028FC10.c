VARIANTARG *__stdcall sub_1028FC10(VARIANTARG *pvarg, int a2, int a3)
{
  VariantInit(pvarg);
  if ( a2 == 0
    || a3 == 0
    || (*(int (__stdcall **)(int, int, _DWORD, VARIANTARG *, _DWORD, _DWORD))(*(_DWORD *)a2 + 16))(
         a2,
         a3,
         0,
         pvarg,
         0,
         0) != 0 )
  {
    pvarg->vt = 1;
  }
  return pvarg;
}
