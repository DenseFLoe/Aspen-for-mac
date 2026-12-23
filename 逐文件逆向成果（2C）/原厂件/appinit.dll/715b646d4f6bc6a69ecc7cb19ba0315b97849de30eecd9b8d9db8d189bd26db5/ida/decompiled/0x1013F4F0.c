BOOL __cdecl sub_1013F4F0(int a1, int a2)
{
  int v2; // eax
  int v3; // ecx
  bool v4; // zf

  v2 = (*(int (__cdecl **)(_DWORD, int))(a1 + 368))(*(_DWORD *)(a1 + 372), a2);
  if ( (v2 & 0xFFFF0000) != 0 )
    return true;
  v3 = v2 >> 8;
  if ( v2 >> 8 > 223 )
  {
    if ( v3 == 255 )
    {
      if ( v2 == 65534 )
        return true;
      v4 = v2 == 0xFFFF;
      goto LABEL_10;
    }
  }
  else
  {
    if ( v3 >= 216 )
      return true;
    if ( v3 == 0 && (unsigned int)v2 < 0x100 )
    {
      v4 = byte_1036BDCC[v2] == 0;
LABEL_10:
      if ( v4 )
        return true;
    }
  }
  return v2 < 0;
}
