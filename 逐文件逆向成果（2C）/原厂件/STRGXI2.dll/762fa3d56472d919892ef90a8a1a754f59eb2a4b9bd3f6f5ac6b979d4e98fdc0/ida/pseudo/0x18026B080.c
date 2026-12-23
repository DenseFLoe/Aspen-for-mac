__int64 __fastcall sub_18026B080(__int64 a1, __int64 a2, _QWORD *a3, char a4)
{
  __int64 result; // rax
  __int64 i; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF
  _QWORD *v7; // [rsp+40h] [rbp+18h]
  char v8; // [rsp+48h] [rbp+20h]

  v8 = a4;
  v7 = a3;
  v6 = a2;
  for ( i = a1; ; sub_180275C30(&i) )
  {
    result = (unsigned __int8)sub_180275510(&i, &v6);
    if ( (_BYTE)result == 0 )
      break;
    ++*v7;
  }
  return result;
}
