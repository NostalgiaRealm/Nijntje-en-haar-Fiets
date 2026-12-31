
/* ==== TMediaPlayer_WMLButtonUp @ 1028:16cb ==== 
 * signature: undefined __stdcall16far TMediaPlayer_WMLButtonUp(undefined4 * param_1)
 * body: 1028:16cb-1028:1761
 */

void __stdcall16far TMediaPlayer_WMLButtonUp(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  FUN_1058_2060(param_1,'\0');
  if ((*(char *)(puVar1 + 0x5d) != '\0') && (*(char *)((int)puVar1 + 0x175) != '\0')) {
    *(undefined1 *)((int)puVar1 + 0x175) = 0;
    FUN_1028_0cd8(param_1,*(int *)((int)puVar1 + 0x177),*(char *)((int)puVar1 + 0x176));
    FUN_1028_15e0(param_1);
    if ((*(char *)((int)puVar1 + 0x2cb) != '\0') &&
       ((*(int *)((int)puVar1 + 0x1be) == 0 && *(int *)(puVar1 + 0x70) == 0 &&
        (*(char *)((int)puVar1 + 0x19e) != '\0')))) {
      FUN_1070_3aaf();
      FUN_1028_09f3(param_1);
    }
  }
  *(undefined1 *)(puVar1 + 0x5d) = 0;
  return;
}


