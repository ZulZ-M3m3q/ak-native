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

// Function: sub_0025EA00
// Address: 0x25ea00 - 0x25ea70
void sub_0025EA00_0x25ea00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025EA00_0x25ea00");
#endif

    switch (ctx->pc) {
        case 0x25ea44u: goto label_25ea44;
        case 0x25ea60u: goto label_25ea60;
        case 0x25ea68u: goto label_25ea68;
        default: break;
    }

    ctx->pc = 0x25ea00u;

    // 0x25ea00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25ea00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25ea04: 0x8c8b0000  lw          $t3, 0x0($a0)
    ctx->pc = 0x25ea04u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25ea08: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25ea08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25ea0c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25ea0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25ea10: 0xab7823  subu        $t7, $a1, $t3
    ctx->pc = 0x25ea10u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
    // 0x25ea14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25ea14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25ea18: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25ea18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ea1c: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x25ea1cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x25ea20: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x25ea20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x25ea24: 0x11ae000e  beq         $t5, $t6, . + 4 + (0xE << 2)
    ctx->pc = 0x25EA24u;
    {
        const bool branch_taken_0x25ea24 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x25EA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EA24u;
        // 0x25ea28: 0xf8883  sra         $s1, $t7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 15), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ea24) {
            ctx->pc = 0x25EA60u;
            goto label_25ea60;
        }
    }
    ctx->pc = 0x25EA2Cu;
    // 0x25ea2c: 0x14ad000c  bne         $a1, $t5, . + 4 + (0xC << 2)
    ctx->pc = 0x25EA2Cu;
    {
        const bool branch_taken_0x25ea2c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 13));
        if (branch_taken_0x25ea2c) {
            ctx->pc = 0x25EA60u;
            goto label_25ea60;
        }
    }
    ctx->pc = 0x25EA34u;
    // 0x25ea34: 0x55a00001  bnel        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x25EA34u;
    {
        const bool branch_taken_0x25ea34 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x25ea34) {
            ctx->pc = 0x25EA38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25EA34u;
            // 0x25ea38: 0xada00000  sw          $zero, 0x0($t5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25EA3Cu;
            goto label_25ea3c;
        }
    }
    ctx->pc = 0x25EA3Cu;
label_25ea3c:
    // 0x25ea3c: 0x25af0004  addiu       $t7, $t5, 0x4
    ctx->pc = 0x25ea3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x25ea40: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x25ea40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_25ea44:
    // 0x25ea44: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x25ea44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x25ea48: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25ea48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ea4c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25ea4cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25ea50: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x25ea50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x25ea54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25ea54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25ea58: 0x3e00008  jr          $ra
    ctx->pc = 0x25EA58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EA58u;
        // 0x25ea5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EA58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EA60u;
label_25ea60:
    // 0x25ea60: 0xc097734  jal         func_25DCD0
    ctx->pc = 0x25EA60u;
    SET_GPR_U32(ctx, 31, 0x25EA68u);
    ctx->pc = 0x25DCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25DCD0u, 0x25EA60u, 0x25EA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EA68u;
label_25ea68:
    // 0x25ea68: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x25EA68u;
    {
        const bool branch_taken_0x25ea68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EA68u;
        // 0x25ea6c: 0x8e0b0000  lw          $t3, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ea68) {
            ctx->pc = 0x25EA44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25ea44;
        }
    }
    ctx->pc = 0x25EA70u;
}
