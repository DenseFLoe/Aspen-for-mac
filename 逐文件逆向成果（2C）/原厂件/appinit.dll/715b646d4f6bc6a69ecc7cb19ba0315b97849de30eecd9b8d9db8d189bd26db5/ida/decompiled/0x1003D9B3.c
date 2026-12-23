int __cdecl sub_1003D9B3(int a1, _DWORD *a2)
{
  int v2; // edi
  int v3; // ebx
  int result; // eax
  bool v5; // zf
  int v6; // eax
  int v7; // ecx
  int v8; // [esp+10h] [ebp-4h] BYREF

  v8 = 0;
  sub_100149D8(2, off_10405CC4[0], 3751, "Entered\n");
  if ( *(&dword_105134A8 + a1) != nullptr )
  {
    sub_10044B1C(a1);
    dword_105134A0 = 1;
  }
  v2 = 0;
  v8 = 0;
  v3 = sub_10082358(a2, 0, &v8);
  if ( v3 == 2504 )
  {
LABEL_10:
    sub_100149D8(4, off_10405CC4[0], 3768, (const char *)0x128);
    v5 = *(&dword_105134A8 + a1) == nullptr;
LABEL_11:
    if ( !v5 )
      sub_10044B1C(a1);
    return 2510;
  }
  else
  {
    while ( v3 == 0 && v8 != 0 )
    {
      if ( *(_DWORD *)(v8 + 48) == 0 )
      {
        if ( v2 == 0 )
        {
          sub_100149D8(4, off_10405CC4[0], 3789, (const char *)0x129);
          v5 = *(&dword_105134A8 + a1) == nullptr;
          goto LABEL_11;
        }
        goto LABEL_17;
      }
      result = sub_1003E4E5(a1, v8);
      if ( result != 0 )
        return result;
      ++v2;
      v8 = 0;
      v3 = sub_10082358(a2, v2, &v8);
      if ( v3 == 2504 )
      {
        if ( v2 == 0 )
          goto LABEL_10;
LABEL_17:
        v6 = dword_105134A0;
        if ( v2 > 1 )
          v6 = 0;
        v7 = (int)*(&dword_105134A8 + a1);
        dword_105134A0 = v6;
        if ( v7 != 0 )
          *(_DWORD *)(v7 + 20192) = *a2;
        ++dword_10513490;
        return 0;
      }
    }
    sub_100149D8(4, off_10405CC4[0], 3778, (const char *)0x127);
    if ( *(&dword_105134A8 + a1) != nullptr )
      sub_10044B1C(a1);
    return v3;
  }
}
