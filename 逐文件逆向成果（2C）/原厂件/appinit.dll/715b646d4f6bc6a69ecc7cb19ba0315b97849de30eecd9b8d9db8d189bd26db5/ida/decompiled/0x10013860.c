CHAR *__cdecl sub_10013860(LPCSTR lpName)
{
  size_t v1; // eax
  CHAR *v2; // esi
  CHAR Buffer[256]; // [esp+4h] [ebp-100h] BYREF

  memset(Buffer, 0, sizeof(Buffer));
  GetEnvironmentVariableA(lpName, Buffer, 0x100u);
  if ( Buffer[0] == 0 )
    return nullptr;
  v1 = strlen(Buffer);
  v2 = (CHAR *)sub_10014645(v1 + 1);
  if ( v2 == nullptr )
    return nullptr;
  if ( sub_100304C4() == 1 )
  {
    strlen(Buffer);
    sub_1001390F(Buffer, v2);
  }
  else
  {
    strcpy(v2, Buffer);
  }
  return v2;
}
