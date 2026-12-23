__int64 __fastcall CallSETranslator$filt$0(_EXCEPTION_POINTERS *a1, __int64 a2)
{
  return __SehTransFilter(
           a1,
           *(EHExceptionRecord **)(a2 + 112),
           *(unsigned __int64 **)(a2 + 120),
           *(_CONTEXT **)(a2 + 128),
           *(_xDISPATCHER_CONTEXT **)(a2 + 136),
           *(_s_FuncInfo **)(a2 + 144),
           (int *)(a2 + 64));
}
