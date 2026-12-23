unsigned int __cdecl __crt_mbstring::__wcsrtombs_utf8(__crt_mbstring *this, char *a2, const wchar_t **a3, char16_t a4)
{
  char16_t v4; // bx
  unsigned __int16 *v5; // edi
  const wchar_t **v6; // eax
  __crt_mbstring *v7; // esi
  __crt_mbstring *v8; // ecx
  size_t v9; // ebx
  unsigned __int16 *v10; // eax
  unsigned int result; // eax
  int v12; // esi
  _Mbstatet *v13; // [esp+0h] [ebp-2Ch]
  __crt_mbstring *Src; // [esp+18h] [ebp-14h]
  unsigned __int16 *v15; // [esp+1Ch] [ebp-10h]
  _BYTE v16[8]; // [esp+20h] [ebp-Ch] BYREF

  v4 = a4;
  v5 = *(unsigned __int16 **)a2;
  if ( this != nullptr )
  {
    v6 = a3;
    v7 = this;
    v15 = *(unsigned __int16 **)a2;
    while ( 1 )
    {
      if ( (unsigned int)v6 >= 4 )
      {
        v8 = v7;
        Src = v7;
      }
      else
      {
        v8 = (__crt_mbstring *)v16;
        Src = (__crt_mbstring *)v16;
      }
      v9 = __crt_mbstring::__c16rtomb_utf8(v8, (char *)*v5, v4, v13);
      if ( v9 == -1 )
        break;
      if ( Src != v7 )
      {
        if ( (unsigned int)a3 < v9 )
        {
          v10 = v15;
LABEL_17:
          *(_DWORD *)a2 = v10;
          return v7 - this;
        }
        memmove(v7, Src, v9);
      }
      if ( v9 != 0 && *((_BYTE *)v7 + v9 - 1) == 0 )
      {
        v10 = nullptr;
        v7 = (__crt_mbstring *)((char *)v7 + v9 - 1);
        goto LABEL_17;
      }
      ++v5;
      if ( v9 != 0 )
        v15 = v5;
      v6 = (const wchar_t **)((char *)a3 - v9);
      v7 = (__crt_mbstring *)((char *)v7 + v9);
      v4 = a4;
      a3 = v6;
    }
    *(_DWORD *)a2 = v15;
    return -1;
  }
  else
  {
    v12 = 0;
    while ( 1 )
    {
      result = __crt_mbstring::__c16rtomb_utf8((__crt_mbstring *)v16, (char *)*v5, a4, v13);
      if ( result == -1 )
        break;
      if ( result != 0 && v16[result - 1] == 0 )
        return v12 + result - 1;
      v12 += result;
      ++v5;
    }
  }
  return result;
}
