_BYTE *__thiscall sub_101F90A0(_BYTE *this, int a2)
{
  int v3; // ecx
  int v4; // eax
  bool v5; // al
  int v6; // ecx

  *(_DWORD *)this = a2;
  v3 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)a2 + 4) + a2 + 56);
  if ( v3 != 0 )
    (*(void (__thiscall **)(int))(*(_DWORD *)v3 + 4))(v3);
  v4 = *(_DWORD *)(*(_DWORD *)a2 + 4);
  if ( *(_DWORD *)(v4 + a2 + 12) != 0 )
  {
    v5 = false;
  }
  else
  {
    v6 = *(_DWORD *)(v4 + a2 + 60);
    if ( v6 == 0 || v6 == a2 )
    {
      v5 = true;
    }
    else
    {
      sub_10201730();
      v5 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)a2 + 4) + a2 + 12) == 0;
    }
  }
  *(this + 4) = v5;
  return this;
}
