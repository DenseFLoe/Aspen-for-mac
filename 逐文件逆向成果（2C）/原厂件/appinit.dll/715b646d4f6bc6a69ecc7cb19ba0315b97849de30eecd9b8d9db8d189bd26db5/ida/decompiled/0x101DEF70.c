const char *__cdecl sub_101DEF70(_DWORD *a1)
{
  const char *result; // eax
  char *v2; // esi
  unsigned int v3; // ebx
  char *v4; // eax
  char *v5; // edi

  if ( sub_10153680(a1) < 128 )
    return (const char *)sub_1015CDC0(a1);
  result = sub_1015CFD0(a1);
  v2 = (char *)result;
  if ( result != nullptr )
  {
    v3 = strlen(result) + 3;
    v4 = (char *)sub_100F45E0(v3);
    v5 = v4;
    if ( v4 != nullptr )
    {
      if ( *v2 == 45 )
      {
        sub_10152EA0(v4, "-0x", v3);
        sub_10152E40(v5, v2 + 1, v3);
      }
      else
      {
        sub_10152EA0(v4, "0x", v3);
        sub_10152E40(v5, v2, v3);
      }
      sub_100F4610(v2);
      return v5;
    }
    else
    {
      sub_100F7360(34, 167, 65, (int)"crypto\\x509v3\\v3_utl.c", 124);
      sub_100F4610(v2);
      return nullptr;
    }
  }
  return result;
}
