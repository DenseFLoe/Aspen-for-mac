int __stdcall sub_10202DF0(int a1, int a2, int a3, LCID lcid, int a5, int a6, int a7, int a8, int a9)
{
  int v9; // ecx
  int result; // eax

  v9 = dword_103D70CC;
  result = 0;
  if ( dword_103D70CC == 0 || dword_103D70D4 == 0 )
  {
    result = sub_10205180(lcid);
    v9 = dword_103D70CC;
  }
  if ( v9 != 0 )
    return (*(int (__stdcall **)(int, int, int, int, int, int, int, int))(*(_DWORD *)v9 + 44))(
             v9,
             a1,
             a2,
             a5,
             a6,
             a7,
             a8,
             a9);
  return result;
}
