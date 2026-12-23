_DWORD *__cdecl sub_101547B0(_DWORD *a1, int a2)
{
  _DWORD *v2; // esi
  unsigned int v3; // eax
  _DWORD *result; // eax
  int v5; // edi
  _DWORD *v6; // ebx
  _DWORD *v7; // ecx
  _DWORD *v8; // ecx
  _DWORD *v9; // eax

  v2 = a1;
  v3 = (a1[9] << 8) / a1[3];
  a1[23] = 0;
  if ( v2[7] > v3 || (result = (_DWORD *)sub_10154A90(v2)) != nullptr )
  {
    v5 = a2;
    v6 = (_DWORD *)sub_10154B60(v2, a2, &a1);
    v7 = (_DWORD *)*v6;
    if ( *v6 != 0 )
    {
      result = (_DWORD *)*v7;
      *v7 = v5;
      ++v2[17];
    }
    else
    {
      result = sub_100F45E0(12);
      v8 = result;
      if ( result != nullptr )
      {
        v9 = a1;
        *v8 = v5;
        v8[2] = v9;
        v8[1] = 0;
        *v6 = v8;
        ++v2[16];
        ++v2[9];
        return nullptr;
      }
      else
      {
        ++v2[23];
      }
    }
  }
  return result;
}
