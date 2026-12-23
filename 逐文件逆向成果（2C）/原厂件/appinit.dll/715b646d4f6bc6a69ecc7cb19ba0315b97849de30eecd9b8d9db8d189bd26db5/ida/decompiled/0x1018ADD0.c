int __cdecl sub_1018ADD0(int a1, _DWORD *a2)
{
  int result; // eax
  signed int v3; // esi
  int v4; // ebx
  int v5; // edx
  _BYTE *v6; // eax
  char v7; // al
  char *v8; // edi

  if ( a1 == 0 )
    return 0;
  v3 = *(_DWORD *)a1;
  if ( *(int *)a1 <= 0 )
    goto LABEL_23;
  v4 = *(_DWORD *)(a1 + 12);
  if ( (v4 & 8) != 0 )
  {
    LOBYTE(v4) = v4 & 7;
    goto LABEL_24;
  }
  v5 = *(_DWORD *)(a1 + 8);
  v6 = (_BYTE *)(v5 + v3 - 1);
  do
  {
    if ( *v6 != 0 )
      break;
    --v3;
    --v6;
  }
  while ( v3 > 0 );
  v7 = *(_BYTE *)(v5 + v3 - 1);
  if ( (v7 & 1) != 0 )
  {
LABEL_23:
    LOBYTE(v4) = 0;
  }
  else if ( (v7 & 2) != 0 )
  {
    LOBYTE(v4) = 1;
  }
  else if ( (v7 & 4) != 0 )
  {
    LOBYTE(v4) = 2;
  }
  else if ( (v7 & 8) != 0 )
  {
    LOBYTE(v4) = 3;
  }
  else if ( (v7 & 0x10) != 0 )
  {
    LOBYTE(v4) = 4;
  }
  else if ( (v7 & 0x20) != 0 )
  {
    LOBYTE(v4) = 5;
  }
  else if ( (v7 & 0x40) != 0 )
  {
    LOBYTE(v4) = 6;
  }
  else
  {
    v4 = (char)(v7 & 0x80) != 0 ? 7 : 0;
  }
LABEL_24:
  result = v3 + 1;
  if ( a2 != nullptr )
  {
    v8 = (char *)(*a2 + 1);
    *(_BYTE *)*a2 = v4;
    if ( v3 > 0 )
    {
      memmove(v8, *(const void **)(a1 + 8), v3);
      v8 += v3;
      *(v8 - 1) &= -1 << v4;
      result = v3 + 1;
    }
    *a2 = v8;
  }
  return result;
}
