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

// Function: sub_00229C00
// Address: 0x229c00 - 0x229d78
void sub_00229C00_0x229c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00229C00_0x229c00");
#endif

    switch (ctx->pc) {
        case 0x229c40u: goto label_229c40;
        case 0x229c90u: goto label_229c90;
        case 0x229cc4u: goto label_229cc4;
        case 0x229ce0u: goto label_229ce0;
        case 0x229cf0u: goto label_229cf0;
        case 0x229cf8u: goto label_229cf8;
        case 0x229d10u: goto label_229d10;
        case 0x229d2cu: goto label_229d2c;
        default: break;
    }

    ctx->pc = 0x229c00u;

    // 0x229c00: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x229c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x229c04: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x229c04u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229c08: 0xffb200b0  sd          $s2, 0xB0($sp)
    ctx->pc = 0x229c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 18));
    // 0x229c0c: 0xffb300b8  sd          $s3, 0xB8($sp)
    ctx->pc = 0x229c0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 19));
    // 0x229c10: 0xffb400c0  sd          $s4, 0xC0($sp)
    ctx->pc = 0x229c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 20));
    // 0x229c14: 0x24920154  addiu       $s2, $a0, 0x154
    ctx->pc = 0x229c14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 340));
    // 0x229c18: 0xafa50090  sw          $a1, 0x90($sp)
    ctx->pc = 0x229c18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 5));
    // 0x229c1c: 0x27b30090  addiu       $s3, $sp, 0x90
    ctx->pc = 0x229c1cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x229c20: 0xffb000a0  sd          $s0, 0xA0($sp)
    ctx->pc = 0x229c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 16));
    // 0x229c24: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x229c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229c28: 0xffb100a8  sd          $s1, 0xA8($sp)
    ctx->pc = 0x229c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 17));
    // 0x229c2c: 0x25f4014c  addiu       $s4, $t7, 0x14C
    ctx->pc = 0x229c2cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 15), 332));
    // 0x229c30: 0xffbf00c8  sd          $ra, 0xC8($sp)
    ctx->pc = 0x229c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 31));
    // 0x229c34: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x229c34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229c38: 0xc08d320  jal         func_234C80
    ctx->pc = 0x229C38u;
    SET_GPR_U32(ctx, 31, 0x229C40u);
    ctx->pc = 0x229C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229C38u;
    // 0x229c3c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234C80u, 0x229C38u, 0x229C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229C40u;
label_229c40:
    // 0x229c40: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x229c40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x229c44: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x229c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x229c48: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x229c48u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x229c4c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x229c4cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229c50: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x229c50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x229c54: 0x11af0007  beq         $t5, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x229C54u;
    {
        const bool branch_taken_0x229c54 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x229C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229C54u;
        // 0x229c58: 0x1a0582d  daddu       $t3, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229c54) {
            ctx->pc = 0x229C74u;
            goto label_229c74;
        }
    }
    ctx->pc = 0x229C5Cu;
    // 0x229c5c: 0x8dae0010  lw          $t6, 0x10($t5)
    ctx->pc = 0x229c5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x229c60: 0x8faf0090  lw          $t7, 0x90($sp)
    ctx->pc = 0x229c60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x229c64: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x229c64u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x229c68: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x229c68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x229c6c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x229C6Cu;
    {
        const bool branch_taken_0x229c6c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x229C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229C6Cu;
        // 0x229c70: 0x318f00ff  andi        $t7, $t4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x229c6c) {
            ctx->pc = 0x229C7Cu;
            goto label_229c7c;
        }
    }
    ctx->pc = 0x229C74u;
label_229c74:
    // 0x229c74: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x229c74u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x229c78: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x229c78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
label_229c7c:
    // 0x229c7c: 0x11e0001f  beqz        $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x229C7Cu;
    {
        const bool branch_taken_0x229c7c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x229C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229C7Cu;
        // 0x229c80: 0x27b00054  addiu       $s0, $sp, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229c7c) {
            ctx->pc = 0x229CFCu;
            goto label_229cfc;
        }
    }
    ctx->pc = 0x229C84u;
    // 0x229c84: 0xafab0030  sw          $t3, 0x30($sp)
    ctx->pc = 0x229c84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 11));
    // 0x229c88: 0xc08f268  jal         func_23C9A0
    ctx->pc = 0x229C88u;
    SET_GPR_U32(ctx, 31, 0x229C90u);
    ctx->pc = 0x229C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229C88u;
    // 0x229c8c: 0x27b10070  addiu       $s1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C9A0u, 0x229C88u, 0x229C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229C90u;
