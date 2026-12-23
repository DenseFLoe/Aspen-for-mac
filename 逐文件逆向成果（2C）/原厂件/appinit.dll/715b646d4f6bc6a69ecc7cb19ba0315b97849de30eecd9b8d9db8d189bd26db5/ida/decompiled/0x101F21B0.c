char *__fastcall sub_101F21B0(unsigned int a1)
{
  HANDLE ProcessHeap; // eax
  char *result; // eax
  SIZE_T v4; // [esp-4h] [ebp-18h]
  char pExceptionObject[4]; // [esp+4h] [ebp-10h] BYREF
  int v6; // [esp+8h] [ebp-Ch]

  v6 = (2 * (unsigned __int64)a1 + 28) >> 32;
  if ( v6 != 0 )
  {
    sub_101F1EF0(pExceptionObject, (int)"length");
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI3?AVinvalid_argument_std__);
  }
  v4 = 2 * a1 + 28;
  ProcessHeap = GetProcessHeap();
  result = (char *)HeapAlloc(ProcessHeap, 0, v4);
  if ( result == nullptr )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2?AVbad_alloc_std__);
  }
  *(_DWORD *)result = 0;
  *((_DWORD *)result + 4) = result + 24;
  *((_DWORD *)result + 1) = a1;
  _InterlockedExchange((volatile __int32 *)result + 5, 1);
  *(_WORD *)&result[2 * a1 + 24] = 0;
  return result;
}
