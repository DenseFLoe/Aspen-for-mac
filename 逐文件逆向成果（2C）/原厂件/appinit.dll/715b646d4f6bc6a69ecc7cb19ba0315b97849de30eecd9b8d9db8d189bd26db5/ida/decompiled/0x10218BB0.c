void *__stdcall sub_10218BB0(unsigned int a1)
{
  size_t Size; // [esp+Ch] [ebp-8h]

  if ( a1 > 0x3FFFFFF )
    __scrt_throw_std_bad_array_new_length();
  Size = a1 << 6;
  if ( a1 << 6 >= 0x1000 )
    return (void *)sub_101F5BF0(Size);
  if ( Size != 0 )
    return operator new(Size);
  return nullptr;
}
