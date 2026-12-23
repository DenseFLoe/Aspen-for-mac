int __cdecl sub_100B1636(int a1, LPCCH lpMultiByteStr)
{
  int result; // eax
  FILE *v3; // esi
  int v4; // edi
  size_t v5; // ebx
  _DWORD Buffer[4]; // [esp+4h] [ebp-10h] BYREF

  result = (int)sub_10019E86(lpMultiByteStr, "rb");
  v3 = (FILE *)result;
  if ( result != 0 )
  {
    v4 = 0;
    memset(Buffer, 0, sizeof(Buffer));
    v5 = fread(Buffer, 4u, 2u, v3);
    if ( v5 != 2 && *_errno() == 2 && v5 == 1 )
    {
      if ( Buffer[0] == 1000000000 )
      {
        Buffer[1] = 69;
        sub_1020DAB0(a1, "%lu", 69);
        v4 = 1;
      }
      fclose(v3);
      return v4;
    }
    else
    {
      fclose(v3);
      if ( Buffer[0] == 1000000000 )
      {
        sub_1020DAB0(a1, "%lu", Buffer[1]);
        return 1;
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}
