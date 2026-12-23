BOOL __cdecl sub_101B0270(int a1, int *a2)
{
  void *v2; // esp
  int v3; // eax
  int v4; // ebx
  BOOL v5; // ebp
  const char *v6; // ecx
  int v7; // edi
  int v8; // esi
  int v9; // ebp
  const char *v10; // eax
  const char *v11; // eax
  const char *v13; // [esp+0h] [ebp-2Ch]
  BOOL v14; // [esp+4h] [ebp-28h]
  int v15; // [esp+8h] [ebp-24h] BYREF
  int v16; // [esp+Ch] [ebp-20h]
  int v17; // [esp+10h] [ebp-1Ch]
  int v18; // [esp+14h] [ebp-18h]
  int v19; // [esp+18h] [ebp-14h]
  int v20; // [esp+1Ch] [ebp-10h]

  if ( a2[1] != 24 )
    return false;
  v2 = alloca(44);
  if ( sub_10197E60((int)&v15, a2) != 0 )
  {
    v3 = a2[2];
    v4 = *a2;
    v5 = *(_BYTE *)(v3 + *a2 - 1) == 90;
    v14 = v5;
    if ( a2[1] == 24 )
    {
      v6 = nullptr;
      v7 = 0;
      if ( v4 > 15 && *(_BYTE *)(v3 + 14) == 46 )
      {
        v13 = (const char *)(v3 + 14);
        v7 = 1;
        v8 = 15;
        v9 = v3 + 14;
        do
        {
          if ( !sub_10154C50(*(char *)(v8 + v9 - 14), 4u) )
            break;
          ++v8;
          ++v7;
        }
        while ( v8 < v4 );
        v5 = v14;
        v6 = v13;
      }
      v10 = " GMT";
      if ( !v5 )
        v10 = Default;
      return sub_10148E40(
               a1,
               (int)"%s %2d %02d:%02d:%02d%.*s %d%s",
               &byte_10395C84[4 * v19],
               v18,
               v17,
               v16,
               v15,
               v7,
               v6,
               v20 + 1900,
               v10) > 0;
    }
    else
    {
      v11 = " GMT";
      if ( !v5 )
        v11 = Default;
      return sub_10148E40(
               a1,
               (int)"%s %2d %02d:%02d:%02d %d%s",
               &byte_10395C84[4 * v19],
               v18,
               v17,
               v16,
               v15,
               v20 + 1900,
               v11) > 0;
    }
  }
  else
  {
    sub_10148AF0(a1, (int)"Bad time value", 14);
    return false;
  }
}
