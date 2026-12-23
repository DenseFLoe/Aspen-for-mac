char __cdecl sub_10245EC0(int a1, int (__cdecl *a2)(int, int), int a3)
{
  int v3; // ecx
  _BYTE *v4; // eax
  int v5; // esi
  int v6; // edx
  int v7; // eax
  char result; // al
  char *v9; // esi
  char v10; // [esp+10h] [ebp-8h]
  int v11; // [esp+14h] [ebp-4h]

  v3 = a3;
  v4 = *(_BYTE **)(a3 + 16);
  v5 = *(_DWORD *)(a3 + 4);
  v11 = v5;
  if ( *v4 != 0 )
  {
    do
    {
      ++v4;
      if ( v5 <= 0 )
        break;
      --v5;
    }
    while ( *v4 != 0 );
    v11 = v5;
  }
  LOBYTE(v4) = *(_BYTE *)(a3 + 8);
  if ( (_BYTE)v4 != 0 )
    v11 = --v5;
  if ( *(_BYTE *)(a3 + 1) != 0 )
  {
    v6 = *(_DWORD *)(a3 + 12);
    if ( v6 == 16 )
    {
      v5 -= 2;
LABEL_12:
      v11 = v5;
      goto LABEL_13;
    }
    if ( v6 == 8 )
    {
      --v5;
      goto LABEL_12;
    }
  }
LABEL_13:
  if ( *(_BYTE *)a3 == 0 && *(_BYTE *)(a3 + 3) == 0 )
  {
    if ( v5 > 0 )
    {
      do
      {
        --v5;
        v4 = (_BYTE *)a2(a1, 32);
      }
      while ( v5 > 0 );
      v3 = a3;
    }
    LOBYTE(v4) = *(_BYTE *)(v3 + 8);
    v11 = --v5;
  }
  if ( (_BYTE)v4 != 0 )
  {
    a2(a1, (int)v4);
    v3 = a3;
  }
  if ( *(_BYTE *)(v3 + 1) != 0 )
  {
    v7 = *(_DWORD *)(v3 + 12);
    if ( v7 == 16 )
    {
      a2(a1, 48);
      a2(a1, (unsigned __int8)(*(_BYTE *)(a3 + 2) != 0 ? 88 : 120));
    }
    else
    {
      if ( v7 != 8 )
        goto LABEL_27;
      a2(a1, 48);
    }
    v3 = a3;
  }
LABEL_27:
  if ( *(_BYTE *)v3 != 0 )
  {
    if ( v5 > 0 )
    {
      do
      {
        --v5;
        a2(a1, 48);
      }
      while ( v5 > 0 );
      v3 = a3;
    }
    v11 = --v5;
  }
  result = **(_BYTE **)(v3 + 16);
  v10 = result;
  if ( result != 0 )
  {
    v9 = *(char **)(v3 + 16);
    do
    {
      ++v9;
      a2(a1, v10);
      result = *v9;
      v10 = *v9;
    }
    while ( *v9 != 0 );
    v5 = v11;
    v3 = a3;
  }
  if ( *(_BYTE *)v3 == 0 && *(_BYTE *)(v3 + 3) != 0 && v5 > 0 )
  {
    do
    {
      --v5;
      result = a2(a1, 32);
    }
    while ( v5 > 0 );
  }
  return result;
}
