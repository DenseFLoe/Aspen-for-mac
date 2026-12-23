signed __int32 __stdcall sub_10202520(volatile signed __int32 *a1)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement(a1 + 1);
  if ( v1 == 0 )
  {
    (*(void (__thiscall **)(int))(*(_DWORD *)dword_1040F83C + 4))(dword_1040F83C);
    if ( a1 != nullptr )
      (*(void (__thiscall **)(volatile signed __int32 *, int))(*a1 + 12))(a1, 1);
    (*(void (__thiscall **)(int))(*(_DWORD *)dword_1040F83C + 8))(dword_1040F83C);
  }
  return v1;
}
