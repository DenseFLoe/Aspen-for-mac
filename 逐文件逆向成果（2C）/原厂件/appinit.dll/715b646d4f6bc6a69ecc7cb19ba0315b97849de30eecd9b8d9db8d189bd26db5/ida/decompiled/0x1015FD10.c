int __cdecl sub_1015FD10(int a1, int a2)
{
  int v2; // ebp
  void *v3; // ebx
  int v4; // esi
  int result; // eax
  int v6; // eax
  void *v7; // edi
  _DWORD *v8; // eax
  _DWORD *v9; // eax
  _DWORD *v10; // [esp+Ch] [ebp-18h] BYREF
  int v11; // [esp+10h] [ebp-14h] BYREF
  _BYTE v12[4]; // [esp+14h] [ebp-10h] BYREF
  int v13; // [esp+18h] [ebp-Ch] BYREF
  _DWORD *v14; // [esp+1Ch] [ebp-8h] BYREF
  int v15; // [esp+20h] [ebp-4h] BYREF

  v2 = 0;
  v3 = nullptr;
  v4 = 0;
  result = sub_1016D1C0(0, v12, &v11, &v10, a2);
  if ( result != 0 )
  {
    sub_10157470(nullptr, &v13, &v14, v10);
    v6 = sub_10157340(0, (int)v12, v11);
    v7 = (void *)v6;
    if ( v6 != 0 && *(_DWORD *)(v6 + 4) != 258 && v13 == 16 && (v15 = v14[2], (v4 = sub_10169A40(0, &v15, *v14)) != 0) )
    {
      v8 = sub_10153740();
      *(_DWORD *)(v4 + 24) = v8;
      if ( v8 != nullptr && sub_10189BE0(v7, v8) != 0 )
      {
        v9 = sub_10153640();
        *(_DWORD *)(v4 + 20) = v9;
        if ( v9 != nullptr )
        {
          v3 = (void *)sub_10163ED0();
          if ( v3 != nullptr )
          {
            sub_10153870(*(_DWORD *)(v4 + 24), 4);
            if ( sub_10185C40(*(_DWORD *)(v4 + 20), *(_DWORD *)(v4 + 16), *(_DWORD *)(v4 + 24), *(_DWORD *)(v4 + 8), v3) != 0 )
            {
              sub_100F5810(a1, 116, v4);
              v2 = 1;
LABEL_18:
              sub_10163E20(v3);
              sub_1015D4B0(v7);
              return v2;
            }
            sub_100F7360(10, 115, 109, (int)"crypto\\dsa\\dsa_ameth.c", 184);
          }
          else
          {
            sub_100F7360(10, 115, 65, (int)"crypto\\dsa\\dsa_ameth.c", 178);
          }
        }
        else
        {
          sub_100F7360(10, 115, 65, (int)"crypto\\dsa\\dsa_ameth.c", 174);
        }
      }
      else
      {
        sub_100F7360(10, 115, 109, (int)"crypto\\dsa\\dsa_ameth.c", 169);
      }
    }
    else
    {
      sub_100F7360(10, 115, 104, (int)"crypto\\dsa\\dsa_ameth.c", 194);
    }
    sub_1014B270((char *)v4);
    goto LABEL_18;
  }
  return result;
}
