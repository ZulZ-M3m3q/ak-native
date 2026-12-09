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

// Function: sub_0015E994
// Address: 0x15e994 - 0x15ea28
void sub_0015E994_0x15e994(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E994_0x15e994");
#endif

    switch (ctx->pc) {
        case 0x15e9c0u: goto label_15e9c0;
        case 0x15e9e8u: goto label_15e9e8;
        case 0x15ea10u: goto label_15ea10;
        default: break;
    }

    ctx->pc = 0x15e994u;

    // 0x15e994: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15e994u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15e998: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15e998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15e99c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15e99cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e9a0: 0x8f8f9310  lw          $t7, -0x6CF0($gp)
    ctx->pc = 0x15e9a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939408)));
    // 0x15e9a4: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x15E9A4u;
    {
        const bool branch_taken_0x15e9a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e9a4) {
            ctx->pc = 0x15E9C0u;
            goto label_15e9c0;
        }
    }
    ctx->pc = 0x15E9ACu;
    // 0x15e9ac: 0x8f8f9314  lw          $t7, -0x6CEC($gp)
    ctx->pc = 0x15e9acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939412)));
    // 0x15e9b0: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15E9B0u;
    {
        const bool branch_taken_0x15e9b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e9b0) {
            ctx->pc = 0x15E9C0u;
            goto label_15e9c0;
        }
    }
    ctx->pc = 0x15E9B8u;
    // 0x15e9b8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x15E9B8u;
    {
        const bool branch_taken_0x15e9b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15E9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E9B8u;
        // 0x15e9bc: 0xafc00000  sw          $zero, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e9b8) {
            ctx->pc = 0x15EA14u;
            goto label_15ea14;
        }
    }
    ctx->pc = 0x15E9C0u;
label_15e9c0:
    // 0x15e9c0: 0x8f8f9310  lw          $t7, -0x6CF0($gp)
    ctx->pc = 0x15e9c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939408)));
    // 0x15e9c4: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x15E9C4u;
    {
        const bool branch_taken_0x15e9c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e9c4) {
            ctx->pc = 0x15E9E8u;
            goto label_15e9e8;
        }
    }
    ctx->pc = 0x15E9CCu;
    // 0x15e9cc: 0x8f8f9310  lw          $t7, -0x6CF0($gp)
    ctx->pc = 0x15e9ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939408)));
    // 0x15e9d0: 0x91ef005c  lbu         $t7, 0x5C($t7)
    ctx->pc = 0x15e9d0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 92)));
    // 0x15e9d4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x15E9D4u;
    {
        const bool branch_taken_0x15e9d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e9d4) {
            ctx->pc = 0x15E9E8u;
            goto label_15e9e8;
        }
    }
    ctx->pc = 0x15E9DCu;
    // 0x15e9dc: 0x8f8f9310  lw          $t7, -0x6CF0($gp)
    ctx->pc = 0x15e9dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939408)));
    // 0x15e9e0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x15E9E0u;
    {
        const bool branch_taken_0x15e9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15E9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E9E0u;
        // 0x15e9e4: 0xafcf0000  sw          $t7, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e9e0) {
            ctx->pc = 0x15EA14u;
            goto label_15ea14;
        }
    }
    ctx->pc = 0x15E9E8u;
label_15e9e8:
    // 0x15e9e8: 0x8f8f9314  lw          $t7, -0x6CEC($gp)
    ctx->pc = 0x15e9e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939412)));
    // 0x15e9ec: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x15E9ECu;
    {
        const bool branch_taken_0x15e9ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e9ec) {
            ctx->pc = 0x15EA10u;
            goto label_15ea10;
        }
    }
    ctx->pc = 0x15E9F4u;
    // 0x15e9f4: 0x8f8f9314  lw          $t7, -0x6CEC($gp)
    ctx->pc = 0x15e9f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939412)));
    // 0x15e9f8: 0x91ef005c  lbu         $t7, 0x5C($t7)
    ctx->pc = 0x15e9f8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 92)));
    // 0x15e9fc: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x15E9FCu;
    {
        const bool branch_taken_0x15e9fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e9fc) {
            ctx->pc = 0x15EA10u;
            goto label_15ea10;
        }
    }
    ctx->pc = 0x15EA04u;
    // 0x15ea04: 0x8f8f9314  lw          $t7, -0x6CEC($gp)
    ctx->pc = 0x15ea04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939412)));
    // 0x15ea08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x15EA08u;
    {
        const bool branch_taken_0x15ea08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15EA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EA08u;
        // 0x15ea0c: 0xafcf0000  sw          $t7, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ea08) {
            ctx->pc = 0x15EA14u;
            goto label_15ea14;
        }
    }
    ctx->pc = 0x15EA10u;
label_15ea10:
    // 0x15ea10: 0xafc00000  sw          $zero, 0x0($fp)
    ctx->pc = 0x15ea10u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
label_15ea14:
    // 0x15ea14: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x15ea14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ea18: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15ea18u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ea1c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15ea1cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15ea20: 0x3e00008  jr          $ra
    ctx->pc = 0x15EA20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15EA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EA20u;
        // 0x15ea24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15EA20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15EA28u;
}
