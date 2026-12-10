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

// Function: sub_001243A8
// Address: 0x1243a8 - 0x124418
void sub_001243A8_0x1243a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001243A8_0x1243a8");
#endif

    switch (ctx->pc) {
        case 0x1243c8u: goto label_1243c8;
        default: break;
    }

    ctx->pc = 0x1243a8u;

    // 0x1243a8: 0x8f8f86b8  lw          $t7, -0x7948($gp)
    ctx->pc = 0x1243a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936248)));
    // 0x1243ac: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1243ACu;
    {
        const bool branch_taken_0x1243ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1243B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1243ACu;
        // 0x1243b0: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1243ac) {
            ctx->pc = 0x1243BCu;
            goto label_1243bc;
        }
    }
    ctx->pc = 0x1243B4u;
    // 0x1243b4: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x1243b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x1243b8: 0x8dee0198  lw          $t6, 0x198($t7)
    ctx->pc = 0x1243b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 408)));
label_1243bc:
    // 0x1243bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1243BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1243C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1243BCu;
        // 0x1243c0: 0xacae0000  sw          $t6, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1243BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1243C4u;
    // 0x1243c4: 0x0  nop
    ctx->pc = 0x1243c4u;
    // NOP
label_1243c8:
    // 0x1243c8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1243c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1243cc: 0x8cec0000  lw          $t4, 0x0($a3)
    ctx->pc = 0x1243ccu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1243d0: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x1243d0u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x1243d4: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1243d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1243d8: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x1243d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x1243dc: 0x8f8e86b8  lw          $t6, -0x7948($gp)
    ctx->pc = 0x1243dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936248)));
    // 0x1243e0: 0x11c0000a  beqz        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x1243E0u;
    {
        const bool branch_taken_0x1243e0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1243E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1243E0u;
        // 0x1243e4: 0x25ed0020  addiu       $t5, $t7, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1243e0) {
            ctx->pc = 0x12440Cu;
            goto label_12440c;
        }
    }
    ctx->pc = 0x1243E8u;
    // 0x1243e8: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1243e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1243ec: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x1243ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1243f0: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x1243f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1243f4: 0x25ef03b0  addiu       $t7, $t7, 0x3B0
    ctx->pc = 0x1243f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 944));
    // 0x1243f8: 0x91ee0006  lbu         $t6, 0x6($t7)
    ctx->pc = 0x1243f8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 6)));
    // 0x1243fc: 0x85e70004  lh          $a3, 0x4($t7)
    ctx->pc = 0x1243fcu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x124400: 0xe380b  movn        $a3, $zero, $t6
    ctx->pc = 0x124400u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
    // 0x124404: 0x77827  nor         $t7, $zero, $a3
    ctx->pc = 0x124404u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 7)));
    // 0x124408: 0xf380a  movz        $a3, $zero, $t7
    ctx->pc = 0x124408u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
label_12440c:
    // 0x12440c: 0x3e00008  jr          $ra
    ctx->pc = 0x12440Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12440Cu;
        // 0x124410: 0xaca70000  sw          $a3, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12440Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124414u;
    // 0x124414: 0x0  nop
    ctx->pc = 0x124414u;
    // NOP
    ctx->pc = 0x124418u;
}
