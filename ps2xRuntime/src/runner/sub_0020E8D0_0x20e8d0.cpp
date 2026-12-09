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

// Function: sub_0020E8D0
// Address: 0x20e8d0 - 0x20e950
void sub_0020E8D0_0x20e8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020E8D0_0x20e8d0");
#endif

    switch (ctx->pc) {
        case 0x20e8ecu: goto label_20e8ec;
        case 0x20e8f4u: goto label_20e8f4;
        case 0x20e910u: goto label_20e910;
        case 0x20e934u: goto label_20e934;
        default: break;
    }

    ctx->pc = 0x20e8d0u;

    // 0x20e8d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x20e8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20e8d4: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x20e8d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x20e8d8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x20e8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x20e8dc: 0x3c110034  lui         $s1, 0x34
    ctx->pc = 0x20e8dcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
    // 0x20e8e0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x20e8e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20e8e4: 0xc083a18  jal         func_20E860
    ctx->pc = 0x20E8E4u;
    SET_GPR_U32(ctx, 31, 0x20E8ECu);
    ctx->pc = 0x20E8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E8E4u;
    // 0x20e8e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E860u, 0x20E8E4u, 0x20E8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E8ECu;
label_20e8ec:
    // 0x20e8ec: 0xc082918  jal         func_20A460
    ctx->pc = 0x20E8ECu;
    SET_GPR_U32(ctx, 31, 0x20E8F4u);
    ctx->pc = 0x20E8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E8ECu;
    // 0x20e8f0: 0x8e244580  lw          $a0, 0x4580($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17792)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x20E8ECu, 0x20E8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E8F4u;
label_20e8f4:
    // 0x20e8f4: 0x3c030046  lui         $v1, 0x46
    ctx->pc = 0x20e8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)70 << 16));
    // 0x20e8f8: 0x2465d700  addiu       $a1, $v1, -0x2900
    ctx->pc = 0x20e8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956800));
    // 0x20e8fc: 0x24a30200  addiu       $v1, $a1, 0x200
    ctx->pc = 0x20e8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 512));
    // 0x20e900: 0xa3102b  sltu        $v0, $a1, $v1
    ctx->pc = 0x20e900u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x20e904: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20E904u;
    {
        const bool branch_taken_0x20e904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E904u;
        // 0x20e908: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e904) {
            ctx->pc = 0x20E92Cu;
            goto label_20e92c;
        }
    }
    ctx->pc = 0x20E90Cu;
    // 0x20e90c: 0x0  nop
    ctx->pc = 0x20e90cu;
    // NOP
label_20e910:
    // 0x20e910: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x20e910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x20e914: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x20e914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x20e918: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x20e918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x20e91c: 0x64800b  movn        $s0, $v1, $a0
    ctx->pc = 0x20e91cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x20e920: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x20e920u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x20e924: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20E924u;
    {
        const bool branch_taken_0x20e924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e924) {
            ctx->pc = 0x20E910u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e910;
        }
    }
    ctx->pc = 0x20E92Cu;
label_20e92c:
    // 0x20e92c: 0xc082910  jal         func_20A440
    ctx->pc = 0x20E92Cu;
    SET_GPR_U32(ctx, 31, 0x20E934u);
    ctx->pc = 0x20E930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E92Cu;
    // 0x20e930: 0x8e244580  lw          $a0, 0x4580($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17792)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x20E92Cu, 0x20E934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E934u;
label_20e934:
    // 0x20e934: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x20e934u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e938: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20e938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20e93c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x20e93cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20e940: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x20e940u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20e944: 0x3e00008  jr          $ra
    ctx->pc = 0x20E944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20E948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E944u;
        // 0x20e948: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20E944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20E94Cu;
    // 0x20e94c: 0x0  nop
    ctx->pc = 0x20e94cu;
    // NOP
    ctx->pc = 0x20e950u;
}
