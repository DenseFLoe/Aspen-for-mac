int __cdecl BuildCatchObjectHelperInternal<__FrameHandler3>(
        EHExceptionRecord *a1,
        int *a2,
        const _s_HandlerType *a3,
        const _s_CatchableType *a4)
{
  int v4; // ebx
  TypeDescriptor *pType; // ecx
  ptrdiff_t dispCatchObj; // edx
  unsigned int adjectives; // ecx
  int *v8; // esi
  void *v9; // ecx
  int v10; // eax
  void *pExceptionObject; // ecx
  const void *v12; // eax
  size_t sizeOrOffset; // [esp-4h] [ebp-34h]

  v4 = 0;
  pType = a3->pType;
  if ( pType != nullptr && pType->name[0] != 0 )
  {
    dispCatchObj = a3->dispCatchObj;
    if ( dispCatchObj != 0 || (a3->adjectives & 0x80000000) != 0 )
    {
      adjectives = a3->adjectives;
      v8 = a2;
      if ( (a3->adjectives & 0x80000000) == 0 )
        v8 = (int *)((char *)a2 + dispCatchObj + 12);
      if ( (adjectives & 0x80u) != 0 && (a4->properties & 0x10) != 0 && __WinRTOutOfMemoryExceptionCallback != nullptr )
      {
        v9 = (void *)((int (__thiscall *)(void *(__stdcall *)()))__WinRTOutOfMemoryExceptionCallback)(__WinRTOutOfMemoryExceptionCallback);
      }
      else
      {
        if ( (adjectives & 8) == 0 )
        {
          if ( (a4->properties & 1) != 0 )
          {
            if ( a1->params.pExceptionObject != nullptr && v8 != nullptr )
            {
              memmove(v8, a1->params.pExceptionObject, a4->sizeOrOffset);
              if ( a4->sizeOrOffset != 4 || *v8 == 0 )
                return v4;
              v10 = __AdjustPointer(*v8, &a4->thisDisplacement.mdisp);
              goto LABEL_22;
            }
          }
          else
          {
            pExceptionObject = a1->params.pExceptionObject;
            if ( a4->copyFunction != nullptr )
            {
              if ( pExceptionObject != nullptr && v8 != nullptr )
                return ((a4->properties & 4) != 0) + 1;
            }
            else if ( pExceptionObject != nullptr && v8 != nullptr )
            {
              sizeOrOffset = a4->sizeOrOffset;
              v12 = (const void *)__AdjustPointer((int)pExceptionObject, &a4->thisDisplacement.mdisp);
              memmove(v8, v12, sizeOrOffset);
              return v4;
            }
          }
LABEL_33:
          abort();
        }
        v9 = a1->params.pExceptionObject;
      }
      if ( v9 != nullptr && v8 != nullptr )
      {
        *v8 = (int)v9;
        v10 = __AdjustPointer((int)v9, &a4->thisDisplacement.mdisp);
LABEL_22:
        *v8 = v10;
        return v4;
      }
      goto LABEL_33;
    }
  }
  return 0;
}
