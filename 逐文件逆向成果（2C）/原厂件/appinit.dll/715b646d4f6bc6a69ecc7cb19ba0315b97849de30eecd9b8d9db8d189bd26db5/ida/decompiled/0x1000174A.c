void *__cdecl sub_1000174A(__time32_t *Time, void *a2)
{
  struct tm *v2; // eax

  v2 = _localtime32(Time);
  if ( v2 != nullptr )
  {
    memmove(a2, v2, 0x24u);
    return a2;
  }
  else
  {
    memset(a2, 0, 0x24u);
    return nullptr;
  }
}
