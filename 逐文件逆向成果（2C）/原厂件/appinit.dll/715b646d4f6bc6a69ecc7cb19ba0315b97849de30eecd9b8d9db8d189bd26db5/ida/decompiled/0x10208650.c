void *__thiscall sub_10208650(void *Block, char a2)
{
  _UNKNOWN ***v3; // esi
  _UNKNOWN ***i; // edx

  v3 = off_103D70E4;
  for ( i = (_UNKNOWN ***)off_103D70E8; v3 < i; ++v3 )
  {
    if ( *v3 != nullptr )
    {
      ((void (__stdcall *)(_DWORD))(*v3)[7])(0);
      i = (_UNKNOWN ***)off_103D70E8;
    }
  }
  sub_102088D0(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
