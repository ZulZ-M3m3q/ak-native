#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_001AFB18
// Address: 0x1afb18 - 0x1afda0
void sub_001AFB18_0x1afb18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AFB18_0x1afb18");
#endif

    switch (ctx->pc) {
        case 0x1afb38u: goto label_1afb38;
        case 0x1afb50u: goto label_1afb50;
        case 0x1afb68u: goto label_1afb68;
        case 0x1afb80u: goto label_1afb80;
        case 0x1afb9cu: goto label_1afb9c;
        case 0x1afbb8u: goto label_1afbb8;
        case 0x1afbd0u: goto label_1afbd0;
        case 0x1afbecu: goto label_1afbec;
        case 0x1afbfcu: goto label_1afbfc;
        case 0x1afc28u: goto label_1afc28;
        case 0x1afc44u: goto label_1afc44;
        case 0x1afc60u: goto label_1afc60;
        case 0x1afc7cu: goto label_1afc7c;
        case 0x1afc98u: goto label_1afc98;
        case 0x1afca4u: goto label_1afca4;
        case 0x1afcd8u: goto label_1afcd8;
        case 0x1afce8u: goto label_1afce8;
        case 0x1afd00u: goto label_1afd00;
        case 0x1afd18u: goto label_1afd18;
        case 0x1afd30u: goto label_1afd30;
        case 0x1afd4cu: goto label_1afd4c;
        case 0x1afd68u: goto label_1afd68;
        case 0x1afd70u: goto label_1afd70;
        case 0x1afd78u: goto label_1afd78;
        case 0x1afd80u: goto label_1afd80;
        case 0x1afd8cu: goto label_1afd8c;
        case 0x1afd98u: goto label_1afd98;
        default: break;
    }

    ctx->pc = 0x1afb18u;

    // 0x1afb18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1afb18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1afb1c: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1afb1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1afb20: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1afb20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1afb24: 0x2484bb80  addiu       $a0, $a0, -0x4480
    ctx->pc = 0x1afb24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949760));
    // 0x1afb28: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1afb28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1afb2c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1afb2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1afb30: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AFB30u;
    SET_GPR_U32(ctx, 31, 0x1AFB38u);
    ctx->pc = 0x1AFB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFB30u;
    // 0x1afb34: 0x3c101000  lui         $s0, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)4096 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AFB30u, 0x1AFB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFB38u;
label_1afb38:
    // 0x1afb38: 0x3610a000  ori         $s0, $s0, 0xA000
    ctx->pc = 0x1afb38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)40960);
    // 0x1afb3c: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1afb3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1afb40: 0x3c117fff  lui         $s1, 0x7FFF
    ctx->pc = 0x1afb40u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32767 << 16));
    // 0x1afb44: 0x2484bba8  addiu       $a0, $a0, -0x4458
    ctx->pc = 0x1afb44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949800));
    // 0x1afb48: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AFB48u;
    SET_GPR_U32(ctx, 31, 0x1AFB50u);
    ctx->pc = 0x1AFB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFB48u;
    // 0x1afb4c: 0x3631ffff  ori         $s1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AFB48u, 0x1AFB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFB50u;
label_1afb50:
    // 0x1afb50: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1afb50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1afb54: 0x3c0fffff  lui         $t7, 0xFFFF
    ctx->pc = 0x1afb54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65535 << 16));
    // 0x1afb58: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1afb58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1afb5c: 0xaf2824  and         $a1, $a1, $t7
    ctx->pc = 0x1afb5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 15));
    // 0x1afb60: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AFB60u;
    SET_GPR_U32(ctx, 31, 0x1AFB68u);
    ctx->pc = 0x1AFB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFB60u;
    // 0x1afb64: 0x2484c8b8  addiu       $a0, $a0, -0x3748 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AFB60u, 0x1AFB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFB68u;
