import re,sys
from pathlib import Path
from acquire import archive
root=Path(sys.argv[1])
base='https://learn.microsoft.com/en-us/'
docs={
 'crt-fclose-canonical':'cpp/c-runtime-library/reference/fclose-fcloseall?view=msvc-170',
 'crt-errno-canonical':'cpp/c-runtime-library/errno-doserrno-sys-errlist-and-sys-nerr?view=msvc-170',
 'crt-get-errno':'cpp/c-runtime-library/reference/get-errno?view=msvc-170',
 'crt-set-errno':'cpp/c-runtime-library/reference/set-errno?view=msvc-170',
 'crt-index':'cpp/c-runtime-library/reference/crt-alphabetical-function-reference?view=msvc-170',
 'crt-categories':'cpp/c-runtime-library/run-time-routines-by-category?view=msvc-170',
 'crt-libs':'cpp/c-runtime-library/crt-library-features?view=msvc-170',
 'crt-deployment':'cpp/windows/universal-crt-deployment?view=msvc-170',
 'crt-compatibility':'cpp/porting/binary-compat-2015-2017?view=msvc-170',
 'abi-x64':'cpp/build/x64-calling-convention?view=msvc-170',
 'abi-x64-eh':'cpp/build/exception-handling-x64?view=msvc-170',
 'abi-x86':'cpp/cpp/argument-passing-and-naming-conventions?view=msvc-170',
 **{f'abi-{x}':f'cpp/cpp/{x}?view=msvc-170' for x in ('cdecl','stdcall','fastcall','thiscall','vectorcall')},
 'erref':'openspecs/windows_protocols/ms-erref',
 'hresult':'openspecs/windows_protocols/ms-erref/0642cb2f-2075-4469-918c-4441e69c548a',
 **{f'crt-{x}':f'cpp/c-runtime-library/reference/{x}?view=msvc-170' for x in (
 'fopen-wfopen','fread','fwrite','fflush',
 'open-wopen','read','write','close','setmode','malloc','free','realloc','memcpy-wmemcpy',
 'memmove-wmemmove','memcmp-wmemcmp','invalid-parameter-functions','set-invalid-parameter-handler-set-thread-local-invalid-parameter-handler',
 'beginthread-beginthreadex','endthread-endthreadex','setlocale-wsetlocale','getenv-wgetenv','putenv-wputenv',
 'strerror-strerror-wcserror-wcserror','strtol-wcstol-strtol-l-wcstol-l','exit-exit-exit','atexit','signal','raise')},
}
fail=root/'learn-failures.json'
errors={}
for name,path in docs.items():
    try: archive(name+'.html',base+path,root)
    except (OSError,ValueError) as e: errors[name]={'url':base+path,'error':str(e)}
    import json
    fail.write_text(json.dumps(errors,indent=2),encoding='utf-8')

