unsigned __int8 __fastcall Is_bad_exception_allowed(const _s_ESTypeList *a1)
{
  int v1; // ebp
  __int64 i; // rsi
  __int64 v4; // rbx
  type_info *v5; // rax

  v1 = 0;
  if ( a1->nCount <= 0 )
    return 0;
  for ( i = 0; ; i += 20 )
  {
    if ( *(_DWORD *)(a1->dispTypeArray + i + GetImageBase() + 4) != 0 )
    {
      v4 = *(int *)(a1->dispTypeArray + i + GetImageBase() + 4);
      v5 = (type_info *)(v4 + GetImageBase());
    }
    else
    {
      v5 = nullptr;
    }
    if ( type_info::operator==(v5, (const struct type_info *)&`std::bad_exception \`RTTI Type Descriptor'`) )
      break;
    if ( ++v1 >= a1->nCount )
      return 0;
  }
  return 1;
}
