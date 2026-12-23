void __fastcall CatchIt(
        EHExceptionRecord *a1,
        unsigned __int64 *a2,
        _CONTEXT *a3,
        _xDISPATCHER_CONTEXT *a4,
        const _s_FuncInfo *a5,
        const _s_HandlerType *a6,
        const _s_CatchableType *a7,
        const _s_TryBlockMapEntry *a8,
        int a9,
        unsigned __int64 *a10,
        unsigned __int8 a11,
        unsigned __int8 a12)
{
  const _s_FuncInfo *v12; // r15
  unsigned __int64 *EstablisherFrame; // rax
  const _s_HandlerType *v18; // rsi
  ULONG_PTR v19; // rdi
  __int64 ImageBase; // rax
  unsigned __int64 v21; // [rsp+88h] [rbp+10h] BYREF

  v12 = a5;
  EstablisherFrame = _GetEstablisherFrame(a2, a4, a5, &v21);
  v18 = a6;
  v19 = (ULONG_PTR)EstablisherFrame;
  if ( a7 != nullptr )
    _BuildCatchObject(a1, EstablisherFrame, a6);
  ImageBase = GetImageBase();
  UnwindNestedFrames(
    (void **)a2,
    (ULONG_PTR)a1,
    (ULONG_PTR)a3,
    v19,
    v18->dispOfHandler + ImageBase,
    a8->tryLow,
    (ULONG_PTR)v12,
    (__int64)a4,
    a12);
}
