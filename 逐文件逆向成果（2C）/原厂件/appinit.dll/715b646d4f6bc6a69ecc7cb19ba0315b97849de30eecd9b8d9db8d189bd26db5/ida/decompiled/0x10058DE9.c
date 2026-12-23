int __cdecl sub_10058DE9(int a1, char *Str, int a3, char a4)
{
  char *v4; // edi
  int v5; // ebx
  int result; // eax
  const char *v7; // esi
  int v8; // eax
  int v9; // eax
  int v10; // ecx
  char *v11; // eax
  char Buffer[12]; // [esp+8h] [ebp-Ch] BYREF

  v4 = Str;
  v5 = 0;
  if ( Str == nullptr )
    return 30;
  v7 = Str;
  v8 = sub_100606A7(*(_DWORD *)(a3 + 4756));
  v9 = sub_10064946(v8);
  v10 = a4;
  *(_DWORD *)(a3 + 2468) = v9;
  do
  {
    v11 = strchr(v7, v10);
    v7 = v11;
    if ( v11 != nullptr )
    {
      *v11 = 0;
      v7 = v11 + 1;
    }
    result = sub_1008F4FF(a1, a3, v4, v5++);
    v4 = (char *)v7;
    if ( v7 == nullptr )
      break;
    v10 = a4;
  }
  while ( result == 0 );
  if ( result == 0 )
  {
    sprintf_s(Buffer, 9u, "%d", v5);
    Buffer[9] = 0;
    return sub_1008C2C9(a1, a3, Buffer);
  }
  return result;
}
