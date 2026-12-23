void __thiscall sub_101F2850(int this)
{
  bool v2; // zf
  int *v3; // ecx

  v2 = *(_DWORD *)(this + 12) == 0;
  v3 = (int *)(this + 12);
  if ( !v2 )
    sub_101F2080(v3);
  if ( *(_DWORD *)this != 0 )
  {
    SysFreeString(*(BSTR *)this);
    *(_DWORD *)this = 0;
  }
}
