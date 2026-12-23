__int64 __fastcall _is_exception_typeof(const type_info *a1, _EXCEPTION_POINTERS *a2)
{
  PEXCEPTION_RECORD ExceptionRecord; // rbx
  ULONG_PTR v4; // rbp
  __int64 v5; // rcx
  int v6; // edi
  int *i; // rsi
  __int64 v8; // rbx
  const char *v9; // rax

  if ( a2 == nullptr )
    _inconsistency();
  ExceptionRecord = a2->ExceptionRecord;
  if ( a2->ExceptionRecord == nullptr )
    _inconsistency();
  if ( ExceptionRecord->ExceptionCode != -529697949
    || ExceptionRecord->NumberParameters != 4
    || (unsigned int)(LODWORD(ExceptionRecord->ExceptionInformation[0]) - 429065504) > 2 )
  {
    _inconsistency();
  }
  v4 = ExceptionRecord->ExceptionInformation[3];
  v5 = *(int *)(ExceptionRecord->ExceptionInformation[2] + 12);
  v6 = *(_DWORD *)(v5 + v4);
  for ( i = (int *)(v5 + v4 + 4); ; ++i )
  {
    if ( v6 <= 0 )
      return 0;
    v8 = *(int *)(*i + v4 + 4);
    v9 = (const char *)sub_1803706F8((__int64)a1);
    if ( strcmp(v9, (const char *)(v8 + v4 + 16)) == 0 )
      break;
    --v6;
  }
  return 1;
}
