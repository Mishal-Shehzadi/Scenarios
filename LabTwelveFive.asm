.model small
.stack 100h

.data
    sum1 db ?
    sum2 db ?
    sum3 db ?

.code

ADD_MACRO MACRO val1, val2, dest
    mov al, val1
    add al, val2
    mov dest, al
ENDM

main proc
    mov ax, @data
    mov ds, ax

    ADD_MACRO 05h, 03h, sum1
    ADD_MACRO 10h, 05h, sum2
    ADD_MACRO 12h, 06h, sum3

    mov ah, 4ch
    int 21h
main endp
end main                              

