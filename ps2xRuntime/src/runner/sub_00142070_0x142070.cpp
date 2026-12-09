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

// Function: sub_00142070
// Address: 0x142070 - 0x1420e8
void sub_00142070_0x142070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142070_0x142070");
#endif

    switch (ctx->pc) {
        case 0x1420c4u: goto label_1420c4;
        case 0x1420d8u: goto label_1420d8;
        default: break;
    }

    ctx->pc = 0x142070u;

    // 0x142070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x142070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x142074: 0x8f8e8c88  lw          $t6, -0x7378($gp)
    ctx->pc = 0x142074u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x142078: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x142078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14207c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x14207cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x142080: 0x11c00015  beqz        $t6, . + 4 + (0x15 << 2)
    ctx->pc = 0x142080u;
    {
        const bool branch_taken_0x142080 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x142084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142080u;
        // 0x142084: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142080) {
            ctx->pc = 0x1420D8u;
            goto label_1420d8;
        }
    }
    ctx->pc = 0x142088u;
    // 0x142088: 0x8dcd004c  lw          $t5, 0x4C($t6)
    ctx->pc = 0x142088u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 76)));
    // 0x14208c: 0x2daf000a  sltiu       $t7, $t5, 0xA
    ctx->pc = 0x14208cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x142090: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x142090u;
    {
        const bool branch_taken_0x142090 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x142090) {
            ctx->pc = 0x142094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x142090u;
            // 0x142094: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1420A8u;
            goto label_1420a8;
        }
    }
    ctx->pc = 0x142098u;
    // 0x142098: 0x8dcf0048  lw          $t7, 0x48($t6)
    ctx->pc = 0x142098u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 72)));
    // 0x14209c: 0x240e0234  addiu       $t6, $zero, 0x234
    ctx->pc = 0x14209cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
    // 0x1420a0: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x1420a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1420a4: 0x1ee7021  addu        $t6, $t7, $t6
    ctx->pc = 0x1420a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1420a8:
    // 0x1420a8: 0x51c0000c  beql        $t6, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1420A8u;
    {
        const bool branch_taken_0x1420a8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1420a8) {
            ctx->pc = 0x1420ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1420A8u;
            // 0x1420ac: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1420DCu;
            goto label_1420dc;
        }
    }
    ctx->pc = 0x1420B0u;
    // 0x1420b0: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1420b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1420b4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1420B4u;
    {
        const bool branch_taken_0x1420b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1420B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1420B4u;
        // 0x1420b8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1420b4) {
            ctx->pc = 0x1420C4u;
            goto label_1420c4;
        }
    }
    ctx->pc = 0x1420BCu;
    // 0x1420bc: 0xc053248  jal         func_14C920
    ctx->pc = 0x1420BCu;
    SET_GPR_U32(ctx, 31, 0x1420C4u);
    ctx->pc = 0x1420C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1420BCu;
    // 0x1420c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C920u, 0x1420BCu, 0x1420C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1420C4u;
label_1420c4:
    // 0x1420c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1420c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1420c8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1420c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1420cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1420ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1420d0: 0x804278c  j           func_109E30
    ctx->pc = 0x1420D0u;
    ctx->pc = 0x1420D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1420D0u;
    // 0x1420d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109E30u;
    sub_00109E30_0x109e30(rdram, ctx, runtime); return;
    ctx->pc = 0x1420D8u;
label_1420d8:
    // 0x1420d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1420d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1420dc:
    // 0x1420dc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1420dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1420e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1420E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1420E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1420E0u;
        // 0x1420e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1420E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1420E8u;
}
