
/* ==== TTabbedNotebook_msg_0f64 @ 1018:2f3f ==== 
 * signature: undefined __stdcall16far TTabbedNotebook_msg_0f64(undefined4 * param_1)
 * body: 1018:2f3f-1018:3004
 */

void __stdcall16far TTabbedNotebook_msg_0f64(undefined4 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  byte bVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  uint local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  puVar2 = (undefined2 *)((int)*(undefined4 *)puVar5[0x3d] + 8);
  (*(code *)*puVar2)();
  bVar3 = FUN_1050_1222(puVar5[0x3d]);
  FUN_1050_123b(puVar5[0x3d],bVar3 | 1);
  iVar1 = *(int *)(puVar5 + 0x37);
  puVar7 = (undefined2 *)&DAT_1078_1018;
  FUN_1018_3007(param_1);
  if (iVar1 != *(int *)(puVar5 + 0x37)) {
    puVar7 = (undefined2 *)0x1058;
    FUN_1058_37fa(param_1);
  }
  if ((*(int *)((int)puVar5 + 0xe2) != 0 || *(int *)(puVar5 + 0x39) != 0) &&
     (uVar4 = *(int *)((int)*(undefined4 *)((int)puVar5 + 0xe2) + 8) - 1, uVar4 < 0x8000)) {
    local_4 = 0;
    while( true ) {
      puVar8 = (undefined4 *)
               FUN_1068_0de7((undefined4 *)*(undefined4 *)((int)puVar5 + 0xe2),local_4);
      puVar7 = (undefined2 *)0x1058;
      FUN_1058_232f(puVar8);
      if (local_4 == uVar4) break;
      local_4 = local_4 + 1;
    }
  }
  puVar2 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar2)(puVar7,puVar5,(char)((ulong)param_1 >> 0x10));
  return;
}