label_1afb68:
    // 0x1afb68: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1afb68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1afb6c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1afb6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1afb70: 0x2484c8c8  addiu       $a0, $a0, -0x3738
    ctx->pc = 0x1afb70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953160));
    // 0x1afb74: 0x52902  srl         $a1, $a1, 4
    ctx->pc = 0x1afb74u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 4));
    // 0x1afb78: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AFB78u;
    SET_GPR_U32(ctx, 31, 0x1AFB80u);
    ctx->pc = 0x1AFB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFB78u;
    // 0x1afb7c: 0x30a50003  andi        $a1, $a1, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AFB78u, 0x1AFB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFB80u;
label_1afb80:
    // 0x1afb80: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1afb80u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1afb84: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1afb84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1afb88: 0x35efa030  ori         $t7, $t7, 0xA030
    ctx->pc = 0x1afb88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)41008);
    // 0x1afb8c: 0x2484c8d8  addiu       $a0, $a0, -0x3728
    ctx->pc = 0x1afb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953176));
    // 0x1afb90: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x1afb90u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x1000A030u)); // MMIO: 0x1000a030
    // 0x1afb94: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AFB94u;
    SET_GPR_U32(ctx, 31, 0x1AFB9Cu);
    ctx->pc = 0x1AFB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFB94u;
    // 0x1afb98: 0xb12824  and         $a1, $a1, $s1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AFB94u, 0x1AFB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFB9Cu;
label_1afb9c:
    // 0x1afb9c: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1afb9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1afba0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1afba0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1afba4: 0x35efa010  ori         $t7, $t7, 0xA010
    ctx->pc = 0x1afba4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)40976);
    // 0x1afba8: 0x2484c8f0  addiu       $a0, $a0, -0x3710
    ctx->pc = 0x1afba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953200));
    // 0x1afbac: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x1afbacu;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x1000A010u)); // MMIO: 0x1000a010
    // 0x1afbb0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AFBB0u;
    SET_GPR_U32(ctx, 31, 0x1AFBB8u);
    ctx->pc = 0x1AFBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFBB0u;
    // 0x1afbb4: 0xb12824  and         $a1, $a1, $s1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AFBB0u, 0x1AFBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFBB8u;
label_1afbb8:
    // 0x1afbb8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1afbb8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1afbbc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1afbbcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1afbc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1afbc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1afbc4: 0x806bef4  j           func_1AFBD0
    ctx->pc = 0x1AFBC4u;
    ctx->pc = 0x1AFBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFBC4u;
    // 0x1afbc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AFBD0u;
    goto label_1afbd0;
    ctx->pc = 0x1AFBCCu;
    // 0x1afbcc: 0x0  nop
    ctx->pc = 0x1afbccu;
    // NOP
label_1afbd0:
    // 0x1afbd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1afbd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1afbd4: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1afbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1afbd8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1afbd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1afbdc: 0x2484bb80  addiu       $a0, $a0, -0x4480
    ctx->pc = 0x1afbdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949760));
    // 0x1afbe0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1afbe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1afbe4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AFBE4u;
    SET_GPR_U32(ctx, 31, 0x1AFBECu);
    ctx->pc = 0x1AFBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFBE4u;
    // 0x1afbe8: 0x3c101000  lui         $s0, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)4096 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AFBE4u, 0x1AFBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFBECu;
label_1afbec:
    // 0x1afbec: 0x36103020  ori         $s0, $s0, 0x3020
    ctx->pc = 0x1afbecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)12320);
    // 0x1afbf0: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1afbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1afbf4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AFBF4u;
    SET_GPR_U32(ctx, 31, 0x1AFBFCu);
    ctx->pc = 0x1AFBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFBF4u;
    // 0x1afbf8: 0x2484bbb0  addiu       $a0, $a0, -0x4450 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AFBF4u, 0x1AFBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFBFCu;
