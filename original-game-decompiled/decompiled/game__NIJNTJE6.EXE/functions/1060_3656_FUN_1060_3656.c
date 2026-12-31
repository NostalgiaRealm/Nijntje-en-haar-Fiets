
/* ==== FUN_1060_3656 @ 1060:3656 ==== 
 * signature: undefined __stdcall16far FUN_1060_3656(undefined4 * param_1)
 * body: 1060:3656-1060:371c
 */

void __stdcall16far FUN_1060_3656(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  if ((*(char *)((int)puVar5 + 0xf2) == '\x02') && (*(int *)((int)puVar5 + 0x10e) != 0)) {
    local_4 = 0;
    if (*(int *)(puVar5 + 0x40) != 0 || *(int *)((int)puVar5 + 0x102) != 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)puVar5[0x40] + 0x34);
      local_4 = (*(code *)*puVar1)();
    }
    if (*(int *)(puVar5 + 0x44) != 0 || *(int *)((int)puVar5 + 0x112) != 0) {
      FUN_1040_2c33(puVar5[0x44]);
    }
    uVar2 = FUN_1058_64ed(param_1);
    uVar3 = GETMENU(0x1058,uVar2);
    uVar8 = CONCAT22(uVar2,*(undefined2 *)((int)puVar5 + 0x10e));
    uVar7 = 0x2300000;
    uVar6 = 0;
    uVar4 = FUN_1070_33e1();
    SENDMESSAGE(0x1070,local_4 | uVar4,uVar6,uVar7);
    if (uVar3 != local_4) {
      uVar6 = FUN_1058_64ed(param_1);
      DRAWMENUBAR(0x1058,uVar6,uVar8);
    }
  }
  return;
}


