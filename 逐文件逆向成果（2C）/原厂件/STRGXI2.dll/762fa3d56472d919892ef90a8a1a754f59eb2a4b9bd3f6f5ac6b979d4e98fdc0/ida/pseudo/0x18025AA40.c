_QWORD *__fastcall sub_18025AA40(_QWORD *a1, _QWORD *a2)
{
  __int64 v3; // [rsp+0h] [rbp-18h]

  *a1 = &pProxyFileList;
  if ( *pProxyFileList->pStubVtblList != nullptr )
    v3 = **(_QWORD **)pProxyFileList->pStubVtblList;
  else
    v3 = 0;
  *a2 = v3;
  return a2;
}
