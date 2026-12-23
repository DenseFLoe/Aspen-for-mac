// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802B6C30(LPCSTR *a1, const char *a2, __int64 *a3)
{
  __int64 v4; // rdx
  char v5; // [rsp+20h] [rbp-98h]
  char v6; // [rsp+21h] [rbp-97h]
  int v7; // [rsp+24h] [rbp-94h]
  _BYTE v8[4]; // [rsp+28h] [rbp-90h] BYREF
  int v9; // [rsp+2Ch] [rbp-8Ch]
  _BYTE v10[8]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v11; // [rsp+38h] [rbp-80h]
  __int64 v12; // [rsp+40h] [rbp-78h]
  int v13; // [rsp+48h] [rbp-70h]
  unsigned int v14; // [rsp+4Ch] [rbp-6Ch]
  unsigned int v15; // [rsp+50h] [rbp-68h]
  __int64 v16; // [rsp+58h] [rbp-60h]
  unsigned int v17; // [rsp+60h] [rbp-58h]
  int v18; // [rsp+64h] [rbp-54h]
  wchar_t *v19; // [rsp+68h] [rbp-50h]
  wchar_t *v20; // [rsp+70h] [rbp-48h]
  wchar_t *v21; // [rsp+78h] [rbp-40h]
  __int64 v22; // [rsp+80h] [rbp-38h]
  _BYTE v23[48]; // [rsp+88h] [rbp-30h] BYREF

  v22 = -2;
  if ( a2 == nullptr || a3 == nullptr )
    return 2147500035LL;
  *a3 = 0;
  v18 = 2 * strlen(a2);
  sub_1802B2060((__int64)v10, v18);
  if ( v11 != 0 )
  {
    *a1 = a2;
    v8[0] = 0;
    v7 = sub_1802B41A0(v8);
    if ( v7 >= 0 )
    {
      v9 = 0;
      v6 = 0;
      v5 = 0;
      while ( **a1 != 0 )
      {
        if ( v8[0] == 1 )
        {
          v20 = L"HKCU\r\n{\tSoftware\r\n\t{\r\n\t\tClasses";
          v21 = L"\r\n\t}\r\n}\r\n";
          if ( v9 == 0 )
          {
            v16 = 0;
            v16 = sub_1802BA7E0(*a1, "HKCR");
            if ( v16 != 0 && (LPCSTR)v16 == *a1 )
            {
              *a1 = CharNextA(*a1);
              *a1 = CharNextA(*a1);
              *a1 = CharNextA(*a1);
              *a1 = CharNextA(*a1);
              if ( (unsigned int)sub_1802B2FB0((__int64)v10, v20) == 0 )
              {
                v7 = -2147024882;
                break;
              }
              v6 = 1;
            }
          }
          if ( **a1 == 39 )
          {
            if ( v5 != 0 )
            {
              if ( sub_1802B5C50(a1) )
              {
                v5 = 0;
              }
              else
              {
                *a1 = CharNextA(*a1);
                if ( (unsigned int)sub_1802B2C60((__int64)v10, *a1) == 0 )
                {
                  v7 = -2147024882;
                  break;
                }
              }
            }
            else
            {
              v5 = 1;
            }
          }
          if ( v5 == 0 && **a1 == 123 )
            ++v9;
          if ( v5 == 0 && **a1 == 125 && --v9 == 0 && v6 == 1 )
          {
            if ( (unsigned int)sub_1802B2FB0((__int64)v10, v21) == 0 )
            {
              v7 = -2147024882;
              break;
            }
            v6 = 0;
          }
        }
        if ( **a1 == 37 )
        {
          *a1 = CharNextA(*a1);
          if ( **a1 == 37 )
          {
            if ( (unsigned int)sub_1802B2C60((__int64)v10, *a1) == 0 )
            {
              v7 = -2147024882;
              break;
            }
          }
          else
          {
            LOBYTE(v4) = 37;
            v12 = sub_1802B94B0(*a1, v4);
            if ( v12 == 0 )
              goto LABEL_40;
            if ( v12 - (__int64)*a1 > 31 )
            {
              v7 = -2147467259;
              break;
            }
            v13 = v12 - *(_DWORD *)a1;
            _CxxFrameHandler_0(v23, 32, *a1, v13);
            v19 = (wchar_t *)sub_1802B9520(a1[1], v23);
            if ( v19 == nullptr )
            {
LABEL_40:
              v7 = sub_1802B5F10();
              break;
            }
            if ( (unsigned int)sub_1802B2FB0((__int64)v10, v19) == 0 )
            {
              v7 = -2147024882;
              break;
            }
            while ( *a1 != (LPCSTR)v12 )
              *a1 = CharNextA(*a1);
          }
        }
        else if ( (unsigned int)sub_1802B2C60((__int64)v10, *a1) == 0 )
        {
          v7 = -2147024882;
          break;
        }
        *a1 = CharNextA(*a1);
      }
      if ( v7 >= 0 )
        *a3 = sub_1802B5BB0((__int64)v10);
      v17 = v7;
      sub_1802B2680((__int64)v10);
      return v17;
    }
    else
    {
      v15 = v7;
      sub_1802B2680((__int64)v10);
      return v15;
    }
  }
  else
  {
    v14 = 0x8007000E;
    sub_1802B2680((__int64)v10);
    return v14;
  }
}
