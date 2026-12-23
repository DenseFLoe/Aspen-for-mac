void *__fastcall operator new(size_t a1, const std::nothrow_t *a2)
{
  void *result; // rax

  try
  {
    result = operator new(a1);
  }
  catch ( ... )
  {
    return nullptr;
  }
  return result;
}
