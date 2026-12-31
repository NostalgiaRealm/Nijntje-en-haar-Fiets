
/* ==== FUN_1038_3a7f @ 1038:3a7f ==== 
 * signature: undefined1 __stdcall16far FUN_1038_3a7f(undefined4 param_1)
 * body: 1038:3a7f-1038:3afe
 */

undefined1 __stdcall16far FUN_1038_3a7f(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(char *)(iVar1 + 0xe9) != '\0') {
    if ((((*(char *)(iVar1 + 0xe9) != '\x01') && (*(char *)(iVar1 + 0xe9) != '\x04')) ||
        (*(char *)(iVar1 + 0xda) != '\0')) &&
       (((*(char *)(iVar1 + 0xe9) != '\x02' && (*(char *)(iVar1 + 0xe9) != '\x05')) ||
        (*(char *)(iVar1 + 0xdb) != '\0')))) {
      if ((*(int *)(*(char *)(iVar1 + 0xe9) * 2 + 0x326) == *(int *)(iVar1 + 0xde)) &&
         (*(char *)(iVar1 + 0xf0) == '\0')) goto LAB_1038_3aed;
    }
    *(undefined1 *)(iVar1 + 0xe9) = 0;
  }
LAB_1038_3aed:
  return *(undefined1 *)(iVar1 + 0xe9);
}


