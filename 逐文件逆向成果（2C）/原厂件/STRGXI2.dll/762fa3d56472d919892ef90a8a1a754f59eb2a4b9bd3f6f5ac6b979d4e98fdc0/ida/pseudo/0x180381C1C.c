void __fastcall __RethrowException(EHExceptionRecord *a1)
{
  RaiseException(
    a1->ExceptionCode,
    a1->ExceptionFlags,
    a1->NumberParameters,
    (const ULONG_PTR *)&a1->params.magicNumber);
}
