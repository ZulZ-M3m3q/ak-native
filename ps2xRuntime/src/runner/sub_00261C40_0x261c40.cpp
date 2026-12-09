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

// Function: sub_00261C40
// Address: 0x261c40 - 0x261d20
void sub_00261C40_0x261c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261C40_0x261c40");
#endif

    switch (ctx->pc) {
        case 0x261c70u: goto label_261c70;
        case 0x261ca4u: goto label_261ca4;
        case 0x261cbcu: goto label_261cbc;
        case 0x261cc4u: goto label_261cc4;
        case 0x261cd8u: goto label_261cd8;
        case 0x261cf0u: goto label_261cf0;
        case 0x261cf8u: goto label_261cf8;
        default: break;
    }

    ctx->pc = 0x261c40u;

    // 0x261c40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x261c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x261c44: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x261c44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261c48: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x261c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x261c4c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x261c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x261c50: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x261c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x261c54: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x261c54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261c58: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x261c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x261c5c: 0x8c84004c  lw          $a0, 0x4C($a0)
    ctx->pc = 0x261c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x261c60: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x261C60u;
    {
        const bool branch_taken_0x261c60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x261C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261C60u;
        // 0x261c64: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261c60) {
            ctx->pc = 0x261C70u;
            goto label_261c70;
        }
    }
    ctx->pc = 0x261C68u;
    // 0x261c68: 0xc07c87a  jal         func_1F21E8
    ctx->pc = 0x261C68u;
    SET_GPR_U32(ctx, 31, 0x261C70u);
    ctx->pc = 0x1F21E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F21E8u, 0x261C68u, 0x261C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261C70u;
label_261c70:
    // 0x261c70: 0x304f00ff  andi        $t7, $v0, 0xFF
    ctx->pc = 0x261c70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x261c74: 0x51e0001a  beql        $t7, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x261C74u;
    {
        const bool branch_taken_0x261c74 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x261c74) {
            ctx->pc = 0x261C78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261C74u;
            // 0x261c78: 0x8e30004c  lw          $s0, 0x4C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261CE0u;
            goto label_261ce0;
        }
    }
    ctx->pc = 0x261C7Cu;
    // 0x261c7c: 0x8e2f0024  lw          $t7, 0x24($s1)
    ctx->pc = 0x261c7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x261c80: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x261C80u;
    {
        const bool branch_taken_0x261c80 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x261C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261C80u;
        // 0x261c84: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261c80) {
            ctx->pc = 0x261C94u;
            goto label_261c94;
        }
    }
    ctx->pc = 0x261C88u;
    // 0x261c88: 0x8e2e0020  lw          $t6, 0x20($s1)
    ctx->pc = 0x261c88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x261c8c: 0x8e2f0028  lw          $t7, 0x28($s1)
    ctx->pc = 0x261c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x261c90: 0x1cf702b  sltu        $t6, $t6, $t7
    ctx->pc = 0x261c90u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_261c94:
    // 0x261c94: 0x11c00006  beqz        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x261C94u;
    {
        const bool branch_taken_0x261c94 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x261C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261C94u;
        // 0x261c98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261c94) {
            ctx->pc = 0x261CB0u;
            goto label_261cb0;
        }
    }
    ctx->pc = 0x261C9Cu;
    // 0x261c9c: 0xc0988fe  jal         func_2623F8
    ctx->pc = 0x261C9Cu;
    SET_GPR_U32(ctx, 31, 0x261CA4u);
    ctx->pc = 0x261CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261C9Cu;
    // 0x261ca0: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2623F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2623F8u, 0x261C9Cu, 0x261CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261CA4u;
label_261ca4:
    // 0x261ca4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x261ca4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x261ca8: 0x104f0016  beq         $v0, $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x261CA8u;
    {
        const bool branch_taken_0x261ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x261CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261CA8u;
        // 0x261cac: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261ca8) {
            ctx->pc = 0x261D04u;
            goto label_261d04;
        }
    }
    ctx->pc = 0x261CB0u;
label_261cb0:
    // 0x261cb0: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x261cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x261cb4: 0xc098768  jal         func_261DA0
    ctx->pc = 0x261CB4u;
    SET_GPR_U32(ctx, 31, 0x261CBCu);
    ctx->pc = 0x261CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261CB4u;
    // 0x261cb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261DA0u, 0x261CB4u, 0x261CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261CBCu;
label_261cbc:
    // 0x261cbc: 0xc097ece  jal         func_25FB38
    ctx->pc = 0x261CBCu;
    SET_GPR_U32(ctx, 31, 0x261CC4u);
    ctx->pc = 0x261CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261CBCu;
    // 0x261cc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FB38u, 0x261CBCu, 0x261CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261CC4u;
label_261cc4:
    // 0x261cc4: 0x8e24003c  lw          $a0, 0x3C($s1)
    ctx->pc = 0x261cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x261cc8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x261CC8u;
    {
        const bool branch_taken_0x261cc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x261CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261CC8u;
        // 0x261ccc: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261cc8) {
            ctx->pc = 0x261CDCu;
            goto label_261cdc;
        }
    }
    ctx->pc = 0x261CD0u;
    // 0x261cd0: 0xc07c634  jal         func_1F18D0
    ctx->pc = 0x261CD0u;
    SET_GPR_U32(ctx, 31, 0x261CD8u);
    ctx->pc = 0x1F18D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18D0u, 0x261CD0u, 0x261CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261CD8u;
label_261cd8:
    // 0x261cd8: 0xae20003c  sw          $zero, 0x3C($s1)
    ctx->pc = 0x261cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
label_261cdc:
    // 0x261cdc: 0x8e30004c  lw          $s0, 0x4C($s1)
    ctx->pc = 0x261cdcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_261ce0:
    // 0x261ce0: 0x52000007  beql        $s0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x261CE0u;
    {
        const bool branch_taken_0x261ce0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x261ce0) {
            ctx->pc = 0x261CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261CE0u;
            // 0x261ce4: 0xa2200085  sb          $zero, 0x85($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 133), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261D00u;
            goto label_261d00;
        }
    }
    ctx->pc = 0x261CE8u;
    // 0x261ce8: 0xc07c7b2  jal         func_1F1EC8
    ctx->pc = 0x261CE8u;
    SET_GPR_U32(ctx, 31, 0x261CF0u);
    ctx->pc = 0x261CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261CE8u;
    // 0x261cec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1EC8u, 0x261CE8u, 0x261CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261CF0u;
label_261cf0:
    // 0x261cf0: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x261CF0u;
    SET_GPR_U32(ctx, 31, 0x261CF8u);
    ctx->pc = 0x261CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261CF0u;
    // 0x261cf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x261CF0u, 0x261CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261CF8u;
label_261cf8:
    // 0x261cf8: 0xae20004c  sw          $zero, 0x4C($s1)
    ctx->pc = 0x261cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 0));
    // 0x261cfc: 0xa2200085  sb          $zero, 0x85($s1)
    ctx->pc = 0x261cfcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 133), (uint8_t)GPR_U32(ctx, 0));
label_261d00:
    // 0x261d00: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x261d00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_261d04:
    // 0x261d04: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x261d04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x261d08: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x261d08u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x261d0c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x261d0cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x261d10: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x261d10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x261d14: 0x3e00008  jr          $ra
    ctx->pc = 0x261D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x261D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261D14u;
        // 0x261d18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261D1Cu;
    // 0x261d1c: 0x0  nop
    ctx->pc = 0x261d1cu;
    // NOP
    ctx->pc = 0x261d20u;
}
