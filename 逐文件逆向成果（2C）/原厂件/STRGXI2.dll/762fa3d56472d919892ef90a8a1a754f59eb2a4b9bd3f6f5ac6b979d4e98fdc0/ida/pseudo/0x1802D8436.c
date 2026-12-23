// attributes: thunk
SAFEARRAY *__stdcall SafeArrayCreate(VARTYPE vt, UINT cDims, SAFEARRAYBOUND *rgsabound)
{
  return __imp_SafeArrayCreate(vt, cDims, rgsabound);
}
