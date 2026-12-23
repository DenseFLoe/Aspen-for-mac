char *__thiscall sub_10202670(char *Block, char a2)
{
  *(_DWORD *)Block = &ATL::CComAggObject<CAppDataInitObject>::`vftable';
  *((_DWORD *)Block + 1) = -1073741823;
  (*(void (__thiscall **)(int))(*(_DWORD *)dword_1040F83C + 8))(dword_1040F83C);
  if ( *(Block + 44) != 0 )
  {
    *(Block + 44) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)(Block + 20));
  }
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
