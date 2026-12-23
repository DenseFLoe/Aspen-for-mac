int __cdecl sub_10159A20(int a1, int *a2, int a3, _DWORD *a4, int a5, int a6, int a7)
{
  int v7; // edi
  int result; // eax
  int *v9; // ebx
  _DWORD *v10; // esi
  int v11; // ecx
  int v12; // ebp
  int v13; // esi
  int v14; // eax
  int v15; // esi
  _DWORD *v16; // [esp-1Ch] [ebp-2Ch]
  char v17; // [esp+7h] [ebp-9h] BYREF
  int v18; // [esp+8h] [ebp-8h] BYREF
  int v19; // [esp+Ch] [ebp-4h] BYREF

  v7 = a1;
  if ( a1 == 0 )
    return 0;
  v9 = a2;
  v10 = a4;
  v11 = *a4;
  v18 = *a2;
  if ( (v11 & 0x10) != 0 )
  {
    result = sub_10158790(&v19, nullptr, nullptr, &v17, &a1, &v18, a3, a4[1], v11 & 0xC0, a5, a6);
    v12 = v18;
    if ( result != 0 )
    {
      if ( result == -1 )
        return result;
      if ( (_BYTE)a1 != 0 )
      {
        v16 = v10;
        v13 = v19;
        if ( sub_10159B90(v7, &v18, v19, v16, 0, a6, a7) != 0 )
        {
          v14 = v18;
          v15 = v12 - v18 + v13;
          if ( v17 != 0 )
          {
            if ( sub_10158760(&v18, v15) == 0 )
            {
              sub_100F7360(13, 132, 137, (int)"crypto\\asn1\\tasn_dec.c", 485);
              return 0;
            }
            v14 = v18;
          }
          else if ( v15 != 0 )
          {
            sub_100F7360(13, 132, 119, (int)"crypto\\asn1\\tasn_dec.c", 494);
            return 0;
          }
          *v9 = v14;
          return 1;
        }
        sub_100F7360(13, 132, 58, (int)"crypto\\asn1\\tasn_dec.c", 477);
      }
      else
      {
        sub_100F7360(13, 132, 120, (int)"crypto\\asn1\\tasn_dec.c", 471);
      }
    }
    else
    {
      sub_100F7360(13, 132, 58, (int)"crypto\\asn1\\tasn_dec.c", 465);
    }
    return 0;
  }
  return sub_10159B90(a1, a2, a3, a4, a5, a6, a7);
}
