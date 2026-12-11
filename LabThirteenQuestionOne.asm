.model small
.stack 100h
.data
    source db 'HELLO'
    destination db 5 dup(?)

.code
main proc
    mov ax, @data
    mov ds, ax
    mov es, ax

    mov si, offset source
    mov di, offset destination
    mov cx, 5

    cld
    rep movsb

    mov ah, 4ch
    int 21h
main endp
end main