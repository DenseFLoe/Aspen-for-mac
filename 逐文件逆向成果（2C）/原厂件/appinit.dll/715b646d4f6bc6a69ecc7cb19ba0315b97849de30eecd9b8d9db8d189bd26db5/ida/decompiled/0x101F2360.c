_DWORD *__thiscall sub_101F2360(_DWORD *this, int a2)
{
  int v3; // ecx

  *this = 0;
  *(this + 1) = -1430532899;
  *(this + 2) = *(_DWORD *)(a2 + 8);
  v3 = *(_DWORD *)(a2 + 12);
  *(this + 3) = v3;
  if ( v3 != 0 )
    (*(void (__stdcall **)(int))(*(_DWORD *)v3 + 4))(v3);
  return this;
}
