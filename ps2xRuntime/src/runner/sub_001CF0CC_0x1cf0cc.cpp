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

// Function: sub_001CF0CC
// Address: 0x1cf0cc - 0x1cf160
void sub_001CF0CC_0x1cf0cc(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF0CC_0x1cf0cc");
#endif

    switch (ctx->pc) {
        case 0x1cf0f4u: goto label_1cf0f4;
        case 0x1cf108u: goto label_1cf108;
        case 0x1cf14cu: goto label_1cf14c;
        default: break;
    }

    ctx->pc = 0x1cf0ccu;

    // 0x1cf0cc: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cf0ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cf0d0: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cf0d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1cf0d4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cf0d4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf0d8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cf0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cf0dc: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cf0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cf0e0: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1cf0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1cf0e4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cf0e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cf0e8: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cf0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1cf0ec: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cf0ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cf0f0: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cf0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1cf0f4:
    // 0x1cf0f4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cf0f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cf0f8: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CF0F8u;
    {
        const bool branch_taken_0x1cf0f8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf0f8) {
            ctx->pc = 0x1CF108u;
            goto label_1cf108;
        }
    }
    ctx->pc = 0x1CF100u;
    // 0x1cf100: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1CF100u;
    {
        const bool branch_taken_0x1cf100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf100) {
            ctx->pc = 0x1CF14Cu;
            goto label_1cf14c;
        }
    }
    ctx->pc = 0x1CF108u;
label_1cf108:
    // 0x1cf108: 0x27ca000c  addiu       $t2, $fp, 0xC
    ctx->pc = 0x1cf108u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x1cf10c: 0x8d4d0000  lw          $t5, 0x0($t2)
    ctx->pc = 0x1cf10cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1cf110: 0x27cb0010  addiu       $t3, $fp, 0x10
    ctx->pc = 0x1cf110u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1cf114: 0x8d6e0000  lw          $t6, 0x0($t3)
    ctx->pc = 0x1cf114u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1cf118: 0x1a0602d  daddu       $t4, $t5, $zero
    ctx->pc = 0x1cf118u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf11c: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x1cf11cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf120: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x1cf120u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1cf124: 0xa18f0000  sb          $t7, 0x0($t4)
    ctx->pc = 0x1cf124u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x1cf128: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1cf128u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1cf12c: 0xad6e0000  sw          $t6, 0x0($t3)
    ctx->pc = 0x1cf12cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 14));
    // 0x1cf130: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1cf130u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1cf134: 0xad4d0000  sw          $t5, 0x0($t2)
    ctx->pc = 0x1cf134u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 13));
    // 0x1cf138: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cf138u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cf13c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1cf13cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1cf140: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cf140u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1cf144: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1CF144u;
    {
        const bool branch_taken_0x1cf144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf144) {
            ctx->pc = 0x1CF0F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf0f4;
        }
    }
    ctx->pc = 0x1CF14Cu;
label_1cf14c:
    // 0x1cf14c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cf14cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf150: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cf150u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cf154: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cf154u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cf158: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF160u;
}
