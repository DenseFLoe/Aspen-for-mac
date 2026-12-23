void __fastcall FindHandler(
        EHExceptionRecord *a1,
        unsigned __int64 *a2,
        _CONTEXT *a3,
        _xDISPATCHER_CONTEXT *a4,
        const _s_FuncInfo *a5,
        unsigned __int8 a6,
        unsigned int a7,
        unsigned __int64 *a8)
{
  const _s_FuncInfo *v8; // rbx
  _CONTEXT *v12; // r14
  int UnwindTryBlock; // esi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rax
  void *pThrowImageBase; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  const _s_ESTypeList *v28; // r14
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  int v32; // r15d
  __int64 v33; // rsi
  __int64 v34; // rbx
  type_info *v35; // rax
  const _s_TryBlockMapEntry *v36; // rax
  int *p_dispHandlerArray; // r14
  const _s_HandlerType *v38; // r12
  int v39; // eax
  __int64 ThrowImageBase; // rax
  ThrowInfo *pThrowInfo; // r8
  int dispESTypeList; // esi
  __int64 v43; // rax
  const _s_ESTypeList *v44; // rdx
  unsigned __int64 *EstablisherFrame; // rax
  char v46; // [rsp+60h] [rbp-49h]
  unsigned int v47; // [rsp+64h] [rbp-45h] BYREF
  unsigned int v48; // [rsp+68h] [rbp-41h] BYREF
  int v49; // [rsp+6Ch] [rbp-3Dh]
  int v50; // [rsp+70h] [rbp-39h]
  int *v51; // [rsp+78h] [rbp-31h]
  _s_CatchableType *v52; // [rsp+80h] [rbp-29h]
  unsigned __int64 v53; // [rsp+88h] [rbp-21h] BYREF
  _QWORD pExceptionObject[10]; // [rsp+90h] [rbp-19h] BYREF
  char *v55; // [rsp+F0h] [rbp+47h] BYREF
  _CONTEXT *v56; // [rsp+100h] [rbp+57h]

  v56 = a3;
  v8 = a5;
  v12 = a3;
  LOBYTE(v55) = 0;
  v46 = 0;
  UnwindTryBlock = __StateFromControlPc(a5, a4);
  _GetEstablisherFrame(a2, a4, v8, &v53);
  if ( UnwindTryBlock <= (int)__GetUnwindTryBlock(a2, a4, v8) )
  {
    UnwindTryBlock = __GetUnwindTryBlock(a2, a4, v8);
  }
  else
  {
    __SetState(&v53, a4, v8, UnwindTryBlock);
    __SetUnwindTryBlock(a2, a4, v8, UnwindTryBlock);
  }
  if ( UnwindTryBlock < -1 || UnwindTryBlock >= v8->maxState )
    _inconsistency();
  if ( a1->ExceptionCode != -529697949 )
    goto LABEL_61;
  if ( a1->NumberParameters == 4 && a1->params.magicNumber - 429065504 <= 2 && a1->params.pThrowInfo == nullptr )
  {
    if ( *(_QWORD *)(getptd(v15, v14, v16) + 240) == 0 )
      return;
    a1 = *(EHExceptionRecord **)(getptd(v18, v17, v19) + 240);
    v23 = getptd(v21, v20, v22);
    pThrowImageBase = a1->params.pThrowImageBase;
    v12 = *(_CONTEXT **)(v23 + 248);
    LOBYTE(v55) = 1;
    v56 = v12;
    SetThrowImageBase((__int64)pThrowImageBase);
    if ( (unsigned int)unknown_libname_1173(a1, 1) == 0 )
      _inconsistency();
    if ( a1->ExceptionCode == -529697949
      && a1->NumberParameters == 4
      && a1->params.magicNumber - 429065504 <= 2
      && a1->params.pThrowInfo == nullptr )
    {
      _inconsistency();
    }
    if ( *(_QWORD *)(getptd(v26, v25, v27) + 264) != 0 )
    {
      v28 = *(const _s_ESTypeList **)(getptd(v15, v14, v16) + 264);
      *(_QWORD *)(getptd(v30, v29, v31) + 264) = 0;
      if ( IsInExceptionSpec(a1, v28) == 0 )
      {
        v32 = 0;
        if ( v28->nCount > 0 )
        {
          v33 = 0;
          do
          {
            if ( *(_DWORD *)(v28->dispTypeArray + v33 + GetImageBase() + 4) != 0 )
            {
              v34 = *(int *)(v28->dispTypeArray + v33 + GetImageBase() + 4);
              v35 = (type_info *)(v34 + GetImageBase());
            }
            else
            {
              v35 = nullptr;
            }
            if ( type_info::operator==(v35, (const struct type_info *)&`std::bad_exception \`RTTI Type Descriptor'`) )
            {
              _DestructExceptionObject((__int64)a1);
              v55 = "bad exception";
              std::exception::exception((std::exception *)pExceptionObject, (const char **)&v55);
              pExceptionObject[0] = &std::bad_exception::`vftable';
              throw (std::bad_exception *)pExceptionObject;
            }
            ++v32;
            v33 += 20;
          }
          while ( v32 < v28->nCount );
        }
        terminate(v15, v14, v16);
      }
      v12 = v56;
    }
  }
  if ( a1->ExceptionCode == -529697949 && a1->NumberParameters == 4 && a1->params.magicNumber - 429065504 <= 2 )
  {
    if ( v8->nTryBlocks == 0 )
      goto LABEL_56;
    v36 = _GetRangeOfTrysToCheck(a2, v8, a7, UnwindTryBlock, &v47, &v48, a4);
    v15 = v47;
    v14 = v48;
    if ( v47 >= v48 )
      goto LABEL_56;
    p_dispHandlerArray = &v36->dispHandlerArray;
    do
    {
      if ( *(p_dispHandlerArray - 4) <= UnwindTryBlock && UnwindTryBlock <= *(p_dispHandlerArray - 3) )
      {
        v38 = (const _s_HandlerType *)(GetImageBase() + *p_dispHandlerArray);
        v39 = *(p_dispHandlerArray - 1);
        while ( 1 )
        {
          v49 = v39;
          if ( v39 <= 0 )
            break;
          v51 = (int *)(a1->params.pThrowInfo->pCatchableTypeArray + GetThrowImageBase() + 4);
          v50 = *(_DWORD *)(GetThrowImageBase() + a1->params.pThrowInfo->pCatchableTypeArray);
          if ( v50 > 0 )
          {
            while ( 1 )
            {
              ThrowImageBase = GetThrowImageBase();
              pThrowInfo = a1->params.pThrowInfo;
              v52 = (_s_CatchableType *)(*v51 + ThrowImageBase);
              if ( (unsigned int)_TypeMatch(v38, v52, pThrowInfo) != 0 )
                break;
              ++v51;
              if ( --v50 <= 0 )
                goto LABEL_43;
            }
            v46 = 1;
            CatchIt(
              a1,
              a2,
              v56,
              a4,
              v8,
              v38,
              v52,
              (const _s_TryBlockMapEntry *)(p_dispHandlerArray - 4),
              a7,
              a8,
              (unsigned __int8)v55,
              a6);
            break;
          }
LABEL_43:
          v39 = v49 - 1;
          ++v38;
        }
        v14 = v48;
        LODWORD(v15) = v47;
      }
      v15 = (unsigned int)(v15 + 1);
      p_dispHandlerArray += 5;
      v47 = v15;
    }
    while ( (unsigned int)v15 < (unsigned int)v14 );
    if ( v46 == 0 )
    {
LABEL_56:
      if ( (unsigned int)v8->magicNumber >= 0x19930521 )
      {
        dispESTypeList = v8->dispESTypeList;
        v43 = dispESTypeList != 0 ? dispESTypeList + GetImageBase() : 0LL;
        if ( v43 != 0 )
        {
          v44 = dispESTypeList != 0 ? (const _s_ESTypeList *)(v8->dispESTypeList + GetImageBase()) : nullptr;
          if ( IsInExceptionSpec(a1, v44) == 0 )
          {
            EstablisherFrame = _GetEstablisherFrame(a2, a4, v8, (unsigned __int64 *)&v55);
            UnwindNestedFrames(
              (void **)a2,
              (ULONG_PTR)a1,
              (ULONG_PTR)v56,
              (ULONG_PTR)EstablisherFrame,
              0,
              -1,
              (ULONG_PTR)v8,
              (__int64)a4,
              a6);
          }
        }
      }
    }
  }
  else
  {
LABEL_61:
    if ( v8->nTryBlocks != 0 )
    {
      if ( a6 != 0 )
        terminate(v15, v14, v16);
      FindHandlerForForeignException(a1, a2, v12, a4, v8, UnwindTryBlock, a7, a8);
    }
  }
  if ( *(_QWORD *)(getptd(v15, v14, v16) + 264) != 0 )
    _inconsistency();
}
