
/* ==== FUN_1058_29f8 @ 1058:29f8 ==== 
 * signature: undefined1 __stdcall16far FUN_1058_29f8(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1058:29f8-1058:2a94
 */

undefined1 __stdcall16far FUN_1058_29f8(long param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  int local_8;
  undefined2 uStack_6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if ((*(byte *)(iVar3 + 0x18) & 0x10) == 0) {
    while( true ) {
      uStack_6 = (undefined2)((ulong)param_1 >> 0x10);
      local_8 = (int)param_1;
      if (param_1 == 0) break;
      if ((*(int *)(local_8 + 0x40) != 0 || *(int *)(local_8 + 0x42) != 0) &&
         (*(char *)((int)*(undefined4 *)(local_8 + 0x40) + 0x25) != '\0')) {
        FUN_1058_1aa7(iVar3,uVar4,0,0);
        uVar4 = (undefined2)((ulong)*(undefined4 *)(local_8 + 0x40) >> 0x10);
        iVar3 = (int)*(undefined4 *)(local_8 + 0x40);
        *(int *)(iVar3 + 0x26) = local_8;
        *(undefined2 *)(iVar3 + 0x28) = uStack_6;
        puVar2 = (undefined4 *)*(undefined4 *)(local_8 + 0x40);
        puVar1 = (undefined2 *)((int)*puVar2 + 0x38);
        (*(code *)*puVar1)(0x1058,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),param_2,param_3)
        ;
        return 1;
      }
      param_1 = CONCAT22(*(undefined2 *)(local_8 + 0x1c),*(undefined2 *)(local_8 + 0x1a));
    }
  }
  return 0;
}


