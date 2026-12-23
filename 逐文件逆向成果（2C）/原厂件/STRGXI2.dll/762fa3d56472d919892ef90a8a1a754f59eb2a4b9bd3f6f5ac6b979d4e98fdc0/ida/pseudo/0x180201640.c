__int64 __fastcall sub_180201640(char *Buffer, LPCCH lpMultiByteStr)
{
  __int64 result; // rax
  FILE *v4; // rbx
  int v5; // edi
  _QWORD Buffera[2]; // [rsp+20h] [rbp-28h] BYREF

  result = (__int64)sub_1801493D0(lpMultiByteStr, aRb_32);
  v4 = (FILE *)result;
  if ( result != 0 )
  {
    Buffera[0] = 0;
    Buffera[1] = 0;
    v5 = fread(Buffera, 4u, 2u, (FILE *)result);
    if ( v5 != 2 && (fclose(v4), *errno() == 2) && v5 == 1 )
    {
      if ( LODWORD(Buffera[0]) == 1000000000 )
      {
        Buffera[0] = 0x453B9ACA00LL;
        sprintf(Buffer, aLu_113, 69);
        return 1;
      }
    }
    else
    {
      fclose(v4);
      if ( LODWORD(Buffera[0]) == 1000000000 )
      {
        sprintf(Buffer, aLu_114, HIDWORD(Buffera[0]));
        return 1;
      }
    }
    return 0;
  }
  return result;
}
