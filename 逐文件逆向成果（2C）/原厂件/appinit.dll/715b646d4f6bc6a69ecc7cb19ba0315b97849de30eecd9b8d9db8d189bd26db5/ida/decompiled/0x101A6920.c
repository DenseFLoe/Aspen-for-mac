BOOL __cdecl sub_101A6920(int a1, int a2, const char **a3, int *a4, int a5, int a6, int a7, int a8)
{
  int v8; // eax
  BOOL result; // eax
  int v10; // [esp-10h] [ebp-3Ch]
  _DWORD Src[3]; // [esp+Ch] [ebp-20h] BYREF
  int v12[5]; // [esp+18h] [ebp-14h] BYREF

  if ( a8 != 0 )
    v8 = sub_101D5860(a1, a2, a3, a4, a5, 3);
  else
    v8 = sub_101D5840(a1, a2, a3, a4, a5);
  result = false;
  if ( v8 > 0 )
  {
    if ( strlen(*a3) <= 0xA )
      return true;
    if ( sub_101D55F0((char *)*a3, (int)v12) != 0 )
    {
      Src[0] = a6;
      Src[1] = a7;
      v10 = *a4;
      Src[2] = "PEM";
      if ( sub_101D5470((int)v12, v10, a5, (int)&off_101A6560, Src) != 0 )
        return true;
    }
  }
  return result;
}
