
/* ==== TMediaPlayer_virtual_7c @ 1028:1144 ==== 
 * signature: undefined __stdcall16far TMediaPlayer_virtual_7c(undefined4 * param_1)
 * body: 1028:1144-1028:11f9
 */

void __stdcall16far TMediaPlayer_virtual_7c(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  char local_5;
  int iVar7;
  
  FUN_1070_288e();
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  puVar1 = (undefined4 *)puVar3[0x36];
  uVar6 = (undefined2)((ulong)puVar1 >> 0x10);
  puVar4 = (undefined4 *)puVar1;
  FUN_1050_178f(*(undefined4 *)((int)puVar4 + 0xf),'\x01');
  FUN_1050_13e2(*(undefined4 *)((int)puVar4 + 0xb),0xfff9,0xffff);
  FUN_1050_14fd(*(undefined4 *)((int)puVar4 + 0xb),1);
  FUN_1050_1ebe(puVar1,*(undefined2 *)(puVar3 + 9),*(undefined2 *)((int)puVar3 + 0x22),0,0);
  iVar7 = 0;
  local_5 = '\0';
  while( true ) {
    if (*(char *)(puVar3 + local_5 * 4 + 0x37) != '\0') {
      FUN_1028_0cd8(param_1,iVar7,local_5);
      iVar2 = *(int *)((int)puVar3 + 0x17f) + -1;
      if (SBORROW2(*(int *)((int)puVar3 + 0x17f),1)) {
        iVar2 = FUN_1070_2888(0x1028);
      }
      iVar7 = iVar7 + iVar2;
    }
    if (local_5 == '\b') break;
    local_5 = local_5 + '\x01';
  }
  return;
}


