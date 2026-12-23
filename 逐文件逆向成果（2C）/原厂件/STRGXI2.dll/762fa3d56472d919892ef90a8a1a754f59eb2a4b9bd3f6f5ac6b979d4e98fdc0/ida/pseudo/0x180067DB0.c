_QWORD *__fastcall sub_180067DB0(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF
  __int64 i; // [rsp+48h] [rbp+20h] BYREF

  result = sub_180025470(0x10u);
  v5 = (__int64)result;
  if ( result != nullptr )
  {
    *result = a1;
    result[1] = a2;
    if ( sub_180024DA0(qword_1804FC640) )
    {
      return (_QWORD *)sub_180024E40(&qword_1804FC640, v5);
    }
    else
    {
      v11 = qword_1804FC640;
      v6 = sub_180024DB0(qword_1804FC640);
      v7 = *(_QWORD *)(v5 + 8);
      if ( v7 == -1 || v7 > *(_QWORD *)(v6 + 8) )
      {
        v8 = v11;
        for ( i = v11; v8 != 0; v11 = v8 )
        {
          v9 = *(_QWORD *)(sub_180024DB0(v8) + 8);
          if ( v9 == -1 )
            break;
          v10 = *(_QWORD *)(v5 + 8);
          if ( v10 != -1 && v10 <= v9 )
            break;
          i = v11;
          v8 = *(_QWORD *)(v11 + 8);
        }
        return (_QWORD *)sub_180024EE0((__int64)&i, v5);
      }
      else
      {
        sub_180024E40(&v11, v5);
        qword_1804FC640 = v11;
        return (_QWORD *)v11;
      }
    }
  }
  return result;
}
