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

// Function: sub_001E4B80
// Address: 0x1e4b80 - 0x1e4c78
void sub_001E4B80_0x1e4b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4B80_0x1e4b80");
#endif

    switch (ctx->pc) {
        case 0x1e4bccu: goto label_1e4bcc;
        case 0x1e4be0u: goto label_1e4be0;
        case 0x1e4c00u: goto label_1e4c00;
        case 0x1e4c08u: goto label_1e4c08;
        case 0x1e4c20u: goto label_1e4c20;
        case 0x1e4c30u: goto label_1e4c30;
        case 0x1e4c44u: goto label_1e4c44;
        default: break;
    }

    ctx->pc = 0x1e4b80u;

    // 0x1e4b80: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1e4b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1e4b84: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1e4b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1e4b88: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1e4b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1e4b8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e4b8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4b90: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x1e4b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x1e4b94: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1e4b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x1e4b98: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x1e4b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x1e4b9c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1e4b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1e4ba0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1e4ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1e4ba4: 0x8e22014c  lw          $v0, 0x14C($s1)
    ctx->pc = 0x1e4ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 332)));
    // 0x1e4ba8: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E4BA8u;
    {
        const bool branch_taken_0x1e4ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4ba8) {
            ctx->pc = 0x1E4BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E4BA8u;
            // 0x1e4bac: 0x8e230184  lw          $v1, 0x184($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E4BCCu;
            goto label_1e4bcc;
        }
    }
    ctx->pc = 0x1E4BB0u;
    // 0x1e4bb0: 0x8e220194  lw          $v0, 0x194($s1)
    ctx->pc = 0x1e4bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 404)));
    // 0x1e4bb4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E4BB4u;
    {
        const bool branch_taken_0x1e4bb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4BB4u;
        // 0x1e4bb8: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4bb4) {
            ctx->pc = 0x1E4BD8u;
            goto label_1e4bd8;
        }
    }
    ctx->pc = 0x1E4BBCu;
    // 0x1e4bbc: 0x8e230188  lw          $v1, 0x188($s1)
    ctx->pc = 0x1e4bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x1e4bc0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1e4bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e4bc4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E4BC4u;
    {
        const bool branch_taken_0x1e4bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4BC4u;
        // 0x1e4bc8: 0x43980b  movn        $s3, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4bc4) {
            ctx->pc = 0x1E4BE8u;
            goto label_1e4be8;
        }
    }
    ctx->pc = 0x1E4BCCu;
label_1e4bcc:
    // 0x1e4bcc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1e4bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e4bd0: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E4BD0u;
    {
        const bool branch_taken_0x1e4bd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e4bd0) {
            ctx->pc = 0x1E4BD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E4BD0u;
            // 0x1e4bd4: 0x8e220194  lw          $v0, 0x194($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 404)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E4BE0u;
            goto label_1e4be0;
        }
    }
    ctx->pc = 0x1E4BD8u;
label_1e4bd8:
    // 0x1e4bd8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E4BD8u;
    {
        const bool branch_taken_0x1e4bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4BD8u;
        // 0x1e4bdc: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4bd8) {
            ctx->pc = 0x1E4BE8u;
            goto label_1e4be8;
        }
    }
    ctx->pc = 0x1E4BE0u;
label_1e4be0:
    // 0x1e4be0: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x1e4be0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e4be4: 0x62980b  movn        $s3, $v1, $v0
    ctx->pc = 0x1e4be4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
label_1e4be8:
    // 0x1e4be8: 0x1a600019  blez        $s3, . + 4 + (0x19 << 2)
    ctx->pc = 0x1E4BE8u;
    {
        const bool branch_taken_0x1e4be8 = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x1E4BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4BE8u;
        // 0x1e4bec: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4be8) {
            ctx->pc = 0x1E4C50u;
            goto label_1e4c50;
        }
    }
    ctx->pc = 0x1E4BF0u;
    // 0x1e4bf0: 0x2635019c  addiu       $s5, $s1, 0x19C
    ctx->pc = 0x1e4bf0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 412));
    // 0x1e4bf4: 0x263401a8  addiu       $s4, $s1, 0x1A8
    ctx->pc = 0x1e4bf4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 424));
    // 0x1e4bf8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e4bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4bfc: 0x0  nop
    ctx->pc = 0x1e4bfcu;
    // NOP
label_1e4c00:
    // 0x1e4c00: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4C00u;
    SET_GPR_U32(ctx, 31, 0x1E4C08u);
    ctx->pc = 0x1E4C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4C00u;
    // 0x1e4c04: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4C00u, 0x1E4C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4C08u;
label_1e4c08:
    // 0x1e4c08: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x1e4c08u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1e4c0c: 0x2b01821  addu        $v1, $s5, $s0
    ctx->pc = 0x1e4c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1e4c10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e4c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4c14: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1e4c14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1e4c18: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4C18u;
    SET_GPR_U32(ctx, 31, 0x1E4C20u);
    ctx->pc = 0x1E4C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4C18u;
    // 0x1e4c1c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4C18u, 0x1E4C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4C20u;
label_1e4c20:
    // 0x1e4c20: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1e4c20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1e4c24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e4c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4c28: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4C28u;
    SET_GPR_U32(ctx, 31, 0x1E4C30u);
    ctx->pc = 0x1E4C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4C28u;
    // 0x1e4c2c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4C28u, 0x1E4C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4C30u;
label_1e4c30:
    // 0x1e4c30: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x1e4c30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x1e4c34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e4c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4c38: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1e4c38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1e4c3c: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4C3Cu;
    SET_GPR_U32(ctx, 31, 0x1E4C44u);
    ctx->pc = 0x1E4C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4C3Cu;
    // 0x1e4c40: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4C3Cu, 0x1E4C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4C44u;
label_1e4c44:
    // 0x1e4c44: 0x253182a  slt         $v1, $s2, $s3
    ctx->pc = 0x1e4c44u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1e4c48: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1E4C48u;
    {
        const bool branch_taken_0x1e4c48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4C48u;
        // 0x1e4c4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4c48) {
            ctx->pc = 0x1E4C00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4c00;
        }
    }
    ctx->pc = 0x1E4C50u;
label_1e4c50:
    // 0x1e4c50: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1e4c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e4c54: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x1e4c54u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e4c58: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1e4c58u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e4c5c: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x1e4c5cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e4c60: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1e4c60u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e4c64: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1e4c64u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e4c68: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e4c68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e4c6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E4C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4C6Cu;
        // 0x1e4c70: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4C74u;
    // 0x1e4c74: 0x0  nop
    ctx->pc = 0x1e4c74u;
    // NOP
    ctx->pc = 0x1e4c78u;
}
