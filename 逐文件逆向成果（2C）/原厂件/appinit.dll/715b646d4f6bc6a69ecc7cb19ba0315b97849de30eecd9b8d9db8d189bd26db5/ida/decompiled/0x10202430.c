signed __int32 __stdcall sub_10202430(int a1)
{
  signed __int32 v1; // esi

  v1 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
  if ( v1 == 2 )
    (*(void (__thiscall **)(int))(*(_DWORD *)dword_1040F83C + 4))(dword_1040F83C);
  return v1;
}
