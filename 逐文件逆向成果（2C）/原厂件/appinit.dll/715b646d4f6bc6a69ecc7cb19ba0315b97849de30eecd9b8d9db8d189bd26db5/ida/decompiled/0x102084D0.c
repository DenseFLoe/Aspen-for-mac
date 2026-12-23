HRESULT __stdcall DllUnregisterServer()
{
  HRESULT result; // eax

  result = sub_10208130(1);
  if ( result >= 0 )
  {
    result = sub_10208570();
    if ( result >= 0 )
      return NdrDllUnregisterProxy(hDll, (const ProxyFileInfo **)&pProxyFileList, pclsid);
  }
  return result;
}
