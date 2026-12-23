int __current_exception_context()
{
  return __vcrt_getptd() + 20;
}
