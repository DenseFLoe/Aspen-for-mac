int __cdecl sub_102514E0(wchar_t *String)
{
  int v2; // edi
  void *v3; // esi
  int *v4; // eax
  wchar_t *v5; // eax
  size_t Size; // [esp+4h] [ebp-60h] BYREF
  void *Buffer[8]; // [esp+24h] [ebp-40h] BYREF
  int v8[4]; // [esp+44h] [ebp-20h] BYREF
  int v9; // [esp+54h] [ebp-10h] BYREF
  unsigned int v10; // [esp+58h] [ebp-Ch]
  int v11; // [esp+5Ch] [ebp-8h]
  int v12; // [esp+60h] [ebp-4h]

  if ( String == nullptr )
    return 2;
  if ( wcslen(String) == 0 )
    return 3;
  v2 = 11;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  memset(Buffer, 0, sizeof(Buffer));
  if ( OldFileName != nullptr )
  {
    qmemcpy(Buffer, (const void *)sub_1024EE10((char **)&Size), sizeof(Buffer));
    v3 = Buffer[2];
    v4 = sub_1024ECF0(v8, (const char *)Buffer[2]);
    v9 = *v4;
    v10 = v4[1];
    v11 = v4[2];
    v12 = v4[3];
    v5 = _wcsdup(String);
    if ( v5 != nullptr )
    {
      sub_102353C0((int)&v9, (int)v5);
      if ( v10 > dword_103D735C )
        sub_10235B20((int)&v9, 1u);
      v3 = Buffer[2];
      v2 = 0;
    }
    else
    {
      v2 = 11;
    }
    if ( v3 != nullptr )
    {
      memset(v3, 0, strlen((const char *)v3));
      free(v3);
    }
    Buffer[2] = sub_1024F950(&v9);
    sub_102526C0(Buffer);
  }
  sub_10235710((int)&v9, 1);
  sub_1024E1A0(Buffer);
  return v2;
}
