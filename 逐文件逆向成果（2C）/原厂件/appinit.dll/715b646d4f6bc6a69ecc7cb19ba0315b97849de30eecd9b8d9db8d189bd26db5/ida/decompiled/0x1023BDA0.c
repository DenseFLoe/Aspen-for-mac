void *sub_1023BDA0()
{
  _BYTE *v0; // esi
  WCHAR *v1; // ecx
  WCHAR v2; // ax
  WCHAR Buffer[258]; // [esp+0h] [ebp-20Ch] BYREF
  DWORD pcbBuffer; // [esp+204h] [ebp-8h] BYREF
  void *v6; // [esp+208h] [ebp-4h] BYREF

  pcbBuffer = 257;
  GetUserNameW(Buffer, &pcbBuffer);
  v0 = malloc(2 * wcslen(Buffer) + 2);
  if ( v0 != nullptr )
  {
    v1 = Buffer;
    do
    {
      v2 = *v1++;
      *(WCHAR *)((char *)v1 + v0 - (_BYTE *)Buffer - 2) = v2;
    }
    while ( v2 != 0 );
  }
  v6 = v0;
  sub_10239EE0(&v6);
  return v6;
}
