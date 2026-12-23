__int64 __fastcall __SehTransFilter(
        _EXCEPTION_POINTERS *a1,
        EHExceptionRecord *a2,
        unsigned __int64 *a3,
        _CONTEXT *a4,
        _xDISPATCHER_CONTEXT *a5,
        _s_FuncInfo *a6,
        int *a7)
{
  PEXCEPTION_RECORD ExceptionRecord; // rbx

  *(_QWORD *)(getptd() + 312) = a2;
  ExceptionRecord = a1->ExceptionRecord;
  *(_QWORD *)(getptd() + 304) = ExceptionRecord->ExceptionInformation[3];
  _InternalCxxFrameHandler((EHExceptionRecord *)a1->ExceptionRecord, a3, a4, a5, a6, 0, nullptr, 1u);
  *(_QWORD *)(getptd() + 312) = 0;
  *a7 = 1;
  return 1;
}
