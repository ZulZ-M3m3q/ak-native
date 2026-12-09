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

// Function: sub_001C0BA8
// Address: 0x1c0ba8 - 0x1c0c50
void sub_001C0BA8_0x1c0ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0BA8_0x1c0ba8");
#endif

    switch (ctx->pc) {
        case 0x1c0bd4u: goto label_1c0bd4;
        case 0x1c0becu: goto label_1c0bec;
        case 0x1c0c04u: goto label_1c0c04;
        case 0x1c0c1cu: goto label_1c0c1c;
        case 0x1c0c34u: goto label_1c0c34;
        default: break;
    }

    ctx->pc = 0x1c0ba8u;

    // 0x1c0ba8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c0ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c0bac: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c0bacu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1c0bb0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1c0bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1c0bb4: 0x25ed3c40  addiu       $t5, $t7, 0x3C40
    ctx->pc = 0x1c0bb4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 15424));
    // 0x1c0bb8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1c0bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1c0bbc: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1c0bbcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0bc0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1c0bc0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0bc4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1c0bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1c0bc8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1c0bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1c0bcc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c0bccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0bd0: 0x3c057000  lui         $a1, 0x7000
    ctx->pc = 0x1c0bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28672 << 16));
label_1c0bd4:
    // 0x1c0bd4: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x1c0bd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x1c0bd8: 0x15e00016  bnez        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x1C0BD8u;
    {
        const bool branch_taken_0x1c0bd8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0BD8u;
        // 0x1c0bdc: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0bd8) {
            ctx->pc = 0x1C0C34u;
            goto label_1c0c34;
        }
    }
    ctx->pc = 0x1C0BE0u;
    // 0x1c0be0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c0be0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0be4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c0be4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0be8: 0xadaf000c  sw          $t7, 0xC($t5)
    ctx->pc = 0x1c0be8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 15));
label_1c0bec:
    // 0x1c0bec: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1c0becu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1c0bf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c0bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0bf4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c0bf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0bf8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c0bf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0bfc: 0xc070adc  jal         func_1C2B70
    ctx->pc = 0x1C0BFCu;
    SET_GPR_U32(ctx, 31, 0x1C0C04u);
    ctx->pc = 0x1C0C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0BFCu;
    // 0x1c0c00: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2B70u, 0x1C0BFCu, 0x1C0C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0C04u;
label_1c0c04:
    // 0x1c0c04: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x1c0c04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c0c08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c0c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0c0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c0c0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0c10: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1c0c10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0c14: 0xc070c7c  jal         func_1C31F0
    ctx->pc = 0x1C0C14u;
    SET_GPR_U32(ctx, 31, 0x1C0C1Cu);
    ctx->pc = 0x1C0C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0C14u;
    // 0x1c0c18: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C31F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C31F0u, 0x1C0C14u, 0x1C0C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0C1Cu;
label_1c0c1c:
    // 0x1c0c1c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1c0c1cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c0c20: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1c0c20u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c0c24: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1c0c24u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c0c28: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1c0c28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c0c2c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0C2Cu;
        // 0x1c0c30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0C2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0C34u;
label_1c0c34:
    // 0x1c0c34: 0x24a50c00  addiu       $a1, $a1, 0xC00
    ctx->pc = 0x1c0c34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3072));
    // 0x1c0c38: 0x2dcf0004  sltiu       $t7, $t6, 0x4
    ctx->pc = 0x1c0c38u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1c0c3c: 0x15e0ffe5  bnez        $t7, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1C0C3Cu;
    {
        const bool branch_taken_0x1c0c3c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0C3Cu;
        // 0x1c0c40: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0c3c) {
            ctx->pc = 0x1C0BD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0bd4;
        }
    }
    ctx->pc = 0x1C0C44u;
    // 0x1c0c44: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1C0C44u;
    {
        const bool branch_taken_0x1c0c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0C44u;
        // 0x1c0c48: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0c44) {
            ctx->pc = 0x1C0BECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0bec;
        }
    }
    ctx->pc = 0x1C0C4Cu;
    // 0x1c0c4c: 0x0  nop
    ctx->pc = 0x1c0c4cu;
    // NOP
    ctx->pc = 0x1c0c50u;
}
