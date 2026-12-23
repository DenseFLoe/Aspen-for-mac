int __current_exception()
{
  return __vcrt_getptd() + 16;
}
