// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1802A7080(__int64 a1, int a2, int *a3, int *a4, int *a5, int *a6, int *a7, int *a8)
{
  unsigned int v9; // [rsp+40h] [rbp-2C8h]
  __int64 v10; // [rsp+48h] [rbp-2C0h]
  __int64 v11; // [rsp+58h] [rbp-2B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+70h] [rbp-298h]
  __int64 v13; // [rsp+90h] [rbp-278h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+B0h] [rbp-258h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+C8h] [rbp-240h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // [rsp+D0h] [rbp-238h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+D8h] [rbp-230h]
  __int64 v18; // [rsp+E0h] [rbp-228h]
  __int64 v19; // [rsp+E8h] [rbp-220h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+F0h] [rbp-218h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v21; // [rsp+F8h] [rbp-210h]
  __int64 v22; // [rsp+108h] [rbp-200h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v23; // [rsp+118h] [rbp-1F0h]
  __int64 v24; // [rsp+128h] [rbp-1E0h]
  _BYTE v25[32]; // [rsp+138h] [rbp-1D0h] BYREF
  _BYTE v26[32]; // [rsp+158h] [rbp-1B0h] BYREF
  _BYTE v27[32]; // [rsp+178h] [rbp-190h] BYREF
  _BYTE v28[32]; // [rsp+198h] [rbp-170h] BYREF
  _BYTE v29[32]; // [rsp+1B8h] [rbp-150h] BYREF
  _BYTE v30[32]; // [rsp+1D8h] [rbp-130h] BYREF
  _BYTE v31[32]; // [rsp+1F8h] [rbp-110h] BYREF
  _BYTE v32[32]; // [rsp+218h] [rbp-F0h] BYREF
  _BYTE v33[32]; // [rsp+238h] [rbp-D0h] BYREF
  _BYTE v34[32]; // [rsp+258h] [rbp-B0h] BYREF
  _BYTE v35[32]; // [rsp+278h] [rbp-90h] BYREF
  _BYTE v36[32]; // [rsp+298h] [rbp-70h] BYREF
  _BYTE v37[32]; // [rsp+2B8h] [rbp-50h] BYREF
  _BYTE v38[48]; // [rsp+2D8h] [rbp-30h] BYREF

  v15 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
          "SLMLog:Entering GetLicensedVersions");
  sub_1802E9DE0(v15);
  v9 = 0x80070057;
  sub_1802F0DE0(&unk_1804EE348);
  if ( a2 != 0 && a3 != nullptr && a4 != nullptr && a5 != nullptr && a6 != nullptr && a7 != nullptr && a8 != nullptr )
  {
    v10 = sub_18027E600(a2);
    if ( v10 != 0 )
    {
      v9 = 1;
      if ( (*(unsigned __int8 (__fastcall **)(__int64, int *, int *, int *, int *, int *, int *))(*(_QWORD *)v10 + 32LL))(
             v10,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8) != 0 )
      {
        v9 = 0;
        v17 = sub_18027E430(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29,
                *a3);
        v19 = sub_180243F10((__int64)v33, (__int64)"SLMLog: GetLicensedVersions: maxMajor=", (__int64)v17);
        sub_1802E9DE0(v19);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29);
        v21 = sub_18027E430(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27,
                *a4);
        v22 = sub_180243F10((__int64)v37, (__int64)"SLMLog: GetLicensedVersions: maxMinor=", (__int64)v21);
        sub_1802E9DE0(v22);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27);
        v23 = sub_18027E430(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25,
                *a5);
        v24 = sub_180243F10((__int64)v35, (__int64)"SLMLog: GetLicensedVersions: maxPL=", (__int64)v23);
        sub_1802E9DE0(v24);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v25);
        v16 = sub_18027E430(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26,
                *a6);
        v18 = sub_180243F10((__int64)v32, (__int64)"SLMLog: GetLicensedVersions: minMajor=", (__int64)v16);
        sub_1802E9DE0(v18);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26);
        v20 = sub_18027E430(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28,
                *a7);
        v11 = sub_180243F10((__int64)v34, (__int64)"SLMLog: GetLicensedVersions: minMinor=", (__int64)v20);
        sub_1802E9DE0(v11);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28);
        v12 = sub_18027E430(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
                *a8);
        v13 = sub_180243F10((__int64)v36, (__int64)"SLMLog: GetLicensedVersions: minPL=", (__int64)v12);
        sub_1802E9DE0(v13);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30);
      }
    }
  }
  sub_1802F1950(&unk_1804EE348);
  v14 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38,
          "SLMLog:Exiting GetLicensedVersions");
  sub_1802E9DE0(v14);
  return v9;
}
