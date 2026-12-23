char *__thiscall sub_102024C0(char *Block, char a2)
{
  *((_DWORD *)Block + 1) = -1073741823;
  *(_DWORD *)Block = &ATL::CComClassFactory::`vftable';
  if ( *(Block + 32) != 0 )
  {
    *(Block + 32) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)(Block + 8));
  }
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
