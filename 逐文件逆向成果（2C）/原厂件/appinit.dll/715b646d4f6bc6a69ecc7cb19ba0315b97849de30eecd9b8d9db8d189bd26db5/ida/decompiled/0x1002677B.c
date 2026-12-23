int sub_1002677B()
{
  void **v0; // esi

  v0 = (void **)&lpMultiByteStr;
  do
  {
    if ( *v0 != nullptr )
    {
      free(*v0);
      *v0 = nullptr;
    }
    ++v0;
  }
  while ( (int)v0 < (int)&unk_10500360 );
  return 0;
}