label_1afbfc:
    // 0x1afbfc: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1afbfcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x1afc00: 0x240d0008  addiu       $t5, $zero, 0x8
    ctx->pc = 0x1afc00u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1afc04: 0x35ce3000  ori         $t6, $t6, 0x3000
    ctx->pc = 0x1afc04u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)12288);
    // 0x1afc08: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x1afc08u;
    runtime->Store32(rdram, ctx, 0x10003000u, GPR_U32(ctx, 13)); // MMIO: 0x10003000
    // 0x1afc0c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1afc0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1afc10: 0x31ef0002  andi        $t7, $t7, 0x2
    ctx->pc = 0x1afc10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
    // 0x1afc14: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AFC14u;
    {
        const bool branch_taken_0x1afc14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1afc14) {
            ctx->pc = 0x1AFC28u;
            goto label_1afc28;
        }
    }
    ctx->pc = 0x1AFC1Cu;
    // 0x1afc1c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1afc1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1afc20: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AFC20u;
    SET_GPR_U32(ctx, 31, 0x1AFC28u);
    ctx->pc = 0x1AFC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFC20u;
    // 0x1afc24: 0x2484c960  addiu       $a0, $a0, -0x36A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AFC20u, 0x1AFC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFC28u;
label_1afc28:
    // 0x1afc28: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1afc28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1afc2c: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x1afc2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x1afc30: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AFC30u;
    {
        const bool branch_taken_0x1afc30 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1afc30) {
            ctx->pc = 0x1AFC44u;
            goto label_1afc44;
        }
    }
    ctx->pc = 0x1AFC38u;
    // 0x1afc38: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1afc38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1afc3c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AFC3Cu;
    SET_GPR_U32(ctx, 31, 0x1AFC44u);
    ctx->pc = 0x1AFC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFC3Cu;
    // 0x1afc40: 0x2484c970  addiu       $a0, $a0, -0x3690 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AFC3Cu, 0x1AFC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFC44u;
label_1afc44:
    // 0x1afc44: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1afc44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1afc48: 0x31ef0080  andi        $t7, $t7, 0x80
    ctx->pc = 0x1afc48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)128);
    // 0x1afc4c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AFC4Cu;
    {
        const bool branch_taken_0x1afc4c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1afc4c) {
            ctx->pc = 0x1AFC60u;
            goto label_1afc60;
        }
    }
    ctx->pc = 0x1AFC54u;
    // 0x1afc54: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1afc54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1afc58: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AFC58u;
    SET_GPR_U32(ctx, 31, 0x1AFC60u);
    ctx->pc = 0x1AFC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFC58u;
    // 0x1afc5c: 0x2484c980  addiu       $a0, $a0, -0x3680 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AFC58u, 0x1AFC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFC60u;
label_1afc60:
    // 0x1afc60: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1afc60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1afc64: 0x31ef0100  andi        $t7, $t7, 0x100
    ctx->pc = 0x1afc64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)256);
    // 0x1afc68: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AFC68u;
    {
        const bool branch_taken_0x1afc68 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1afc68) {
            ctx->pc = 0x1AFC7Cu;
            goto label_1afc7c;
        }
    }
    ctx->pc = 0x1AFC70u;
    // 0x1afc70: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1afc70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1afc74: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AFC74u;
    SET_GPR_U32(ctx, 31, 0x1AFC7Cu);
    ctx->pc = 0x1AFC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFC74u;
    // 0x1afc78: 0x2484c990  addiu       $a0, $a0, -0x3670 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AFC74u, 0x1AFC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFC7Cu;
label_1afc7c:
    // 0x1afc7c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1afc7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1afc80: 0x31ef0200  andi        $t7, $t7, 0x200
    ctx->pc = 0x1afc80u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)512);
    // 0x1afc84: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AFC84u;
    {
        const bool branch_taken_0x1afc84 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1afc84) {
            ctx->pc = 0x1AFC88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AFC84u;
            // 0x1afc88: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AFC9Cu;
            goto label_1afc9c;
        }
    }
    ctx->pc = 0x1AFC8Cu;
    // 0x1afc8c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1afc8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1afc90: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AFC90u;
    SET_GPR_U32(ctx, 31, 0x1AFC98u);
    ctx->pc = 0x1AFC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFC90u;
    // 0x1afc94: 0x2484c9b0  addiu       $a0, $a0, -0x3650 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AFC90u, 0x1AFC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFC98u;
