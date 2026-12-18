.model small
.stack 100h

.data
    marks1 db 40       ; Pehle subject ke marks store karne ke liye
    marks2 db 30       ; Doosre subject ke marks store karne ke liye
    total db ?         ; Total marks rakhne ke liye empty memory

.code
main proc

    mov ax, @data      ; Data segment ka address AX mein kyun? DS initialize karne ke liye
    mov ds, ax         ; DS mein data segment ka address kyun? Variables access karne ke liye

    ; ARITHMETIC OPERATION

    mov al, marks1     ; Marks1 ko AL mein kyun? Addition start karne ke liye
    add al, marks2     ; Marks2 add kyun? Dono subjects ka total nikalne ke liye
    mov total, al      ; AL ki value total mein kyun? Result save karne ke liye

    ; LOGICAL OPERATION

    and al, 01h        ; AND kyun? Bits par logical operation perform karne ke liye

    ; SHIFT OPERATION

    mov al, total      ; Total dobara AL mein kyun? Original total use karne ke liye
    shl al, 1          ; SHL kyun? Bits ko left shift karne ke liye

    ; ROTATE OPERATION

    ror al, 1          ; ROR kyun? Bits ko right rotate karne ke liye

    ; LOOP

    mov cx, 3          ; CX mein 3 kyun? Loop ko 3 dafa chalane ke liye

again:
    loop again         ; LOOP kyun? CX decrease karke instructions repeat karne ke liye

    ; CONDITIONAL JUMP

    mov al, total      ; Total AL mein kyun? Pass/fail check karne ke liye
    cmp al, 50         ; 50 se compare kyun? Passing marks check karne ke liye
    jae pass           ; JAE kyun? 50 ya zyada marks par pass label par jane ke liye

    ; UNCONDITIONAL JUMP

    jmp fail           ; JMP kyun? Agar 50 se kam hain toh fail label par jane ke liye

pass:
    mov bl, 1          ; BL mein 1 kyun? Pass show karne ke liye
    jmp exit           ; Exit par kyun? Fail wala part skip karne ke liye

fail:
    mov bl, 0          ; BL mein 0 kyun? Fail show karne ke liye

exit:
    mov ah, 4ch        ; AH mein 4Ch kyun? DOS ko program terminate karne ka function dene ke liye
    int 21h            ; INT 21h kyun? DOS function execute karne ke liye

main endp
end main