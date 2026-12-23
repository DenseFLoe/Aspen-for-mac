__int64 __fastcall ArrayUnwindFilter(_EXCEPTION_POINTERS *a1)
{
  if ( a1->ExceptionRecord->ExceptionCode == -529697949 )
    terminate();
  return 0;
}
