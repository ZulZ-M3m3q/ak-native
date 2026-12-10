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

// Function: sub_00124348
// Address: 0x124348 - 0x1243a8
void sub_00124348_0x124348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124348_0x124348");
#endif

    switch (ctx->pc) {
        case 0x124368u: goto label_124368;
        default: break;
    }

    ctx->pc = 0x124348u;

    // 0x124348: 0x8f8f86b8  lw          $t7, -0x7948($gp)
    ctx->pc = 0x124348u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936248)));
    // 0x12434c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x12434Cu;
    {
        const bool branch_taken_0x12434c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x124350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12434Cu;
        // 0x124350: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12434c) {
            ctx->pc = 0x12435Cu;
            goto label_12435c;
        }
    }
    ctx->pc = 0x124354u;
    // 0x124354: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x124354u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x124358: 0x8dee0194  lw          $t6, 0x194($t7)
    ctx->pc = 0x124358u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 404)));
label_12435c:
    // 0x12435c: 0x3e00008  jr          $ra
    ctx->pc = 0x12435Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12435Cu;
        // 0x124360: 0xacae0000  sw          $t6, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12435Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124364u;
    // 0x124364: 0x0  nop
    ctx->pc = 0x124364u;
    // NOP
label_124368:
    // 0x124368: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x124368u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12436c: 0x8cec0000  lw          $t4, 0x0($a3)
    ctx->pc = 0x12436cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x124370: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x124370u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x124374: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x124374u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x124378: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x124378u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x12437c: 0x8f8e86b8  lw          $t6, -0x7948($gp)
    ctx->pc = 0x12437cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936248)));
    // 0x124380: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x124380u;
    {
        const bool branch_taken_0x124380 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x124384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124380u;
        // 0x124384: 0x25ed0020  addiu       $t5, $t7, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124380) {
            ctx->pc = 0x1243A0u;
            goto label_1243a0;
        }
    }
    ctx->pc = 0x124388u;
    // 0x124388: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x124388u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x12438c: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x12438cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x124390: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x124390u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x124394: 0x85e703b2  lh          $a3, 0x3B2($t7)
    ctx->pc = 0x124394u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 946)));
    // 0x124398: 0x77027  nor         $t6, $zero, $a3
    ctx->pc = 0x124398u;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 7)));
    // 0x12439c: 0xe380a  movz        $a3, $zero, $t6
    ctx->pc = 0x12439cu;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
label_1243a0:
    // 0x1243a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1243A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1243A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1243A0u;
        // 0x1243a4: 0xaca70000  sw          $a3, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1243A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1243A8u;
}
