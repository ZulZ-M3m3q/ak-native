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

// Function: sub_0013CF80
// Address: 0x13cf80 - 0x13d0a0
void sub_0013CF80_0x13cf80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013CF80_0x13cf80");
#endif

    switch (ctx->pc) {
        case 0x13cfd0u: goto label_13cfd0;
        case 0x13cff0u: goto label_13cff0;
        case 0x13d028u: goto label_13d028;
        case 0x13d030u: goto label_13d030;
        case 0x13d064u: goto label_13d064;
        case 0x13d06cu: goto label_13d06c;
        default: break;
    }

    ctx->pc = 0x13cf80u;

    // 0x13cf80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x13cf80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x13cf84: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x13cf84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x13cf88: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13cf88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13cf8c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13cf8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13cf90: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13cf90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13cf94: 0x25f0a3e0  addiu       $s0, $t7, -0x5C20
    ctx->pc = 0x13cf94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943712));
    // 0x13cf98: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x13cf98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x13cf9c: 0x24110044  addiu       $s1, $zero, 0x44
    ctx->pc = 0x13cf9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x13cfa0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x13cfa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x13cfa4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x13cfa4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13cfa8: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x13cfa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x13cfac: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x13cfacu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13cfb0: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x13cfb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x13cfb4: 0x24140004  addiu       $s4, $zero, 0x4
    ctx->pc = 0x13cfb4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13cfb8: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x13cfb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x13cfbc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x13cfbcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cfc0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x13cfc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x13cfc4: 0x24160100  addiu       $s6, $zero, 0x100
    ctx->pc = 0x13cfc4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x13cfc8: 0x24170100  addiu       $s7, $zero, 0x100
    ctx->pc = 0x13cfc8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x13cfcc: 0x8e0f4400  lw          $t7, 0x4400($s0)
    ctx->pc = 0x13cfccu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x28E7E0u));
label_13cfd0:
    // 0x13cfd0: 0x1f17818  mult        $t7, $t7, $s1
    ctx->pc = 0x13cfd0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x13cfd4: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x13cfd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x13cfd8: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x13cfd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x13cfdc: 0x11d30021  beq         $t6, $s3, . + 4 + (0x21 << 2)
    ctx->pc = 0x13CFDCu;
    {
        const bool branch_taken_0x13cfdc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 19));
        ctx->pc = 0x13CFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CFDCu;
        // 0x13cfe0: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13cfdc) {
            ctx->pc = 0x13D064u;
            goto label_13d064;
        }
    }
    ctx->pc = 0x13CFE4u;
    // 0x13cfe4: 0x11d40010  beq         $t6, $s4, . + 4 + (0x10 << 2)
    ctx->pc = 0x13CFE4u;
    {
        const bool branch_taken_0x13cfe4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 20));
        if (branch_taken_0x13cfe4) {
            ctx->pc = 0x13D028u;
            goto label_13d028;
        }
    }
    ctx->pc = 0x13CFECu;
    // 0x13cfec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x13cfecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13cff0:
    // 0x13cff0: 0x5640fff7  bnel        $s2, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x13CFF0u;
    {
        const bool branch_taken_0x13cff0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x13cff0) {
            ctx->pc = 0x13CFF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13CFF0u;
            // 0x13cff4: 0x8e0f4400  lw          $t7, 0x4400($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17408)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13CFD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13cfd0;
        }
    }
    ctx->pc = 0x13CFF8u;
    // 0x13cff8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13cff8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13cffc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13cffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13d000: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13d000u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13d004: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13d004u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13d008: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13d008u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13d00c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x13d00cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13d010: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x13d010u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13d014: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x13d014u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13d018: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x13d018u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13d01c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x13d01cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13d020: 0x3e00008  jr          $ra
    ctx->pc = 0x13D020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D020u;
        // 0x13d024: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D028u;
label_13d028:
    // 0x13d028: 0xc04f3c4  jal         func_13CF10
    ctx->pc = 0x13D028u;
    SET_GPR_U32(ctx, 31, 0x13D030u);
    ctx->pc = 0x13D02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D028u;
    // 0x13d02c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13CF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13CF10u, 0x13D028u, 0x13D030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D030u;
