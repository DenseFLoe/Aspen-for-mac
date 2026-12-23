// Alternative name is '??4?$__crt_unique_heap_ptr@EU__crt_internal_free_policy@@@@QAEAAV0@$$QAV0@@Z'
void **__thiscall __crt_unique_heap_ptr<char,__crt_internal_free_policy>::operator=(void **this, void **a2)
{
  _free_base(*this);
  *this = nullptr;
  *this = *a2;
  *a2 = nullptr;
  return this;
}
