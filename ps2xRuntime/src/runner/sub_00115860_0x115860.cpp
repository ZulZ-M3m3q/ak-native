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

// Function: sub_00115860
// Address: 0x115860 - 0x1158d8
void sub_00115860_0x115860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00115860_0x115860");
#endif

    switch (ctx->pc) {
        case 0x115894u: goto label_115894;
        case 0x11589cu: goto label_11589c;
        case 0x1158b8u: goto label_1158b8;
        case 0x1158c0u: goto label_1158c0;
        case 0x1158c8u: goto label_1158c8;
        default: break;
    }

    ctx->pc = 0x115860u;

    // 0x115860: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x115860u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x115864: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x115864u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x115868: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x115868u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x11586c: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x11586cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x115870: 0x8cae04c8  lw          $t6, 0x4C8($a1)
    ctx->pc = 0x115870u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1224)));
    // 0x115874: 0x11cd0014  beq         $t6, $t5, . + 4 + (0x14 << 2)
    ctx->pc = 0x115874u;
    {
        const bool branch_taken_0x115874 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x115878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115874u;
        // 0x115878: 0x29cf0003  slti        $t7, $t6, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x115874) {
            ctx->pc = 0x1158C8u;
            goto label_1158c8;
        }
    }
    ctx->pc = 0x11587Cu;
    // 0x11587c: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x11587Cu;
    {
        const bool branch_taken_0x11587c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x115880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11587Cu;
        // 0x115880: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11587c) {
            ctx->pc = 0x11589Cu;
            goto label_11589c;
        }
    }
    ctx->pc = 0x115884u;
    // 0x115884: 0x11cf0003  beq         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x115884u;
    {
        const bool branch_taken_0x115884 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x115884) {
            ctx->pc = 0x115894u;
            goto label_115894;
        }
    }
    ctx->pc = 0x11588Cu;
    // 0x11588c: 0x3e00008  jr          $ra
    ctx->pc = 0x11588Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11588Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x115894u;
label_115894:
    // 0x115894: 0x3e00008  jr          $ra
    ctx->pc = 0x115894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x115898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115894u;
        // 0x115898: 0xaca0030c  sw          $zero, 0x30C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x115894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11589Cu;
label_11589c:
    // 0x11589c: 0x240c0003  addiu       $t4, $zero, 0x3
    ctx->pc = 0x11589cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1158a0: 0x11cc0007  beq         $t6, $t4, . + 4 + (0x7 << 2)
    ctx->pc = 0x1158A0u;
    {
        const bool branch_taken_0x1158a0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 12));
        ctx->pc = 0x1158A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1158A0u;
        // 0x1158a4: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1158a0) {
            ctx->pc = 0x1158C0u;
            goto label_1158c0;
        }
    }
    ctx->pc = 0x1158A8u;
    // 0x1158a8: 0x11cf0003  beq         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1158A8u;
    {
        const bool branch_taken_0x1158a8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1158a8) {
            ctx->pc = 0x1158B8u;
            goto label_1158b8;
        }
    }
    ctx->pc = 0x1158B0u;
    // 0x1158b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1158B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1158B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1158B8u;
label_1158b8:
    // 0x1158b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1158B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1158BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1158B8u;
        // 0x1158bc: 0xacac030c  sw          $t4, 0x30C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 780), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1158B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1158C0u;
label_1158c0:
    // 0x1158c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1158C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1158C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1158C0u;
        // 0x1158c4: 0xacad030c  sw          $t5, 0x30C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 780), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1158C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1158C8u;
label_1158c8:
    // 0x1158c8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1158c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1158cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1158CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1158D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1158CCu;
        // 0x1158d0: 0xacaf030c  sw          $t7, 0x30C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 780), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1158CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1158D4u;
    // 0x1158d4: 0x0  nop
    ctx->pc = 0x1158d4u;
    // NOP
    ctx->pc = 0x1158d8u;
}
