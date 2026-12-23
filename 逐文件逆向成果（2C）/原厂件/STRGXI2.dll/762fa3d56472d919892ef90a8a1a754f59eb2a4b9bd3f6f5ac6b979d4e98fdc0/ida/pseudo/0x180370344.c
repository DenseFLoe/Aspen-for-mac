void __fastcall UnwindNestedFrames(
        void **a1,
        ULONG_PTR a2,
        ULONG_PTR a3,
        ULONG_PTR a4,
        ULONG_PTR a5,
        int a6,
        ULONG_PTR a7,
        __int64 a8,
        unsigned __int8 a9)
{
  void *v9; // rcx
  void *v10; // rdx
  struct _UNWIND_HISTORY_TABLE *HistoryTable; // [rsp+28h] [rbp-D8h]
  EXCEPTION_RECORD ExceptionRecord; // [rsp+30h] [rbp-D0h] BYREF
  struct _CONTEXT ContextRecord; // [rsp+D0h] [rbp-30h] BYREF

  *(_OWORD *)&ExceptionRecord.ExceptionCode = unk_1803F82D0;
  *(_OWORD *)&ExceptionRecord.ExceptionAddress = unk_1803F82E0;
  qmemcpy(ExceptionRecord.ExceptionInformation, byte_1803F82F0, 112);
  ExceptionRecord.ExceptionInformation[14] = 0;
  v9 = *a1;
  ExceptionRecord.ExceptionInformation[0] = (ULONG_PTR)_CxxCallCatchBlock;
  ExceptionRecord.ExceptionInformation[6] = a2;
  v10 = *(void **)a8;
  ExceptionRecord.ExceptionInformation[2] = a5;
  ExceptionRecord.ExceptionInformation[3] = a6;
  ExceptionRecord.ExceptionInformation[4] = a3;
  ExceptionRecord.ExceptionInformation[5] = a7;
  ExceptionRecord.ExceptionInformation[1] = a4;
  ExceptionRecord.ExceptionInformation[7] = a9;
  HistoryTable = *(struct _UNWIND_HISTORY_TABLE **)(a8 + 64);
  ExceptionRecord.ExceptionInformation[8] = 429065504;
  RtlUnwindEx(v9, v10, &ExceptionRecord, nullptr, &ContextRecord, HistoryTable);
}
