int __thiscall sub_101F9A30(void *this)
{
  int result; // eax
  int v3; // ecx

  if ( (unsigned __int8)j____uncaught_exception() == 0 )
    sub_10200250();
  result = *(_DWORD *)(**(_DWORD **)this + 4);
  v3 = *(_DWORD *)(result + *(_DWORD *)this + 56);
  if ( v3 != 0 )
    return (*(int (__thiscall **)(int))(*(_DWORD *)v3 + 8))(v3);
  return result;
}
