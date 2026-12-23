void __cdecl FindHandler<__FrameHandler3>(
        EHExceptionRecord *ExceptionRecord,
        EHRegistrationNode *a2,
        _CONTEXT *a3,
        void *a4,
        const _s_FuncInfo *a5,
        unsigned __int8 a6,
        int a7,
        EHRegistrationNode *TargetFrame)
{
  const _s_FuncInfo *v8; // edi
  __ehstate_t CurrentState; // eax
  int v10; // ecx
  EHExceptionRecord *v11; // ebx
  int v12; // esi
  _CONTEXT *v13; // edx
  EHRegistrationNode *v14; // esi
  _s_ESTypeList *v15; // edx
  int v16; // eax
  int v17; // ecx
  int v18; // ecx
  const _s_ThrowInfo *pThrowInfo; // edx
  CatchableTypeArray *pCatchableTypeArray; // eax
  int nCatchableTypes; // esi
  HandlerType *pHandlerArray; // eax
  int v23; // esi
  const _s_CatchableType **v24; // edi
  const _s_ESTypeList *ESTypes; // eax
  _s_ESTypeList *v26; // [esp-4h] [ebp-74h]
  _s_TryBlockMapEntry v27; // [esp+Ch] [ebp-64h] BYREF
  _s_HandlerType v28; // [esp+20h] [ebp-50h] BYREF
  int v29; // [esp+30h] [ebp-40h] BYREF
  _DWORD pExceptionObject[2]; // [esp+34h] [ebp-3Ch] BYREF
  unsigned int v31; // [esp+3Ch] [ebp-34h]
  _DWORD v32[2]; // [esp+40h] [ebp-30h] BYREF
  int v33; // [esp+48h] [ebp-28h]
  int v34; // [esp+4Ch] [ebp-24h]
  const _s_CatchableType **arrayOfCatchableTypes; // [esp+50h] [ebp-20h]
  int v36; // [esp+54h] [ebp-1Ch]
  unsigned __int8 v37[4]; // [esp+58h] [ebp-18h]
  HandlerType *v38; // [esp+5Ch] [ebp-14h]
  int v39; // [esp+60h] [ebp-10h]
  _s_ESTypeList *v40; // [esp+64h] [ebp-Ch]
  __ehstate_t v41; // [esp+68h] [ebp-8h]
  _CONTEXT *v42; // [esp+6Ch] [ebp-4h]

  v8 = a5;
  v39 = 0;
  v37[0] = 0;
  CurrentState = __FrameHandler3::GetCurrentState(a2, a4, a5);
  v10 = CurrentState;
  v41 = CurrentState;
  if ( CurrentState < -1 || CurrentState >= a5->maxState )
    goto LABEL_68;
  v11 = ExceptionRecord;
  if ( ExceptionRecord->ExceptionCode == -529697949
    && ExceptionRecord->NumberParameters == 3
    && (ExceptionRecord->params.magicNumber == 429065504
     || ExceptionRecord->params.magicNumber == 429065505
     || ExceptionRecord->params.magicNumber == 429065506)
    && (v12 = 0, ExceptionRecord->params.pThrowInfo == nullptr) )
  {
    if ( *(_DWORD *)(__vcrt_getptd() + 16) == 0 )
      return;
    v11 = *(EHExceptionRecord **)(__vcrt_getptd() + 16);
    v37[0] = 1;
    v42 = *(_CONTEXT **)(__vcrt_getptd() + 20);
    if ( v11 == nullptr
      || v11->ExceptionCode == -529697949
      && v11->NumberParameters == 3
      && (v11->params.magicNumber == 429065504
       || v11->params.magicNumber == 429065505
       || v11->params.magicNumber == 429065506)
      && v11->params.pThrowInfo == nullptr )
    {
      goto LABEL_68;
    }
    if ( *(_DWORD *)(__vcrt_getptd() + 28) != 0 )
    {
      v40 = *(_s_ESTypeList **)(__vcrt_getptd() + 28);
      v26 = v40;
      *(_DWORD *)(__vcrt_getptd() + 28) = 0;
      if ( IsInExceptionSpec(v11, v26) == 0 )
      {
        if ( v40->nCount > 0 )
        {
          do
          {
            if ( type_info::operator==(
                   *(type_info **)((char *)&v40->pTypeArray->pType + v12),
                   (const struct type_info *)&`std::bad_exception \`RTTI Type Descriptor'`) )
            {
              __DestructExceptionObject((int)v11);
              std::bad_exception::bad_exception((std::bad_exception *)pExceptionObject);
              _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2?AVbad_exception_std__);
            }
            v12 += 16;
            ++v39;
          }
          while ( v39 < v40->nCount );
        }
LABEL_63:
        terminate();
      }
    }
    v13 = v42;
    v10 = v41;
  }
  else
  {
    v13 = a3;
    v42 = a3;
  }
  v32[0] = a5;
  v32[1] = 0;
  if ( v11->ExceptionCode == -529697949
    && v11->NumberParameters == 3
    && (v11->params.magicNumber == 429065504
     || v11->params.magicNumber == 429065505
     || v11->params.magicNumber == 429065506) )
  {
    v14 = TargetFrame;
    if ( a5->nTryBlocks != 0 )
    {
      __FrameHandler3::GetRangeOfTrysToCheck(&v29, (int)v32, v10, (int)a4, (int)a5, a7);
      v15 = (_s_ESTypeList *)pExceptionObject[0];
      v16 = v29;
      v33 = v29;
      v40 = (_s_ESTypeList *)pExceptionObject[0];
      if ( pExceptionObject[0] < v31 )
      {
        v17 = 20 * pExceptionObject[0];
        v36 = 20 * pExceptionObject[0];
        do
        {
          v27 = *(_s_TryBlockMapEntry *)(v17 + *(_DWORD *)(*(_DWORD *)v16 + 16));
          if ( v27.tryLow <= v41 && v41 <= v27.tryHigh )
          {
            v18 = 0;
            v39 = 0;
            if ( v27.nCatches != 0 )
            {
              pThrowInfo = v11->params.pThrowInfo;
              pCatchableTypeArray = pThrowInfo->pCatchableTypeArray;
              nCatchableTypes = pCatchableTypeArray->nCatchableTypes;
              arrayOfCatchableTypes = (const _s_CatchableType **)pCatchableTypeArray->arrayOfCatchableTypes;
              pHandlerArray = v27.pHandlerArray;
              v34 = nCatchableTypes;
              v38 = v27.pHandlerArray;
              while ( 1 )
              {
                v28 = (_s_HandlerType)*pHandlerArray;
                v23 = v34;
                v24 = arrayOfCatchableTypes;
                if ( v34 > 0 )
                  break;
LABEL_41:
                ++v18;
                ++pHandlerArray;
                v39 = v18;
                v38 = pHandlerArray;
                if ( v18 == v27.nCatches )
                  goto LABEL_44;
              }
              while ( TypeMatchHelper<__FrameHandler3>(&v28, *v24, pThrowInfo) == 0 )
              {
                pThrowInfo = v11->params.pThrowInfo;
                --v23;
                ++v24;
                if ( v23 <= 0 )
                {
                  v18 = v39;
                  pHandlerArray = v38;
                  goto LABEL_41;
                }
              }
              CatchIt<__FrameHandler3>(v11, a2, v42, a4, a5, &v28, *v24, &v27, a7, TargetFrame);
LABEL_44:
              v15 = v40;
            }
          }
          v15 = (_s_ESTypeList *)((char *)v15 + 1);
          v16 = v33;
          v17 = v36 + 20;
          v40 = v15;
          v36 += 20;
        }
        while ( (unsigned int)v15 < v31 );
        v8 = a5;
        v14 = TargetFrame;
      }
    }
    if ( a6 != 0 )
      __DestructExceptionObject((int)v11);
    if ( (unsigned int)v8->magicNumber >= 0x19930521 )
    {
      if ( v8->pESTypeList != nullptr )
      {
        if ( (v8->EHFlags & 4) != 0 )
        {
LABEL_55:
          *(_DWORD *)(__vcrt_getptd() + 16) = v11;
          *(_DWORD *)(__vcrt_getptd() + 20) = v42;
          goto LABEL_63;
        }
        if ( IsInExceptionSpec(v11, v8->pESTypeList) == 0 )
        {
          *(_DWORD *)(__vcrt_getptd() + 16) = v11;
          *(_DWORD *)(__vcrt_getptd() + 20) = v42;
          if ( v14 == nullptr )
            v14 = a2;
          _UnwindNestedFrames((struct _EXCEPTION_REGISTRATION_RECORD **)v11, v14, (PEXCEPTION_RECORD)v11);
          __FrameHandler3::FrameUnwindToEmptyState(a2, a4, v8);
          ESTypes = __FrameHandler3::getESTypes(v8);
          CallUnexpected(ESTypes);
        }
      }
      else if ( (v8->EHFlags & 4) != 0 && a7 == 0 )
      {
        goto LABEL_55;
      }
    }
  }
  else if ( a5->nTryBlocks != 0 )
  {
    if ( a6 != 0 )
      goto LABEL_68;
    FindHandlerForForeignException<__FrameHandler3>((PEXCEPTION_RECORD)v11, a2, v13, a4, a5, v10, a7, TargetFrame);
  }
  if ( *(_DWORD *)(__vcrt_getptd() + 28) != 0 )
LABEL_68:
    abort();
}
