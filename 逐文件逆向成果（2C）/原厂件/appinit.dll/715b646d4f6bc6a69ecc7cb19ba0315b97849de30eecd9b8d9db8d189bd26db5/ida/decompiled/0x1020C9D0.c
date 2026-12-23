_DWORD *__thiscall sub_1020C9D0(_DWORD *this, int a2)
{
  _DWORD *result; // eax
  _DWORD *v4; // eax
  _DWORD *v5; // edi
  _DWORD *v6; // ecx
  _DWORD *v7; // ebx
  _DWORD *v8; // esi
  _DWORD *v9; // edx

  result = (_DWORD *)(*(int (__thiscall **)(int))(*(_DWORD *)a2 + 12))(a2);
  if ( (_BYTE)result != 0 )
  {
    *(this + 14) = 0;
  }
  else
  {
    v4 = this;
    v5 = this + 5;
    v6 = this + 6;
    *(this + 14) = a2;
    v7 = this + 1;
    v4[3] = v7;
    v8 = v4 + 2;
    v4[4] = v4 + 2;
    v9 = v4 + 9;
    v4[7] = v5;
    v4[8] = v6;
    v4[11] = v4 + 9;
    result = v4 + 10;
    *(this + 12) = result;
    *v8 = 0;
    *v6 = 0;
    *result = 0;
    *v7 = 0;
    *v5 = 0;
    *v9 = 0;
  }
  return result;
}
