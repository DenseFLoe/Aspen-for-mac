__int64 __fastcall sub_180079710(unsigned int a1)
{
  void **v1; // rbx

  if ( a1 > 0x7D0 )
    return 0xFFFFFFFFLL;
  v1 = (void **)((char *)&unk_180518160 + 8 * (int)a1);
  if ( *v1 == nullptr )
    return 0xFFFFFFFFLL;
  free(*v1);
  --dword_180518158;
  *v1 = nullptr;
  return 0;
}
