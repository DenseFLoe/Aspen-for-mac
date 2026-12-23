__int64 __fastcall _CxxFrameHandler3_0(EHExceptionRecord *a1, unsigned __int64 a2, _CONTEXT *a3, __int64 a4)
{
  __int64 v7; // rax
  unsigned __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  v9 = a2;
  *(_QWORD *)(getptd() + 296) = *(_QWORD *)(a4 + 8);
  *(_QWORD *)(getptd() + 304) = a1->params.pThrowImageBase;
  v7 = getptd();
  return _InternalCxxFrameHandler(
           a1,
           &v9,
           a3,
           (_xDISPATCHER_CONTEXT *)a4,
           (_s_FuncInfo *)(*(_QWORD *)(v7 + 296) + **(unsigned int **)(a4 + 56)),
           0,
           nullptr,
           0);
}
