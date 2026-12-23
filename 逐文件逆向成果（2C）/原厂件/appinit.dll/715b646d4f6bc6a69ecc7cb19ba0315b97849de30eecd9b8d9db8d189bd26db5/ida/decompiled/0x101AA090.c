signed int __cdecl sub_101AA090(int (__cdecl *a1)(char *, unsigned int, int), int a2)
{
  DWORD CurrentThreadId; // esi
  signed int result; // eax
  const char *v4; // eax
  int v5; // [esp+4h] [ebp-1110h] BYREF
  const char *v6; // [esp+8h] [ebp-110Ch] BYREF
  const char *v7; // [esp+Ch] [ebp-1108h] BYREF
  int v8; // [esp+10h] [ebp-1104h] BYREF
  char v9[256]; // [esp+14h] [ebp-1100h] BYREF
  char v10[4096]; // [esp+114h] [ebp-1000h] BYREF

  CurrentThreadId = GetCurrentThreadId();
  for ( result = sub_100F6EE0(&v6, &v5, &v7, &v8); result != 0; result = sub_100F6EE0(&v6, &v5, &v7, &v8) )
  {
    sub_100F6D30(result, v9, 256);
    v4 = Default;
    if ( (v8 & 2) != 0 )
      v4 = v7;
    sub_10148E60((int)v10, 4096, "%lu:%s:%s:%d:%s\n", CurrentThreadId, v9, v6, v5, v4);
    result = a1(v10, strlen(v10), a2);
    if ( result <= 0 )
      break;
  }
  return result;
}
