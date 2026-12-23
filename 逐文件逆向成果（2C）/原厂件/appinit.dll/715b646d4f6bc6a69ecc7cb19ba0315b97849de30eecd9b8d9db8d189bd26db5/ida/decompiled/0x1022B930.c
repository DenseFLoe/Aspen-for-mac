_DWORD *__thiscall sub_1022B930(_DWORD *this)
{
  _DWORD *result; // eax
  size_t Size; // [esp+0h] [ebp-10h]

  result = this;
  if ( *(this + 4) != 0 )
  {
    Size = strlen(&byte_102D48B1);
    return std::string::assign(this, (void *)&byte_102D48B1, Size);
  }
  return result;
}
