__int64 __fastcall sub_1801FD2E0(const char **a1, _QWORD *a2, _QWORD *a3)
{
  __int64 result; // rax
  unsigned int v7; // eax
  unsigned int v8; // eax

  if ( a1 == nullptr || a2 == nullptr || a3 == nullptr )
    return 3501;
  *((_DWORD *)a3 + 5) = 1;
  *((_DWORD *)a3 + 10) = 0;
  result = sub_1801FD010(a1, a2, (__int64)a3);
  if ( (_DWORD)result == 3516 )
  {
    result = sub_180206EE0(*a3, 1, a1 + 3);
    if ( (_DWORD)result == 0 )
    {
      result = sub_180206EE0(*a3, 0, a2 + 3);
      if ( (_DWORD)result == 0 )
      {
        v7 = sub_1801FAF80(a1, a2, a3, 0);
        if ( v7 == 0
          || (_DWORD)(result = sub_1801FB310((__int64)a1, (__int64)a2, (__int64)a3, v7)) == 0
          && (_DWORD)(result = sub_1801FAF80(a1, a2, a3, 0)) == 0 )
        {
          result = sub_1801FCF70(a1, a2, (__int64)a3);
          if ( (_DWORD)result == 3511 )
          {
            v8 = sub_1801FAF80(a1, a2, a3, 1);
            if ( v8 != 0
              && ((unsigned int)sub_1801FB310((__int64)a1, (__int64)a2, (__int64)a3, v8) != 0
               || (unsigned int)sub_1801FAF80(a1, a2, a3, 0) != 0) )
            {
              return 3511;
            }
            else
            {
              return sub_1801FCF70(a1, a2, (__int64)a3);
            }
          }
        }
      }
    }
  }
  return result;
}
