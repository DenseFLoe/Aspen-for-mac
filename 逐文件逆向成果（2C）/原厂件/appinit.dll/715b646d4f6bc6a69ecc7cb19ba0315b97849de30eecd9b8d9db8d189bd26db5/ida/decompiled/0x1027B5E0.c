int __stdcall sub_1027B5E0(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  unsigned int v3; // kr04_4
  wint_t *v4; // ecx
  unsigned int v5; // edx
  char *v6; // ebx
  __int16 v7; // ax
  int v8; // ebx
  unsigned int v9; // ebx
  char *v10; // eax
  wint_t v11; // di
  wint_t v12; // si
  const unsigned __int16 *v14; // [esp+Ch] [ebp-4h]
  char *v15; // [esp+Ch] [ebp-4h]
  wint_t *v16; // [esp+18h] [ebp+8h]
  unsigned int v17; // [esp+1Ch] [ebp+Ch]

  if ( a1 != nullptr && *a1 != 0 && a2 != nullptr && *a2 != 0 && wcslen(a2) <= wcslen(a1) )
  {
    v3 = wcslen(a1);
    v4 = (wint_t *)&a1[v3 - 1];
    v14 = &a1[v3];
    v16 = v4;
    v5 = wcslen(a2);
    v6 = (char *)a2;
    do
    {
      v7 = *(_WORD *)v6;
      v6 += 2;
    }
    while ( v7 != 0 );
    v8 = v6 - (char *)(a2 + 1);
    v17 = 0;
    v9 = v8 >> 1;
    if ( v9 == 0 )
      return 1;
    v10 = (char *)a2 + 2 * v5 - (_DWORD)v14;
    v15 = v10;
    while ( 1 )
    {
      v11 = *v4;
      v12 = *(wint_t *)((char *)v4 + (_DWORD)v10);
      if ( iswctype(*v4, 1u) != 0 )
        v11 = towlower(v11);
      if ( iswctype(v12, 1u) != 0 )
        v12 = towlower(v12);
      if ( v11 != v12 )
        break;
      v4 = v16 - 1;
      ++v17;
      --v16;
      v10 = v15;
      if ( v17 >= v9 )
        return 1;
    }
  }
  return 0;
}