label_1afc98:
    // 0x1afc98: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1afc98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1afc9c:
    // 0x1afc9c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AFC9Cu;
    SET_GPR_U32(ctx, 31, 0x1AFCA4u);
    ctx->pc = 0x1AFCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFC9Cu;
    // 0x1afca0: 0x2484c9a0  addiu       $a0, $a0, -0x3660 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AFC9Cu, 0x1AFCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFCA4u;
label_1afca4:
    // 0x1afca4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1afca4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1afca8: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1afca8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1afcac: 0x31ef0c00  andi        $t7, $t7, 0xC00
    ctx->pc = 0x1afcacu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)3072);
    // 0x1afcb0: 0xf6a82  srl         $t5, $t7, 10
    ctx->pc = 0x1afcb0u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 15), 10));
    // 0x1afcb4: 0x51ae0038  beql        $t5, $t6, . + 4 + (0x38 << 2)
    ctx->pc = 0x1AFCB4u;
    {
        const bool branch_taken_0x1afcb4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        if (branch_taken_0x1afcb4) {
            ctx->pc = 0x1AFCB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AFCB4u;
            // 0x1afcb8: 0x3c040038  lui         $a0, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AFD98u;
            goto label_1afd98;
        }
    }
    ctx->pc = 0x1AFCBCu;
    // 0x1afcbc: 0x11a00033  beqz        $t5, . + 4 + (0x33 << 2)
    ctx->pc = 0x1AFCBCu;
    {
        const bool branch_taken_0x1afcbc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFCBCu;
        // 0x1afcc0: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afcbc) {
            ctx->pc = 0x1AFD8Cu;
            goto label_1afd8c;
        }
    }
    ctx->pc = 0x1AFCC4u;
    // 0x1afcc4: 0x11af002e  beq         $t5, $t7, . + 4 + (0x2E << 2)
    ctx->pc = 0x1AFCC4u;
    {
        const bool branch_taken_0x1afcc4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x1AFCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFCC4u;
        // 0x1afcc8: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afcc4) {
            ctx->pc = 0x1AFD80u;
            goto label_1afd80;
        }
    }
    ctx->pc = 0x1AFCCCu;
    // 0x1afccc: 0x11af0026  beq         $t5, $t7, . + 4 + (0x26 << 2)
    ctx->pc = 0x1AFCCCu;
    {
        const bool branch_taken_0x1afccc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x1AFCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFCCCu;
        // 0x1afcd0: 0x3c040038  lui         $a0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afccc) {
            ctx->pc = 0x1AFD68u;
            goto label_1afd68;
        }
    }
    ctx->pc = 0x1AFCD4u;
    // 0x1afcd4: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1afcd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
label_1afcd8:
    // 0x1afcd8: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1afcd8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x1afcdc: 0x2484bbc8  addiu       $a0, $a0, -0x4438
    ctx->pc = 0x1afcdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949832));
    // 0x1afce0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AFCE0u;
    SET_GPR_U32(ctx, 31, 0x1AFCE8u);
    ctx->pc = 0x1AFCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFCE0u;
    // 0x1afce4: 0x2610bbd0  addiu       $s0, $s0, -0x4430 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AFCE0u, 0x1AFCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFCE8u;
