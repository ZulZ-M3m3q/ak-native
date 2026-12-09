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

// Function: sub_00262BA0
// Address: 0x262ba0 - 0x262c48
void sub_00262BA0_0x262ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00262BA0_0x262ba0");
#endif

    switch (ctx->pc) {
        case 0x262be0u: goto label_262be0;
        case 0x262bf8u: goto label_262bf8;
        case 0x262c14u: goto label_262c14;
        case 0x262c28u: goto label_262c28;
        default: break;
    }

    ctx->pc = 0x262ba0u;

    // 0x262ba0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x262ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x262ba4: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x262ba4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262ba8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x262ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x262bac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x262bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x262bb0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x262bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x262bb4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x262bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x262bb8: 0x8c8f0024  lw          $t7, 0x24($a0)
    ctx->pc = 0x262bb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x262bbc: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x262BBCu;
    {
        const bool branch_taken_0x262bbc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x262BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262BBCu;
        // 0x262bc0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262bbc) {
            ctx->pc = 0x262BD0u;
            goto label_262bd0;
        }
    }
    ctx->pc = 0x262BC4u;
    // 0x262bc4: 0x8c8e0020  lw          $t6, 0x20($a0)
    ctx->pc = 0x262bc4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x262bc8: 0x8c8f0028  lw          $t7, 0x28($a0)
    ctx->pc = 0x262bc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x262bcc: 0x1cf702b  sltu        $t6, $t6, $t7
    ctx->pc = 0x262bccu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_262bd0:
    // 0x262bd0: 0x51c00016  beql        $t6, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x262BD0u;
    {
        const bool branch_taken_0x262bd0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x262bd0) {
            ctx->pc = 0x262BD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x262BD0u;
            // 0x262bd4: 0xa2400085  sb          $zero, 0x85($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 133), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x262C2Cu;
            goto label_262c2c;
        }
    }
    ctx->pc = 0x262BD8u;
    // 0x262bd8: 0xc07c8bc  jal         func_1F22F0
    ctx->pc = 0x262BD8u;
    SET_GPR_U32(ctx, 31, 0x262BE0u);
    ctx->pc = 0x262BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262BD8u;
    // 0x262bdc: 0x8e44004c  lw          $a0, 0x4C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F22F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F22F0u, 0x262BD8u, 0x262BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262BE0u;
label_262be0:
    // 0x262be0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x262be0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x262be4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x262be4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262be8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x262BE8u;
    {
        const bool branch_taken_0x262be8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x262BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262BE8u;
        // 0x262bec: 0x24070018  addiu       $a3, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262be8) {
            ctx->pc = 0x262C28u;
            goto label_262c28;
        }
    }
    ctx->pc = 0x262BF0u;
    // 0x262bf0: 0xc07c8a4  jal         func_1F2290
    ctx->pc = 0x262BF0u;
    SET_GPR_U32(ctx, 31, 0x262BF8u);
    ctx->pc = 0x262BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262BF0u;
    // 0x262bf4: 0x8e44004c  lw          $a0, 0x4C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2290u, 0x262BF0u, 0x262BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262BF8u;
label_262bf8:
    // 0x262bf8: 0x8e510024  lw          $s1, 0x24($s2)
    ctx->pc = 0x262bf8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x262bfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x262bfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262c00: 0x8e4f0020  lw          $t7, 0x20($s2)
    ctx->pc = 0x262c00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x262c04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x262c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262c08: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x262c08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x262c0c: 0xc0988fe  jal         func_2623F8
    ctx->pc = 0x262C0Cu;
    SET_GPR_U32(ctx, 31, 0x262C14u);
    ctx->pc = 0x262C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262C0Cu;
    // 0x262c10: 0x22f8823  subu        $s1, $s1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2623F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2623F8u, 0x262C0Cu, 0x262C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262C14u;
label_262c14:
    // 0x262c14: 0x211802d  daddu       $s0, $s0, $s1
    ctx->pc = 0x262c14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 17));
    // 0x262c18: 0x8e44004c  lw          $a0, 0x4C($s2)
    ctx->pc = 0x262c18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
    // 0x262c1c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x262c1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262c20: 0xc07c8b0  jal         func_1F22C0
    ctx->pc = 0x262C20u;
    SET_GPR_U32(ctx, 31, 0x262C28u);
    ctx->pc = 0x262C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262C20u;
    // 0x262c24: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F22C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F22C0u, 0x262C20u, 0x262C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262C28u;
label_262c28:
    // 0x262c28: 0xa2400085  sb          $zero, 0x85($s2)
    ctx->pc = 0x262c28u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 133), (uint8_t)GPR_U32(ctx, 0));
label_262c2c:
    // 0x262c2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x262c2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262c30: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x262c30u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x262c34: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x262c34u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x262c38: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x262c38u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x262c3c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x262c3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x262c40: 0x3e00008  jr          $ra
    ctx->pc = 0x262C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262C40u;
        // 0x262c44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262C48u;
}
