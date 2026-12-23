int __thiscall `<lambda_b4f66040be5f354a654fb75160c27bfc>::operator()`(FILE ***this)
{
  size_t v2; // edi
  void *v4; // ebx
  void *v5; // [esp-Ch] [ebp-18h]
  size_t v6; // [esp-8h] [ebp-14h]
  int v7; // [esp-4h] [ebp-10h]

  v2 = (unsigned int)**this & 0xFFFFFFFE;
  __acrt_stdio_flush_nolock(**(this + 1));
  __acrt_stdio_free_buffer_nolock(**(this + 1));
  _InterlockedAnd(&(**(this + 1))->_flag, 0xFFFFF81F);
  if ( (*(_BYTE *)*(this + 2) & 4) != 0 )
    return set_buffer(**(this + 1), &(**(this + 1))->_charbuf, 2, 1024);
  if ( **(this + 3) != nullptr )
  {
    v7 = 384;
    v6 = v2;
    v5 = **(this + 3);
  }
  else
  {
    v4 = _calloc_base(v2, 1u);
    _free_base(nullptr);
    if ( v4 == nullptr )
    {
      ++_cflush;
      return -1;
    }
    v7 = 320;
    v6 = v2;
    v5 = v4;
  }
  return set_buffer(**(this + 1), v5, v6, v7);
}
