__int64 __fastcall sub_18007CBD0(int a1)
{
  __int64 result; // rax
  __int64 v3; // r10
  __time64_t v4; // rdx
  __int64 v5; // r11
  __int64 v6; // r9
  __int64 v7; // rdx
  _BYTE v8[136]; // [rsp+20h] [rbp-88h] BYREF
  __time64_t Time; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v10; // [rsp+C0h] [rbp+18h] BYREF

  if ( qword_18051BFE8 == 0 || j__time64(&Time) < 0 )
    return 0xFFFFFFFFLL;
  if ( (unsigned int)sub_1800D09D0(v8, 0, qword_18051BFE8) != 0 )
  {
    sub_180025630(4u, off_18049E190[0], 775, (const char *)0x2B);
    return 4294967294LL;
  }
  else
  {
    while ( 1 )
    {
      result = sub_1800D0BF0(v8, 0, qword_18051BFE8, &v10);
      if ( (_DWORD)result != 0 )
        break;
      if ( *(_DWORD *)v10 == a1 && *(_DWORD *)(v10 + 36) == 0 )
      {
        if ( *(_DWORD *)(v10 + 40) == 1 )
          return 869;
        v3 = *(_QWORD *)(v10 + 16);
        v4 = Time;
        v5 = 86400 * *(_DWORD *)(v10 + 4);
        if ( v3 > Time )
        {
          if ( qword_1804F3D08 != 0 )
          {
            if ( Time <= qword_1804F3D08 )
              v7 = qword_1804F3D08 - Time;
            else
              v7 = Time - qword_1804F3D08;
            v6 = v7 + *(_QWORD *)(v10 + 24);
          }
          else
          {
            v6 = *(_QWORD *)(v10 + 24);
          }
          v4 = *(_QWORD *)(v10 + 16);
        }
        else if ( qword_1804F3D08 != 0 )
        {
          if ( Time <= qword_1804F3D08 )
            v6 = qword_1804F3D08 - Time + *(_QWORD *)(v10 + 24);
          else
            v6 = Time - qword_1804F3D08 + *(_QWORD *)(v10 + 24);
        }
        else if ( Time <= v3 )
        {
          v6 = v3 - Time + *(_QWORD *)(v10 + 24);
        }
        else
        {
          v6 = Time - v3 + *(_QWORD *)(v10 + 24);
        }
        if ( v4 - *(_QWORD *)(v10 + 8) <= v5 && v6 <= v5 )
        {
          *(_QWORD *)(v10 + 24) = v6;
          *(_QWORD *)(v10 + 16) = Time;
          return 0;
        }
        return 4294967294LL;
      }
      if ( (unsigned int)sub_1800D0A10(v8, 0, qword_18051BFE8) != 0 )
        return 0xFFFFFFFFLL;
    }
  }
  return result;
}
