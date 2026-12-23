char *__thiscall sub_102027A0(char *Block, char a2)
{
  *(_DWORD *)Block = &ATL::CComObject<CAppDataInitObject>::`vftable';
  *((_DWORD *)Block + 1) = -1073741823;
  (*(void (__thiscall **)(int))(*(_DWORD *)dword_1040F83C + 8))(dword_1040F83C);
  if ( *(Block + 32) != 0 )
  {
    *(Block + 32) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)(Block + 8));
  }
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
