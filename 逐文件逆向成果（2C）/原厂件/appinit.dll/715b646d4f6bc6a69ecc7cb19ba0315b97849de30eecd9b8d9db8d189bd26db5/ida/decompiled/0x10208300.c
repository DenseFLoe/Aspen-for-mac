HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  const IID *v3; // ebx
  LPVOID *v4; // esi
  HRESULT result; // eax
  _DWORD **v6; // ecx
  HRESULT v7; // edi
  _DWORD *v8; // esi
  _DWORD *v9; // edx
  PVOID *v10; // ebx
  int (__stdcall ***v11)(PVOID, const IID *const, LPVOID *); // eax
  LPVOID *v12; // esi

  v3 = rclsid;
  v4 = ppv;
  result = sub_10208520((IID *)rclsid, (IID *)riid, ppv);
  if ( result != 0 )
  {
    if ( v4 != nullptr )
    {
      *v4 = nullptr;
      if ( dword_103D70DC != 0 )
      {
        v6 = off_103D70E4;
        v7 = 0;
        if ( off_103D70E4 >= (_UNKNOWN ***)off_103D70E8 )
          return -2147221231;
        while ( 1 )
        {
          v8 = *v6;
          if ( *v6 != nullptr && v8[2] != 0 )
          {
            v9 = (_DWORD *)*v8;
            if ( v3->Data1 == *(_DWORD *)*v8
              && *(_DWORD *)&v3->Data2 == v9[1]
              && *(_DWORD *)v3->Data4 == v9[2]
              && *(_DWORD *)&v3->Data4[4] == v9[3] )
            {
              break;
            }
          }
          if ( ++v6 >= (_DWORD **)off_103D70E8 )
            return -2147221231;
        }
        v10 = (PVOID *)v8[4];
        if ( *v10 == nullptr )
        {
          EnterCriticalSection(&stru_103D70EC);
          v7 = 0;
          if ( *v10 == nullptr )
          {
            rclsid = nullptr;
            v7 = ((int (__stdcall *)(_DWORD, void *, const IID *const *))v8[2])(v8[3], &unk_102D5380, &rclsid);
            if ( v7 >= 0 )
              *v10 = EncodePointer((PVOID)rclsid);
          }
          LeaveCriticalSection(&stru_103D70EC);
        }
        if ( *v10 != nullptr )
        {
          v11 = (int (__stdcall ***)(PVOID, const IID *const, LPVOID *))DecodePointer(*v10);
          v12 = ppv;
          v7 = (**v11)(v11, riid, ppv);
        }
        else
        {
          v12 = ppv;
        }
        if ( *v12 == nullptr && v7 == 0 )
          return -2147221231;
        return v7;
      }
      else
      {
        return -2147418113;
      }
    }
    else
    {
      return -2147467261;
    }
  }
  return result;
}