label_13d030:
    // 0x13d030: 0x8e0f4400  lw          $t7, 0x4400($s0)
    ctx->pc = 0x13d030u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17408)));
    // 0x13d034: 0x1f17818  mult        $t7, $t7, $s1
    ctx->pc = 0x13d034u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x13d038: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x13d038u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x13d03c: 0xade00040  sw          $zero, 0x40($t7)
    ctx->pc = 0x13d03cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 64), GPR_U32(ctx, 0));
    // 0x13d040: 0x8e0e4400  lw          $t6, 0x4400($s0)
    ctx->pc = 0x13d040u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17408)));
    // 0x13d044: 0x8e0f4408  lw          $t7, 0x4408($s0)
    ctx->pc = 0x13d044u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17416)));
    // 0x13d048: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x13d048u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x13d04c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x13d04cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x13d050: 0xae0e4400  sw          $t6, 0x4400($s0)
    ctx->pc = 0x13d050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17408), GPR_U32(ctx, 14));
    // 0x13d054: 0x15d7ffe6  bne         $t6, $s7, . + 4 + (-0x1A << 2)
    ctx->pc = 0x13D054u;
    {
        const bool branch_taken_0x13d054 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 23));
        ctx->pc = 0x13D058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D054u;
        // 0x13d058: 0xae0f4408  sw          $t7, 0x4408($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 17416), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d054) {
            ctx->pc = 0x13CFF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13cff0;
        }
    }
    ctx->pc = 0x13D05Cu;
    // 0x13d05c: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x13D05Cu;
    {
        const bool branch_taken_0x13d05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D05Cu;
        // 0x13d060: 0xae004400  sw          $zero, 0x4400($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 17408), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d05c) {
            ctx->pc = 0x13CFF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13cff0;
        }
    }
    ctx->pc = 0x13D064u;
label_13d064:
    // 0x13d064: 0xc04f3a2  jal         func_13CE88
    ctx->pc = 0x13D064u;
    SET_GPR_U32(ctx, 31, 0x13D06Cu);
    ctx->pc = 0x13D068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D064u;
    // 0x13d068: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13CE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13CE88u, 0x13D064u, 0x13D06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D06Cu;
label_13d06c:
    // 0x13d06c: 0x8e0f4400  lw          $t7, 0x4400($s0)
    ctx->pc = 0x13d06cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17408)));
    // 0x13d070: 0x1f17818  mult        $t7, $t7, $s1
    ctx->pc = 0x13d070u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x13d074: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x13d074u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x13d078: 0xade00040  sw          $zero, 0x40($t7)
    ctx->pc = 0x13d078u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 64), GPR_U32(ctx, 0));
    // 0x13d07c: 0x8e0e4400  lw          $t6, 0x4400($s0)
    ctx->pc = 0x13d07cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17408)));
    // 0x13d080: 0x8e0f4408  lw          $t7, 0x4408($s0)
    ctx->pc = 0x13d080u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17416)));
    // 0x13d084: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x13d084u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x13d088: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x13d088u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x13d08c: 0xae0e4400  sw          $t6, 0x4400($s0)
    ctx->pc = 0x13d08cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 17408), GPR_U32(ctx, 14));
    // 0x13d090: 0x15d6ffd7  bne         $t6, $s6, . + 4 + (-0x29 << 2)
    ctx->pc = 0x13D090u;
    {
        const bool branch_taken_0x13d090 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 22));
        ctx->pc = 0x13D094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D090u;
        // 0x13d094: 0xae0f4408  sw          $t7, 0x4408($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 17416), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d090) {
            ctx->pc = 0x13CFF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13cff0;
        }
    }
    ctx->pc = 0x13D098u;
    // 0x13d098: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x13D098u;
    {
        const bool branch_taken_0x13d098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D098u;
        // 0x13d09c: 0xae004400  sw          $zero, 0x4400($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 17408), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d098) {
            ctx->pc = 0x13CFF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13cff0;
        }
    }
    ctx->pc = 0x13D0A0u;
}