label_1afce8:
    // 0x1afce8: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1afce8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1afcec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1afcecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afcf0: 0x35ef3070  ori         $t7, $t7, 0x3070
    ctx->pc = 0x1afcf0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)12400);
    // 0x1afcf4: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x1afcf4u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10003070u)); // MMIO: 0x10003070
    // 0x1afcf8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AFCF8u;
    SET_GPR_U32(ctx, 31, 0x1AFD00u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AFCF8u, 0x1AFD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFD00u;
label_1afd00:
    // 0x1afd00: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1afd00u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1afd04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1afd04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afd08: 0x35ef3060  ori         $t7, $t7, 0x3060
    ctx->pc = 0x1afd08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)12384);
    // 0x1afd0c: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x1afd0cu;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10003060u)); // MMIO: 0x10003060
    // 0x1afd10: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AFD10u;
    SET_GPR_U32(ctx, 31, 0x1AFD18u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AFD10u, 0x1AFD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFD18u;
label_1afd18:
    // 0x1afd18: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1afd18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1afd1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1afd1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afd20: 0x35ef3050  ori         $t7, $t7, 0x3050
    ctx->pc = 0x1afd20u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)12368);
    // 0x1afd24: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x1afd24u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10003050u)); // MMIO: 0x10003050
    // 0x1afd28: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AFD28u;
    SET_GPR_U32(ctx, 31, 0x1AFD30u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AFD28u, 0x1AFD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFD30u;
label_1afd30:
    // 0x1afd30: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1afd30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1afd34: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1afd34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1afd38: 0x35ef3040  ori         $t7, $t7, 0x3040
    ctx->pc = 0x1afd38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)12352);
    // 0x1afd3c: 0x2484bbd8  addiu       $a0, $a0, -0x4428
    ctx->pc = 0x1afd3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949848));
    // 0x1afd40: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x1afd40u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10003040u)); // MMIO: 0x10003040
    // 0x1afd44: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AFD44u;
    SET_GPR_U32(ctx, 31, 0x1AFD4Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AFD44u, 0x1AFD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFD4Cu;
label_1afd4c:
    // 0x1afd4c: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1afd4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1afd50: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1afd50u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1afd54: 0x35ef3000  ori         $t7, $t7, 0x3000
    ctx->pc = 0x1afd54u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)12288);
    // 0x1afd58: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1afd58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1afd5c: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1afd5cu;
    runtime->Store32(rdram, ctx, 0x10003000u, GPR_U32(ctx, 0)); // MMIO: 0x10003000
    // 0x1afd60: 0x3e00008  jr          $ra
    ctx->pc = 0x1AFD60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AFD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFD60u;
        // 0x1afd64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AFD60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AFD68u;
label_1afd68:
    // 0x1afd68: 0x2484bbc0  addiu       $a0, $a0, -0x4440
    ctx->pc = 0x1afd68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949824));
    // 0x1afd6c: 0x0  nop
    ctx->pc = 0x1afd6cu;
    // NOP
label_1afd70:
    // 0x1afd70: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AFD70u;
    SET_GPR_U32(ctx, 31, 0x1AFD78u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AFD70u, 0x1AFD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFD78u;
label_1afd78:
    // 0x1afd78: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x1AFD78u;
    {
        const bool branch_taken_0x1afd78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFD78u;
        // 0x1afd7c: 0x3c040038  lui         $a0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afd78) {
            ctx->pc = 0x1AFCD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1afcd8;
        }
    }
    ctx->pc = 0x1AFD80u;
label_1afd80:
    // 0x1afd80: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1afd80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1afd84: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AFD84u;
    {
        const bool branch_taken_0x1afd84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFD84u;
        // 0x1afd88: 0x2484bbe0  addiu       $a0, $a0, -0x4420 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afd84) {
            ctx->pc = 0x1AFD70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1afd70;
        }
    }
    ctx->pc = 0x1AFD8Cu;
label_1afd8c:
    // 0x1afd8c: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1afd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1afd90: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1AFD90u;
    {
        const bool branch_taken_0x1afd90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFD90u;
        // 0x1afd94: 0x2484bbe8  addiu       $a0, $a0, -0x4418 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949864));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afd90) {
            ctx->pc = 0x1AFD70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1afd70;
        }
    }
    ctx->pc = 0x1AFD98u;
label_1afd98:
    // 0x1afd98: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1AFD98u;
    {
        const bool branch_taken_0x1afd98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFD98u;
        // 0x1afd9c: 0x2484bbb8  addiu       $a0, $a0, -0x4448 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949816));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afd98) {
            ctx->pc = 0x1AFD70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1afd70;
        }
    }
    ctx->pc = 0x1AFDA0u;
}
