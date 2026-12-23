int __cdecl TypeMatchHelper<__FrameHandler3>(
        const _s_HandlerType *a1,
        const _s_CatchableType *a2,
        const _s_ThrowInfo *a3)
{
  TypeDescriptor *pType; // eax
  TypeDescriptor *v4; // ebx
  int v5; // esi
  int v6; // eax

  pType = a1->pType;
  if ( pType == nullptr || pType->name[0] == 0 || SLOBYTE(a1->adjectives) < 0 && (a2->properties & 0x10) != 0 )
    return 1;
  v4 = a2->pType;
  v5 = 0;
  if ( pType != v4 )
  {
    v6 = strcmp(pType->name, v4->name);
    if ( v6 != 0 )
      v6 = v6 < 0 ? -1 : 1;
    if ( v6 != 0 )
      return 0;
  }
  if ( ((a2->properties & 2) == 0 || (a1->adjectives & 8) != 0)
    && ((a3->attributes & 1) == 0 || (a1->adjectives & 1) != 0)
    && ((a3->attributes & 2) == 0 || (a1->adjectives & 2) != 0) )
  {
    return 1;
  }
  return v5;
}
