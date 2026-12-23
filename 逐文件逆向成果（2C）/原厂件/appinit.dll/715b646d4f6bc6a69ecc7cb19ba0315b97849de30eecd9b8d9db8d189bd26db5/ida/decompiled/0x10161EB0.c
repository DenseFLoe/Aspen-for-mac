int __cdecl sub_10161EB0(_DWORD *a1, int a2, int a3)
{
  void *v3; // esp
  int v4; // ebx
  _DWORD *v5; // eax
  int v6; // edi
  int v7; // eax
  int v8; // ebx
  int v9; // ebp
  const char *v10; // ecx
  int v11; // eax
  const char *v12; // eax
  const char *v13; // edi
  int v14; // ebp
  int v15; // ebp
  int v16; // ebx
  void *v17; // edi
  int v18; // ebx
  int v20; // [esp-Ch] [ebp-Ch]
  int v21; // [esp-8h] [ebp-8h]
  int v22; // [esp-4h] [ebp-4h]

  v3 = alloca(12);
  v4 = *(_DWORD *)(a2 + 24);
  v5 = *(_DWORD **)(v4 + 16);
  v6 = 0;
  v20 = v4;
  if ( v5 != nullptr )
    v6 = sub_10153680(v5);
  v7 = sub_10147B80(*(_DWORD *)(v4 + 48));
  v8 = a3;
  v9 = v7;
  if ( sub_101485C0(a1, a3, 128) == 0 )
    return 0;
  v10 = "RSA-PSS";
  if ( **(_DWORD **)(a2 + 12) != 912 )
    v10 = "RSA";
  if ( sub_10148E40((int)a1, (int)"%s ", v10) <= 0 )
    return 0;
  if ( *(_DWORD *)(v20 + 24) != 0 )
  {
    v11 = 2;
    if ( v9 > 0 )
      v11 = v9 + 2;
    if ( sub_10148E40((int)a1, (int)"Private-Key: (%d bit, %d primes)\n", v6, v11) <= 0 )
      return 0;
    v12 = "modulus:";
    v13 = "publicExponent:";
  }
  else
  {
    if ( sub_10148E40((int)a1, (int)"Public-Key: (%d bit)\n", v6) <= 0 )
      return 0;
    v12 = "Modulus:";
    v13 = "Exponent:";
  }
  v14 = v20;
  if ( sub_1016CDD0((int)a1, (int)v12, *(void **)(v20 + 16), 0, a3) != 0
    && sub_1016CDD0((int)a1, (int)v13, *(void **)(v20 + 20), 0, a3) != 0
    && sub_1016CDD0((int)a1, (int)"privateExponent:", *(void **)(v20 + 24), 0, a3) != 0
    && sub_1016CDD0((int)a1, (int)"prime1:", *(void **)(v20 + 28), 0, a3) != 0
    && sub_1016CDD0((int)a1, (int)"prime2:", *(void **)(v20 + 32), 0, a3) != 0
    && sub_1016CDD0((int)a1, (int)"exponent1:", *(void **)(v20 + 36), 0, a3) != 0
    && sub_1016CDD0((int)a1, (int)"exponent2:", *(void **)(v20 + 40), 0, a3) != 0
    && sub_1016CDD0((int)a1, (int)"coefficient:", *(void **)(v20 + 44), 0, a3) != 0 )
  {
    v22 = 0;
    if ( sub_10147B80(*(_DWORD *)(v20 + 48)) <= 0 )
    {
LABEL_39:
      if ( **(_DWORD **)(a2 + 12) != 912 || sub_10163530(a1, 1, *(_DWORD *)(v14 + 52), v8) != 0 )
        return 1;
    }
    else
    {
      v15 = 3;
      v16 = 0;
LABEL_24:
      v17 = nullptr;
      v21 = sub_10147D40(*(int **)(v20 + 48), v16);
      v18 = 0;
      while ( sub_101485C0(a1, a3, 128) != 0 )
      {
        if ( v18 != 0 )
        {
          if ( v18 == 1 )
          {
            if ( sub_10148E40((int)a1, (int)"exponent%d:", v15) <= 0 )
              return 0;
            v17 = *(void **)(v21 + 4);
          }
          else if ( v18 == 2 )
          {
            if ( sub_10148E40((int)a1, (int)"coefficient%d:", v15) <= 0 )
              return 0;
            v17 = *(void **)(v21 + 8);
          }
        }
        else
        {
          if ( sub_10148E40((int)a1, (int)"prime%d:", v15) <= 0 )
            return 0;
          v17 = *(void **)v21;
        }
        if ( sub_1016CDD0((int)a1, (int)Default, v17, 0, a3) == 0 )
          break;
        if ( ++v18 >= 3 )
        {
          v16 = ++v22;
          ++v15;
          if ( v22 < sub_10147B80(*(_DWORD *)(v20 + 48)) )
            goto LABEL_24;
          v8 = a3;
          v14 = v20;
          goto LABEL_39;
        }
      }
    }
  }
  return 0;
}
