HRESULT cleanup()
{
  return NdrDllCanUnloadNow((CStdPSFactoryBuffer *)&pPSF);
}
