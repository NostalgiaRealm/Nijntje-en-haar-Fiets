
/* ==== TMediaPlayer_dyn_fff1 @ 1028:17b3 ==== 
 * signature: undefined __stdcall16far TMediaPlayer_dyn_fff1(undefined4 * param_1, undefined2 param_2, int * param_3)
 * body: 1028:17b3-1028:18e3
 */

void __stdcall16far TMediaPlayer_dyn_fff1(undefined4 *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  bool bVar6;
  
  FUN_1070_288e();
  iVar1 = *param_3;
  puVar4 = (undefined4 *)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (iVar1 == 0x27) {
    cVar3 = *(char *)((int)puVar4 + 0x19d);
    do {
      if ((cVar3 < '\b') && (bVar6 = SCARRY1(cVar3,'\x01'), cVar3 = cVar3 + '\x01', bVar6)) {
        cVar3 = FUN_1070_2888(0x1070);
      }
    } while ((cVar3 != '\b') && (*(char *)(puVar4 + cVar3 * 4 + 0x37) == '\0'));
    if (cVar3 != *(char *)((int)puVar4 + 0x19d)) {
      *(char *)((int)puVar4 + 0x19d) = cVar3;
      puVar2 = (undefined2 *)((int)*param_1 + 0x44);
      (*(code *)*puVar2)(0x1070,param_1);
    }
  }
  else if (iVar1 == 0x25) {
    cVar3 = *(char *)((int)puVar4 + 0x19d);
    do {
      if (('\0' < cVar3) && (bVar6 = SBORROW1(cVar3,'\x01'), cVar3 = cVar3 + -1, bVar6)) {
        cVar3 = FUN_1070_2888(0x1070);
      }
    } while ((cVar3 != '\0') && (*(char *)(puVar4 + cVar3 * 4 + 0x37) == '\0'));
    if (cVar3 != *(char *)((int)puVar4 + 0x19d)) {
      *(char *)((int)puVar4 + 0x19d) = cVar3;
      puVar2 = (undefined2 *)((int)*param_1 + 0x44);
      (*(code *)*puVar2)(0x1070,param_1);
    }
  }
  else if ((iVar1 == 0x20) &&
          (*(char *)((int)puVar4 + *(char *)((int)puVar4 + 0x19d) * 0x10 + 0xdd) != '\0')) {
    *(undefined1 *)((int)puVar4 + 0x176) = *(undefined1 *)((int)puVar4 + 0x19d);
    FUN_1028_15e0(param_1);
    if (*(char *)((int)puVar4 + 0x2cb) != '\0') {
      FUN_1070_3aaf();
      FUN_1028_09f3(param_1);
    }
  }
  return;
}


