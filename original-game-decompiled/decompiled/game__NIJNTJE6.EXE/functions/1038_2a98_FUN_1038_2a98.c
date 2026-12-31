
/* ==== FUN_1038_2a98 @ 1038:2a98 ==== 
 * signature: undefined __cdecl16near FUN_1038_2a98(void)
 * body: 1038:2a98-1038:2b89
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1038_2a98(void)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_6;
  int local_4;
  
  _DAT_1078_1004 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
  puVar1 = (undefined2 *)((int)*_DAT_1078_1004 + 0x28);
  (*(code *)*puVar1)(0x1050,(undefined4 *)_DAT_1078_1004,(int)((ulong)_DAT_1078_1004 >> 0x10),8);
  puVar1 = (undefined2 *)((int)*_DAT_1078_1004 + 0x24);
  (*(code *)*puVar1)(0x50,(undefined4 *)_DAT_1078_1004,(int)((ulong)_DAT_1078_1004 >> 0x10),8);
  puVar5 = (undefined4 *)FUN_1050_5d6c(_DAT_1078_1004);
  uVar2 = (undefined2)((ulong)puVar5 >> 0x10);
  FUN_1050_178f(*(undefined4 *)((int)(undefined4 *)puVar5 + 0xf),'\0');
  FUN_1050_168c(*(undefined4 *)((int)(undefined4 *)puVar5 + 0xf),0xfff0,0xffff);
  puVar1 = (undefined2 *)((int)*_DAT_1078_1004 + 0x1c);
  puVar7 = _DAT_1078_1004;
  uVar2 = (*(code *)*puVar1)();
  uVar4 = (undefined2)((ulong)_DAT_1078_1004 >> 0x10);
  puVar6 = (undefined4 *)_DAT_1078_1004;
  puVar1 = (undefined2 *)((int)*_DAT_1078_1004 + 0x18);
  uVar3 = (*(code *)*puVar1)(0x1050);
  FUN_1068_0657(uVar3,puVar6,uVar4,uVar2,(undefined2 *)puVar7);
  FUN_1050_1d29(puVar5,puVar7);
  local_6 = 0;
  while( true ) {
    local_4 = 0;
    while( true ) {
      if (local_6 % 2 == local_4 % 2) {
        FUN_1050_2122(puVar5,-1,0xff,local_6,local_4);
      }
      if (local_4 == 7) break;
      local_4 = local_4 + 1;
    }
    if (local_6 == 7) break;
    local_6 = local_6 + 1;
  }
  return;
}


