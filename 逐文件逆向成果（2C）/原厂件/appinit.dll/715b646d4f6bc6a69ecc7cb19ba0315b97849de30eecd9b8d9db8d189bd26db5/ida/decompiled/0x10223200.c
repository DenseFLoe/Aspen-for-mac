void *__stdcall sub_10223200(unsigned int a1)
{
  size_t Size; // [esp+Ch] [ebp-8h]

  if ( a1 > 0x3FFFFFFF )
    __scrt_throw_std_bad_array_new_length();
  Size = 4 * a1;
  if ( 4 * a1 >= 0x1000 )
    return (void *)sub_101F5BF0(Size);
  if ( Size != 0 )
    return operator new(Size);
  return nullptr;
}
