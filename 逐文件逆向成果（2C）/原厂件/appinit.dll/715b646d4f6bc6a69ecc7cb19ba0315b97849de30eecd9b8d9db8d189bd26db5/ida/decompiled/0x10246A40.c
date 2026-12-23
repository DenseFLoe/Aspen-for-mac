int __cdecl sub_10246A40(int a1, void (__cdecl *a2)(int, int), int a3)
{
  int v3; // ecx
  _WORD *v4; // eax
  int v5; // esi
  int v6; // eax
  unsigned __int16 v7; // ax
  int v8; // eax
  int result; // eax
  unsigned __int16 *v10; // esi
  int v11; // [esp+10h] [ebp-4h]

  v3 = a3;
  v4 = *(_WORD **)(a3 + 20);
  v5 = *(_DWORD *)(a3 + 8);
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
  if ( *(_WORD *)(a3 + 12) != 0 )
    v11 = --v5;
  if ( *(_WORD *)(a3 + 2) != 0 )
  {
    v6 = *(_DWORD *)(a3 + 16);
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
  v7 = *(_WORD *)(a3 + 12);
  if ( *(_WORD *)a3 == 0 && *(_WORD *)(a3 + 6) == 0 )
  {
    if ( v5 > 0 )
    {
      do
      {
        --v5;
        a2(a1, 32);
      }
      while ( v5 > 0 );
      v3 = a3;
    }
    v7 = *(_WORD *)(v3 + 12);
    v11 = --v5;
  }
  if ( v7 != 0 )
  {
    a2(a1, v7);
    v3 = a3;
  }
  if ( *(_WORD *)(v3 + 2) != 0 )
  {
    v8 = *(_DWORD *)(v3 + 16);
    if ( v8 == 16 )
    {
      a2(a1, 48);
      a2(a1, *(_WORD *)(a3 + 4) != 0 ? 88 : 120);
    }
    else
    {
      if ( v8 != 8 )
        goto LABEL_27;
      a2(a1, 48);
    }
    v3 = a3;
  }
LABEL_27:
  if ( *(_WORD *)v3 != 0 )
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
  result = **(unsigned __int16 **)(v3 + 20);
  if ( (_WORD)result != 0 )
  {
    v10 = *(unsigned __int16 **)(v3 + 20);
    do
    {
      ++v10;
      a2(a1, result);
      result = *v10;
    }
    while ( (_WORD)result != 0 );
    v5 = v11;
    v3 = a3;
  }
  if ( *(_WORD *)v3 == 0 && *(_WORD *)(v3 + 6) != 0 && v5 > 0 )
  {
    do
    {
      --v5;
      result = ((int (__cdecl *)(int, int))a2)(a1, 32);
    }
    while ( v5 > 0 );
  }
  return result;
}
