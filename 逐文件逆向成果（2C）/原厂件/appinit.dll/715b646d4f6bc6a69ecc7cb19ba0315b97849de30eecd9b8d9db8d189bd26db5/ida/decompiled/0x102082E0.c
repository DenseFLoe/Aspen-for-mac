HRESULT __stdcall DllCanUnloadNow()
{
  HRESULT result; // eax

  result = sub_10208510();
  if ( result == 0 )
    return (*(int (__thiscall **)(int *))(dword_1040F884 + 12))(&dword_1040F884) != 0;
  return result;
}
