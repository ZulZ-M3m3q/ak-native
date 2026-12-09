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

// Function: sub_0014C030
// Address: 0x14c030 - 0x14c0f0
void sub_0014C030_0x14c030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014C030_0x14c030");
#endif

    switch (ctx->pc) {
        case 0x14c060u: goto label_14c060;
        case 0x14c078u: goto label_14c078;
        case 0x14c080u: goto label_14c080;
        case 0x14c090u: goto label_14c090;
        case 0x14c0bcu: goto label_14c0bc;
        case 0x14c0e8u: goto label_14c0e8;
        default: break;
    }

    ctx->pc = 0x14c030u;

    // 0x14c030: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14c030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x14c034: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14c034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x14c038: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x14c038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x14c03c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x14c03cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x14c040: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x14c040u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c044: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14c044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14c048: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x14c048u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c04c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14c04cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14c050: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x14c050u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c054: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x14c054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x14c058: 0x8c8f0058  lw          $t7, 0x58($a0)
    ctx->pc = 0x14c058u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x14c05c: 0x8df10000  lw          $s1, 0x0($t7)
    ctx->pc = 0x14c05cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14c060:
    // 0x14c060: 0x822f003c  lb          $t7, 0x3C($s1)
    ctx->pc = 0x14c060u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x14c064: 0x11e00020  beqz        $t7, . + 4 + (0x20 << 2)
    ctx->pc = 0x14C064u;
    {
        const bool branch_taken_0x14c064 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C064u;
        // 0x14c068: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c064) {
            ctx->pc = 0x14C0E8u;
            goto label_14c0e8;
        }
    }
    ctx->pc = 0x14C06Cu;
    // 0x14c06c: 0x2630003c  addiu       $s0, $s1, 0x3C
    ctx->pc = 0x14c06cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    // 0x14c070: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x14C070u;
    SET_GPR_U32(ctx, 31, 0x14C078u);
    ctx->pc = 0x14C074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C070u;
    // 0x14c074: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x14C070u, 0x14C078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C078u;
label_14c078:
    // 0x14c078: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x14C078u;
    {
        const bool branch_taken_0x14c078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14C07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C078u;
        // 0x14c07c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c078) {
            ctx->pc = 0x14C0BCu;
            goto label_14c0bc;
        }
    }
    ctx->pc = 0x14C080u;
label_14c080:
    // 0x14c080: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14c080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c084: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x14c084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c088: 0xc08090e  jal         func_202438
    ctx->pc = 0x14C088u;
    SET_GPR_U32(ctx, 31, 0x14C090u);
    ctx->pc = 0x14C08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C088u;
    // 0x14c08c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x14C088u, 0x14C090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C090u;
label_14c090:
    // 0x14c090: 0x2624004c  addiu       $a0, $s1, 0x4C
    ctx->pc = 0x14c090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
    // 0x14c094: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14c094u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14c098: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x14c098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c09c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14c09cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14c0a0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x14c0a0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14c0a4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x14c0a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x14c0a8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x14c0a8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14c0ac: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x14c0acu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14c0b0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x14c0b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14c0b4: 0x808090e  j           func_202438
    ctx->pc = 0x14C0B4u;
    ctx->pc = 0x14C0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C0B4u;
    // 0x14c0b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    sub_00202438_0x202438(rdram, ctx, runtime); return;
    ctx->pc = 0x14C0BCu;
label_14c0bc:
    // 0x14c0bc: 0x2e4f0010  sltiu       $t7, $s2, 0x10
    ctx->pc = 0x14c0bcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14c0c0: 0x15e0ffe7  bnez        $t7, . + 4 + (-0x19 << 2)
    ctx->pc = 0x14C0C0u;
    {
        const bool branch_taken_0x14c0c0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14C0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C0C0u;
        // 0x14c0c4: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c0c0) {
            ctx->pc = 0x14C060u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c060;
        }
    }
    ctx->pc = 0x14C0C8u;
    // 0x14c0c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14c0c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14c0cc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14c0ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14c0d0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x14c0d0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14c0d4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x14c0d4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14c0d8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x14c0d8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14c0dc: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x14c0dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14c0e0: 0x3e00008  jr          $ra
    ctx->pc = 0x14C0E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14C0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C0E0u;
        // 0x14c0e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C0E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C0E8u;
label_14c0e8:
    // 0x14c0e8: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x14C0E8u;
    {
        const bool branch_taken_0x14c0e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C0E8u;
        // 0x14c0ec: 0x2630003c  addiu       $s0, $s1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c0e8) {
            ctx->pc = 0x14C080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c080;
        }
    }
    ctx->pc = 0x14C0F0u;
}
