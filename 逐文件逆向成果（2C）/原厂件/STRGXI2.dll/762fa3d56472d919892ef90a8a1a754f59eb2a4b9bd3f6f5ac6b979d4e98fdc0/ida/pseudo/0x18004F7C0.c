__int64 __fastcall sub_18004F7C0(int a1)
{
  __int64 result; // rax
  _QWORD v2[12]; // [rsp+40h] [rbp-A8h] BYREF
  _BYTE v3[56]; // [rsp+A0h] [rbp-48h] BYREF

  result = sub_18007FC50(15, a1, 1, 106, nullptr, 0, v3);
  if ( (_DWORD)result == 0 )
  {
    memset(v2, 0, sizeof(v2));
    v2[0] = v3;
    v2[1] = 1000;
    LODWORD(v2[2]) = 0;
    v2[3] = 0;
    v2[4] = 0;
    v2[6] = 0;
    LODWORD(v2[11]) = 1;
    return sub_18009EDE0(v2);
  }
  return result;
}