label_229c90:
    // 0x229c90: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x229c90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x229c94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x229c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229c98: 0x8faf0060  lw          $t7, 0x60($sp)
    ctx->pc = 0x229c98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x229c9c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x229c9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229ca0: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x229ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
    // 0x229ca4: 0xafaf0044  sw          $t7, 0x44($sp)
    ctx->pc = 0x229ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 15));
    // 0x229ca8: 0x8fae0064  lw          $t6, 0x64($sp)
    ctx->pc = 0x229ca8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x229cac: 0x8faf0068  lw          $t7, 0x68($sp)
    ctx->pc = 0x229cacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x229cb0: 0xafae0048  sw          $t6, 0x48($sp)
    ctx->pc = 0x229cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 14));
    // 0x229cb4: 0xafaf004c  sw          $t7, 0x4C($sp)
    ctx->pc = 0x229cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 15));
    // 0x229cb8: 0x8fae006c  lw          $t6, 0x6C($sp)
    ctx->pc = 0x229cb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x229cbc: 0xc089e34  jal         func_2278D0
    ctx->pc = 0x229CBCu;
    SET_GPR_U32(ctx, 31, 0x229CC4u);
    ctx->pc = 0x229CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229CBCu;
    // 0x229cc0: 0xafae0050  sw          $t6, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x229CBCu, 0x229CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229CC4u;
label_229cc4:
    // 0x229cc4: 0x8faf0030  lw          $t7, 0x30($sp)
    ctx->pc = 0x229cc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x229cc8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x229cc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229ccc: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x229cccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x229cd0: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x229cd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x229cd4: 0xafaf0080  sw          $t7, 0x80($sp)
    ctx->pc = 0x229cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 15));
    // 0x229cd8: 0xc08d330  jal         func_234CC0
    ctx->pc = 0x229CD8u;
    SET_GPR_U32(ctx, 31, 0x229CE0u);
    ctx->pc = 0x229CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229CD8u;
    // 0x229cdc: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234CC0u, 0x229CD8u, 0x229CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229CE0u;
label_229ce0:
    // 0x229ce0: 0x8fad0020  lw          $t5, 0x20($sp)
    ctx->pc = 0x229ce0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x229ce4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x229ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229ce8: 0xc08eed0  jal         func_23BB40
    ctx->pc = 0x229CE8u;
    SET_GPR_U32(ctx, 31, 0x229CF0u);
    ctx->pc = 0x229CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229CE8u;
    // 0x229cec: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x229CE8u, 0x229CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229CF0u;
label_229cf0:
    // 0x229cf0: 0xc08eed0  jal         func_23BB40
    ctx->pc = 0x229CF0u;
    SET_GPR_U32(ctx, 31, 0x229CF8u);
    ctx->pc = 0x229CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229CF0u;
    // 0x229cf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x229CF0u, 0x229CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229CF8u;
label_229cf8:
    // 0x229cf8: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x229cf8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_229cfc:
    // 0x229cfc: 0x8e8f0004  lw          $t7, 0x4($s4)
    ctx->pc = 0x229cfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x229d00: 0x25b00024  addiu       $s0, $t5, 0x24
    ctx->pc = 0x229d00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), 36));
    // 0x229d04: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x229d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x229d08: 0xc089a4c  jal         func_226930
    ctx->pc = 0x229D08u;
    SET_GPR_U32(ctx, 31, 0x229D10u);
    ctx->pc = 0x229D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229D08u;
    // 0x229d0c: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x229D08u, 0x229D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229D10u;
label_229d10:
    // 0x229d10: 0x244f0008  addiu       $t7, $v0, 0x8
    ctx->pc = 0x229d10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x229d14: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x229d14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229d18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x229d18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229d1c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x229D1Cu;
    {
        const bool branch_taken_0x229d1c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x229D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229D1Cu;
        // 0x229d20: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229d1c) {
            ctx->pc = 0x229D2Cu;
            goto label_229d2c;
        }
    }
    ctx->pc = 0x229D24u;
    // 0x229d24: 0xc089e34  jal         func_2278D0
    ctx->pc = 0x229D24u;
    SET_GPR_U32(ctx, 31, 0x229D2Cu);
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x229D24u, 0x229D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229D2Cu;
label_229d2c:
    // 0x229d2c: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x229d2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x229d30: 0xdfb000a0  ld          $s0, 0xA0($sp)
    ctx->pc = 0x229d30u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x229d34: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x229d34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x229d38: 0xdfb200b0  ld          $s2, 0xB0($sp)
    ctx->pc = 0x229d38u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x229d3c: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x229d3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x229d40: 0xdfb300b8  ld          $s3, 0xB8($sp)
    ctx->pc = 0x229d40u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x229d44: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x229d44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x229d48: 0xdfb400c0  ld          $s4, 0xC0($sp)
    ctx->pc = 0x229d48u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x229d4c: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x229d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
    // 0x229d50: 0xdfbf00c8  ld          $ra, 0xC8($sp)
    ctx->pc = 0x229d50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x229d54: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x229d54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x229d58: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x229d58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x229d5c: 0xadf10000  sw          $s1, 0x0($t7)
    ctx->pc = 0x229d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 17));
    // 0x229d60: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x229d60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x229d64: 0xadd10004  sw          $s1, 0x4($t6)
    ctx->pc = 0x229d64u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 17));
    // 0x229d68: 0xdfb100a8  ld          $s1, 0xA8($sp)
    ctx->pc = 0x229d68u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x229d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x229D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x229D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229D6Cu;
        // 0x229d70: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x229D74u;
    // 0x229d74: 0x0  nop
    ctx->pc = 0x229d74u;
    // NOP
    ctx->pc = 0x229d78u;
}
