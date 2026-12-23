int __cdecl sub_10024D33(int a1)
{
  int result; // eax
  _DWORD *v2; // eax
  _DWORD *v3; // esi
  int v4; // edi
  int v5; // [esp+8h] [ebp-2D54h] BYREF
  char Str1[200]; // [esp+Ch] [ebp-2D50h] BYREF
  char Destination[200]; // [esp+D4h] [ebp-2C88h] BYREF
  _BYTE v8[200]; // [esp+19Ch] [ebp-2BC0h] BYREF
  _BYTE Src[148]; // [esp+264h] [ebp-2AF8h] BYREF
  char v10[513]; // [esp+2F8h] [ebp-2A64h] BYREF
  char v11[4091]; // [esp+4F9h] [ebp-2863h] BYREF
  int v12; // [esp+14F4h] [ebp-1868h]

  result = sub_1002619E(a1, Src);
  if ( result == 0 )
  {
    result = sub_10044727(Src, 0, 0, 0, 0, -1, -1, 0, 0, 0, nullptr, *(_DWORD *)(a1 + 3716));
    if ( result == 0 )
    {
      sub_1020DAB0(v8, "%s", v10);
      sub_1020DAB0(Str1, "%s", v11);
      sub_1000F420(v12, v8, Destination, 200);
      if ( sub_10042C79(Destination, Str1, 0, (int)&v5) == 1 )
      {
        sub_1003D76D(v5, 0);
        v2 = sub_10014645(0x188u);
        v3 = v2;
        if ( v2 != nullptr )
        {
          memset(v2, 0, 0x188u);
          sub_1020DAB0(v3, "%s", v10);
          sub_1020DAB0(v3 + 16, "%s", v11);
          sub_1020DAB0(v3 + 24, "%s", (const char *)(a1 + 2142));
          v3[58] = 3600 * *(_DWORD *)(a1 + 3684);
          v3[19] = v12;
          v3[20] = 0;
          v3[21] = 0;
          v3[22] = 0;
          v3[23] = 0;
          v3[60] = 0;
          v3[61] = 0;
          v3[62] = 0;
          v3[63] = 0;
          v3[64] = *(_DWORD *)(a1 + 2272);
          sub_1020DAB0(v3 + 65, "%s", (const char *)(a1 + 2276));
          v4 = sub_10024FB4(v3);
          if ( v4 != 0 )
          {
            sub_10044B1C(v5);
            free(v3);
          }
          return v4;
        }
        else
        {
          sub_10044B1C(v5);
          return 10007;
        }
      }
      else
      {
        return -1;
      }
    }
  }
  return result;
}
