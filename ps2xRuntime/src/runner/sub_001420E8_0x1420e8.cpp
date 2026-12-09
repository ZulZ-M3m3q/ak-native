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

// Function: sub_001420E8
// Address: 0x1420e8 - 0x142160
void sub_001420E8_0x1420e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001420E8_0x1420e8");
#endif

    switch (ctx->pc) {
        case 0x14213cu: goto label_14213c;
        case 0x142150u: goto label_142150;
        default: break;
    }

    ctx->pc = 0x1420e8u;

    // 0x1420e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1420e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1420ec: 0x8f8e8c88  lw          $t6, -0x7378($gp)
    ctx->pc = 0x1420ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x1420f0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1420f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1420f4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1420f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1420f8: 0x11c00015  beqz        $t6, . + 4 + (0x15 << 2)
    ctx->pc = 0x1420F8u;
    {
        const bool branch_taken_0x1420f8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1420FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1420F8u;
        // 0x1420fc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1420f8) {
            ctx->pc = 0x142150u;
            goto label_142150;
        }
    }
    ctx->pc = 0x142100u;
    // 0x142100: 0x8dcd004c  lw          $t5, 0x4C($t6)
    ctx->pc = 0x142100u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 76)));
    // 0x142104: 0x2daf000a  sltiu       $t7, $t5, 0xA
    ctx->pc = 0x142104u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x142108: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x142108u;
    {
        const bool branch_taken_0x142108 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x142108) {
            ctx->pc = 0x14210Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x142108u;
            // 0x14210c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x142120u;
            goto label_142120;
        }
    }
    ctx->pc = 0x142110u;
    // 0x142110: 0x8dcf0048  lw          $t7, 0x48($t6)
    ctx->pc = 0x142110u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 72)));
    // 0x142114: 0x240e0234  addiu       $t6, $zero, 0x234
    ctx->pc = 0x142114u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
    // 0x142118: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x142118u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x14211c: 0x1ee7021  addu        $t6, $t7, $t6
    ctx->pc = 0x14211cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_142120:
    // 0x142120: 0x51c0000c  beql        $t6, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x142120u;
    {
        const bool branch_taken_0x142120 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x142120) {
            ctx->pc = 0x142124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x142120u;
            // 0x142124: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x142154u;
            goto label_142154;
        }
    }
    ctx->pc = 0x142128u;
    // 0x142128: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x142128u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14212c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x14212Cu;
    {
        const bool branch_taken_0x14212c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x142130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14212Cu;
        // 0x142130: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14212c) {
            ctx->pc = 0x14213Cu;
            goto label_14213c;
        }
    }
    ctx->pc = 0x142134u;
    // 0x142134: 0xc053248  jal         func_14C920
    ctx->pc = 0x142134u;
    SET_GPR_U32(ctx, 31, 0x14213Cu);
    ctx->pc = 0x142138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142134u;
    // 0x142138: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C920u, 0x142134u, 0x14213Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14213Cu;
label_14213c:
    // 0x14213c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14213cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142140: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x142140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x142144: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x142144u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x142148: 0x80427b0  j           func_109EC0
    ctx->pc = 0x142148u;
    ctx->pc = 0x14214Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142148u;
    // 0x14214c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109EC0u;
    sub_00109EC0_0x109ec0(rdram, ctx, runtime); return;
    ctx->pc = 0x142150u;
label_142150:
    // 0x142150: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x142150u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_142154:
    // 0x142154: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x142154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x142158: 0x3e00008  jr          $ra
    ctx->pc = 0x142158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14215Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142158u;
        // 0x14215c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x142160u;
}
