
/* ==== TCustomLabel_virtual_54 @ 1048:1f1a ==== 
 * signature: undefined __stdcall16far TCustomLabel_virtual_54(undefined4 * param_1)
 * body: 1048:1f1a-1048:1fd2
 */

void __stdcall16far TCustomLabel_virtual_54(undefined4 *param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 local_16 [8];
  undefined4 *local_e;
  undefined2 uStack_c;
  undefined1 local_a [8];
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  uStack_c = (undefined2)((ulong)*(undefined4 *)((int)puVar3 + 0x8a) >> 0x10);
  local_e = (undefined4 *)(undefined4 *)*(undefined4 *)((int)puVar3 + 0x8a);
  uVar2 = FUN_1048_20ef(param_1);
  uVar7 = (undefined1)unaff_SS;
  uVar8 = (undefined1)((uint)unaff_SS >> 8);
  if ((char)uVar2 == '\0') {
    FUN_1050_168c(*(undefined4 *)((int)local_e + 0xf),*(undefined2 *)(puVar3 + 0xe),
                  *(undefined2 *)((int)puVar3 + 0x3a));
    FUN_1050_178f(*(undefined4 *)((int)local_e + 0xf),'\0');
    puVar6 = local_16;
    puVar1 = (undefined2 *)((int)*param_1 + 0x34);
    (*(code *)*puVar1)(0x1050,param_1);
    FUN_1050_1d29((undefined4 *)CONCAT22(uStack_c,local_e),CONCAT13(uVar8,CONCAT12(uVar7,puVar6)));
  }
  FUN_1050_178f(*(undefined4 *)((int)local_e + 0xf),'\x01');
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  puVar5 = param_1;
  (*(code *)*puVar1)(0x1050,param_1,local_16);
  FUN_1070_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_a),(undefined1 *)puVar5);
  FUN_1048_1e4d(param_1,*(uint *)(*(char *)((int)puVar3 + 0x92) * 2 + 0x34c) | 0x50,
                (undefined1 *)CONCAT22(unaff_SS,local_a));
  return;
}


