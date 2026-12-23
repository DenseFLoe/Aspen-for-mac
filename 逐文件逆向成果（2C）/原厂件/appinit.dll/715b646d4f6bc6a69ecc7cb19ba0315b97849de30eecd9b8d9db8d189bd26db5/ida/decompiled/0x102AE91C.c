unsigned __int8 *__thiscall __crt_stdio_input::scanset_storage<2>::data(void **this)
{
  unsigned __int8 *result; // eax
  void *Block; // [esp+4h] [ebp-4h] BYREF

  result = (unsigned __int8 *)*this;
  if ( *this == nullptr )
  {
    Block = _calloc_base(0x2000u, 1u);
    __crt_unique_heap_ptr<char,__crt_internal_free_policy>::operator=(this, &Block);
    _free_base(Block);
    return (unsigned __int8 *)*this;
  }
  return result;
}
