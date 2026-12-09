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

// Function: sub_0010B070
// Address: 0x10b070 - 0x10b110
void sub_0010B070_0x10b070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B070_0x10b070");
#endif

    switch (ctx->pc) {
        case 0x10b09cu: goto label_10b09c;
        case 0x10b0b0u: goto label_10b0b0;
        case 0x10b0bcu: goto label_10b0bc;
        case 0x10b0ccu: goto label_10b0cc;
        case 0x10b0ecu: goto label_10b0ec;
        case 0x10b108u: goto label_10b108;
        default: break;
    }

    ctx->pc = 0x10b070u;

    // 0x10b070: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x10b070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x10b074: 0xffb10108  sd          $s1, 0x108($sp)
    ctx->pc = 0x10b074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 17));
    // 0x10b078: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b07c: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x10b07cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x10b080: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x10b080u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b084: 0xffbf0118  sd          $ra, 0x118($sp)
    ctx->pc = 0x10b084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 31));
    // 0x10b088: 0x8cf00000  lw          $s0, 0x0($a3)
    ctx->pc = 0x10b088u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x10b08c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x10b08cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x10b090: 0xffb20110  sd          $s2, 0x110($sp)
    ctx->pc = 0x10b090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 18));
    // 0x10b094: 0xc0805d4  jal         func_201750
    ctx->pc = 0x10B094u;
    SET_GPR_U32(ctx, 31, 0x10B09Cu);
    ctx->pc = 0x10B098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B094u;
    // 0x10b098: 0x24a54470  addiu       $a1, $a1, 0x4470 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x10B094u, 0x10B09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B09Cu;
label_10b09c:
    // 0x10b09c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x10b09cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b0a0: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x10b0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x10b0a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b0a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b0a8: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10B0A8u;
    SET_GPR_U32(ctx, 31, 0x10B0B0u);
    ctx->pc = 0x10B0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B0A8u;
    // 0x10b0ac: 0x24a59e10  addiu       $a1, $a1, -0x61F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10B0A8u, 0x10B0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B0B0u;
label_10b0b0:
    // 0x10b0b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b0b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b0b4: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10B0B4u;
    SET_GPR_U32(ctx, 31, 0x10B0BCu);
    ctx->pc = 0x10B0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B0B4u;
    // 0x10b0b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10B0B4u, 0x10B0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B0BCu;
label_10b0bc:
    // 0x10b0bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b0bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b0c0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x10b0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10b0c4: 0xc0429f0  jal         func_10A7C0
    ctx->pc = 0x10B0C4u;
    SET_GPR_U32(ctx, 31, 0x10B0CCu);
    ctx->pc = 0x10B0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B0C4u;
    // 0x10b0c8: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A7C0u, 0x10B0C4u, 0x10B0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B0CCu;
label_10b0cc:
    // 0x10b0cc: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10b0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10b0d0: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x10b0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x10b0d4: 0x24844480  addiu       $a0, $a0, 0x4480
    ctx->pc = 0x10b0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17536));
    // 0x10b0d8: 0x24a54300  addiu       $a1, $a1, 0x4300
    ctx->pc = 0x10b0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17152));
    // 0x10b0dc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x10B0DCu;
    {
        const bool branch_taken_0x10b0dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B0DCu;
        // 0x10b0e0: 0x240601ec  addiu       $a2, $zero, 0x1EC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 492));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b0dc) {
            ctx->pc = 0x10B108u;
            goto label_10b108;
        }
    }
    ctx->pc = 0x10B0E4u;
    // 0x10b0e4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x10B0E4u;
    SET_GPR_U32(ctx, 31, 0x10B0ECu);
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x10B0E4u, 0x10B0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B0ECu;
label_10b0ec:
    // 0x10b0ec: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x10b0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
    // 0x10b0f0: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x10b0f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x10b0f4: 0xdfb10108  ld          $s1, 0x108($sp)
    ctx->pc = 0x10b0f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x10b0f8: 0xdfb20110  ld          $s2, 0x110($sp)
    ctx->pc = 0x10b0f8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x10b0fc: 0xdfbf0118  ld          $ra, 0x118($sp)
    ctx->pc = 0x10b0fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x10b100: 0x3e00008  jr          $ra
    ctx->pc = 0x10B100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B100u;
        // 0x10b104: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B108u;
label_10b108:
    // 0x10b108: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x10B108u;
    {
        const bool branch_taken_0x10b108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B108u;
        // 0x10b10c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b108) {
            ctx->pc = 0x10B0ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10b0ec;
        }
    }
    ctx->pc = 0x10B110u;
}
