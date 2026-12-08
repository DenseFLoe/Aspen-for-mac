; 32-bit MASM source. Symbol bindings are documented in the static evidence.
.686
.model flat

EXTERN __imp__KillTimer@8:DWORD
EXTERN __imp__PostQuitMessage@4:DWORD
EXTERN __imp__SetTimer@16:DWORD
EXTERN __imp__DefWindowProcA@16:DWORD
EXTERN __imp__GetProcAddress@8:DWORD
EXTERN _sub_100332F@20:NEAR
EXTERN _sub_1003B62:NEAR
EXTERN dword_1005070:DWORD
EXTERN hLibModule:DWORD

PUBLIC _sub_1003ABA@16
PUBLIC _sub_1003BA9

.const
delay_value_name DB "DelayLoad",0
webcheck_key DB "Software\Microsoft\Windows\CurrentVersion\Webcheck",0

.code
_sub_1003ABA@16 LABEL NEAR
    push ebp
    mov ebp, esp
    ; The incoming volatile ECX seeds this stack slot. It is outside WNDPROC's argument list.
    push ecx
    mov eax, DWORD PTR [ebp + 0Ch]
    dec eax
    jz  create_timer
    dec eax
    jz  quit_window
    sub eax, 14h
    jz  end_session
    sub eax, 0FDh
    jz  timer_message
    sub eax, 3B5h
    jnz default_window
    mov DWORD PTR [dword_1005070], 1
    jmp default_window

timer_message:
    push 1
    push DWORD PTR [ebp + 8]
    call DWORD PTR [__imp__KillTimer@8]
    call _sub_1003B62
    jmp handled

end_session:
    cmp DWORD PTR [ebp + 10h], 0
    jz  default_window

quit_window:
    call _sub_1003BA9
    push 0
    call DWORD PTR [__imp__PostQuitMessage@4]

handled:
    xor eax, eax
    jmp callback_return

create_timer:
    lea eax, [ebp - 4]
    push 4
    push eax
    push OFFSET delay_value_name
    push OFFSET webcheck_key
    push 80000001h
    call _sub_100332F@20
    test eax, eax
    jnz timer_read
    push 0Fh
    pop eax
    mov DWORD PTR [ebp - 4], eax
    jmp timer_milliseconds

timer_read:
    mov eax, DWORD PTR [ebp - 4]

timer_milliseconds:
    imul eax, eax, 3E8h
    push 0
    push eax
    push 1
    push DWORD PTR [ebp + 8]
    call DWORD PTR [__imp__SetTimer@16]

default_window:
    push DWORD PTR [ebp + 14h]
    push DWORD PTR [ebp + 10h]
    push DWORD PTR [ebp + 0Ch]
    push DWORD PTR [ebp + 8]
    call DWORD PTR [__imp__DefWindowProcA@16]

callback_return:
    leave
    ret 10h

_sub_1003BA9 LABEL NEAR
    mov eax, [hLibModule]
    test eax, eax
    jz  stop_return
    push 8
    push eax
    call DWORD PTR [__imp__GetProcAddress@8]
    test eax, eax
    jz  stop_return
    jmp eax

stop_return:
    ret

END
