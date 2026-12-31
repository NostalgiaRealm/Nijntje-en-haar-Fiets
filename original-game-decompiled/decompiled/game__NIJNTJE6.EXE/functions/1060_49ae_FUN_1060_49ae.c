
/* ==== FUN_1060_49ae @ 1060:49ae ==== 
 * signature: undefined __stdcall16near FUN_1060_49ae(int param_1)
 * body: 1060:49ae-1060:4a93
 */

void FUN_1060_49ae(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  
  puVar1 = (undefined4 *)*(undefined4 *)(param_1 + 6);
  uVar3 = (undefined2)((ulong)puVar1 >> 0x10);
  puVar2 = (undefined4 *)puVar1;
  if (((*(char *)((int)puVar2 + 0xed) != '\0') && ((*(byte *)(puVar2 + 0x3b) & 1) != 0)) &&
     (*(char *)((int)puVar2 + 0xf2) != '\x01')) {
    FUN_1058_64ed(puVar1);
    GETSYSTEMMENU(0x1058,0);
    if (*(char *)((int)*(undefined4 *)(param_1 + 6) + 0xed) == '\x03') {
      DELETEMENU((undefined2 *)&DAT_1078_13b0,0,0xf130);
      DELETEMENU((undefined2 *)&DAT_1078_13b0,0x400,7);
      DELETEMENU((undefined2 *)&DAT_1078_13b0,0x400,5);
      DELETEMENU((undefined2 *)&DAT_1078_13b0,0,0xf030);
      DELETEMENU((undefined2 *)&DAT_1078_13b0,0,0xf020);
      DELETEMENU((undefined2 *)&DAT_1078_13b0,0,0xf000);
      DELETEMENU((undefined2 *)&DAT_1078_13b0,0,0xf120);
    }
    else {
      if ((*(byte *)((int)*(undefined4 *)(param_1 + 6) + 0xec) & 2) == 0) {
        ENABLEMENUITEM((undefined2 *)&DAT_1078_13b0,1,0xf020);
      }
      if ((*(byte *)((int)*(undefined4 *)(param_1 + 6) + 0xec) & 4) == 0) {
        ENABLEMENUITEM((undefined2 *)&DAT_1078_13b0,1,0xf030);
      }
    }
  }
  return;
}


