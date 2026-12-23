// attributes: thunk
SAFEARRAY *__stdcall SafeArrayCreateEx(VARTYPE vt, UINT cDims, SAFEARRAYBOUND *rgsabound, PVOID pvExtra)
{
  return __imp_SafeArrayCreateEx(vt, cDims, rgsabound, pvExtra);
}
