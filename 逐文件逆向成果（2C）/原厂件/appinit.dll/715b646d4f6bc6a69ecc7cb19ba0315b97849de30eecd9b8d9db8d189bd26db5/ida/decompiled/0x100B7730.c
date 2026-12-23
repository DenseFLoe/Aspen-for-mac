void *__cdecl sub_100B7730(void *a1, int a2, _DWORD *a3, size_t Size)
{
  void *result; // eax
  int v5; // ecx
  int v6; // edx
  int v7; // ecx
  _DWORD Src[5]; // [esp+4h] [ebp-18h] BYREF

  result = a1;
  if ( a1 != nullptr && a3 != nullptr && Size != 0 && a2 != 0 )
  {
    sub_100F2030(a1, a2, (int)Src);
    if ( Size <= 0x14 )
    {
      return memmove(a3, Src, Size);
    }
    else
    {
      v5 = Src[1];
      v6 = Src[2];
      *a3 = Src[0];
      result = (void *)Src[3];
      a3[1] = v5;
      v7 = Src[4];
      a3[2] = v6;
      a3[3] = result;
      a3[4] = v7;
    }
  }
  return result;
}
