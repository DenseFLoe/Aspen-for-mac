int __thiscall sub_10204180(int *this)
{
  int v1; // ecx
  int result; // eax

  v1 = *this;
  if ( v1 != 0 )
    return (*(int (__stdcall **)(int))(*(_DWORD *)v1 + 8))(v1);
  return result;
}
