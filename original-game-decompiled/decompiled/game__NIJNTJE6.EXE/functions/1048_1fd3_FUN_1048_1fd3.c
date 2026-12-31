
/* ==== FUN_1048_1fd3 @ 1048:1fd3 ==== 
 * signature: undefined __stdcall16far FUN_1048_1fd3(undefined4 * param_1)
 * body: 1048:1fd3-1048:20a6
 */

void __stdcall16far FUN_1048_1fd3(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  undefined2 unaff_SS;
  undefined2 uVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined1 local_16 [8];
  undefined1 local_e [4];
  int local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (((*(byte *)(puVar3 + 6) & 2) == 0) && (*(char *)((int)puVar3 + 0x93) != '\0')) {
    puVar8 = local_16;
    puVar1 = (undefined2 *)((int)*param_1 + 0x34);
    puVar7 = param_1;
    (*(code *)*puVar1)();
    FUN_1070_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_e),(undefined1 *)puVar7);
    local_4 = GETDC(0x1070,0,puVar8);
    FUN_1050_21f7(*(undefined4 *)((int)puVar3 + 0x8a),local_4);
    FUN_1048_1e4d(param_1,*(uint *)(*(char *)(puVar3 + 0x25) * 2 + 0x352) | 0x440,
                  (undefined1 *)CONCAT22(unaff_SS,local_e));
    FUN_1050_21f7(*(undefined4 *)((int)puVar3 + 0x8a),0);
    uVar6 = 0;
    puVar5 = (undefined2 *)&DAT_1078_13b0;
    RELEASEDC(0x1050,local_4);
    local_6 = *(int *)((int)puVar3 + 0x1e);
    if (*(char *)((int)puVar3 + 0x92) == '\x01') {
      iVar2 = *(int *)((int)puVar3 + 0x22) - local_a;
      if (SBORROW2(*(int *)((int)puVar3 + 0x22),local_a)) {
        puVar5 = (undefined2 *)0x1070;
        iVar2 = FUN_1070_2888(0x13b0);
      }
      local_6 = local_6 + iVar2;
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x4c);
    (*(code *)*puVar1)(puVar5,param_1,local_8,local_a,*(undefined2 *)(puVar3 + 8),local_6,uVar6);
  }
  return;
}


