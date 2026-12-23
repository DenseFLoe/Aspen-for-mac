__int64 __fastcall ExFilterRethrow(_EXCEPTION_POINTERS *a1, EHExceptionRecord *a2, int *a3)
{
  PEXCEPTION_RECORD ExceptionRecord; // r9
  int v5; // ecx
  __int64 v6; // rcx

  ExceptionRecord = a1->ExceptionRecord;
  *a3 = 0;
  if ( ExceptionRecord->ExceptionCode != -529697949 )
    return 0;
  if ( ExceptionRecord->NumberParameters == 4
    && (unsigned int)(LODWORD(ExceptionRecord->ExceptionInformation[0]) - 429065504) <= 2 )
  {
    v5 = *a3;
    if ( (void *)ExceptionRecord->ExceptionInformation[1] == a2->params.pExceptionObject )
      v5 = 1;
    *a3 = v5;
  }
  if ( ExceptionRecord->ExceptionCode != -529697949 )
    return 0;
  if ( ExceptionRecord->NumberParameters != 4 )
    return 0;
  v6 = (unsigned int)(LODWORD(ExceptionRecord->ExceptionInformation[0]) - 429065504);
  if ( (unsigned int)v6 > 2 || ExceptionRecord->ExceptionInformation[2] != 0 )
    return 0;
  *(_DWORD *)(getptd(v6, a2, 3765269347LL) + 1120) = 1;
  *a3 = 1;
  return 1;
}
