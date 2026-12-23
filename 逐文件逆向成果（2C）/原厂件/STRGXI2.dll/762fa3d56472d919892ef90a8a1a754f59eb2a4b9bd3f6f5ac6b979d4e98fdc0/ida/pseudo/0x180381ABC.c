char __fastcall IsInExceptionSpec(EHExceptionRecord *a1, const _s_ESTypeList *a2)
{
  int v4; // edi
  char i; // r14
  int *v6; // r15
  int v7; // ebp
  __int64 v8; // rbx
  __int64 ImageBase; // rax

  if ( a2 == nullptr )
    _inconsistency();
  v4 = 0;
  for ( i = 0; v4 < a2->nCount; ++v4 )
  {
    v6 = (int *)(GetThrowImageBase() + a1->params.pThrowInfo->pCatchableTypeArray + 4LL);
    v7 = *(_DWORD *)(GetThrowImageBase() + a1->params.pThrowInfo->pCatchableTypeArray);
    if ( v7 > 0 )
    {
      while ( 1 )
      {
        v8 = *v6 + GetThrowImageBase();
        ImageBase = GetImageBase();
        if ( (unsigned int)_TypeMatch(ImageBase + 20LL * v4 + a2->dispTypeArray, v8, a1->params.pThrowInfo) != 0 )
          break;
        --v7;
        ++v6;
        if ( v7 <= 0 )
          goto LABEL_8;
      }
      i = 1;
    }
LABEL_8:
    ;
  }
  return i;
}
