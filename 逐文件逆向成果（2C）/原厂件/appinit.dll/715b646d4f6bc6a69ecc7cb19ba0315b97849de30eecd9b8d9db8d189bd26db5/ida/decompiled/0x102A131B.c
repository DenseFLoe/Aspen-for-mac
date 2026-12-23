char __thiscall sub_102A131B(int this)
{
  int *v1; // edx
  int v3; // eax

  v1 = (int *)(this + 40);
  if ( *(_BYTE *)(this + 49) != 42 )
    return unknown_libname_137((int **)this, (int *)(this + 40));
  *(_DWORD *)(this + 20) += 4;
  v3 = *(_DWORD *)(*(_DWORD *)(this + 20) - 4);
  *v1 = v3;
  if ( v3 < 0 )
    *v1 = -1;
  return 1;
}
