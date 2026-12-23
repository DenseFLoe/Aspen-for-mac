int sub_1001F16F()
{
  void **v0; // esi
  int result; // eax

  v0 = (void **)&unk_104FE3B4;
  do
  {
    if ( *v0 != nullptr )
    {
      free(*v0);
      *v0 = nullptr;
    }
    ++v0;
  }
  while ( (int)v0 < (int)&unk_104FE3BC );
  result = dword_104FE3B0;
  if ( dword_104FE3B0 != 0 )
    return --dword_104FE3B0;
  return result;
}
