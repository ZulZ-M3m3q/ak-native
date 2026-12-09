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

// Function: sub_001240C8
// Address: 0x1240c8 - 0x124138
void sub_001240C8_0x1240c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001240C8_0x1240c8");
#endif

    ctx->pc = 0x1240c8u;

    // 0x1240c8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1240c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1240cc: 0x8ced0000  lw          $t5, 0x0($a3)
    ctx->pc = 0x1240ccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1240d0: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x1240d0u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x1240d4: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x1240d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1240d8: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x1240d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x1240dc: 0x8f8e86b8  lw          $t6, -0x7948($gp)
    ctx->pc = 0x1240dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936248)));
    // 0x1240e0: 0x11c00013  beqz        $t6, . + 4 + (0x13 << 2)
    ctx->pc = 0x1240E0u;
    {
        const bool branch_taken_0x1240e0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1240E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1240E0u;
        // 0x1240e4: 0x25e70020  addiu       $a3, $t7, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1240e0) {
            ctx->pc = 0x124130u;
            goto label_124130;
        }
    }
    ctx->pc = 0x1240E8u;
    // 0x1240e8: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1240e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1240ec: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x1240ecu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1240f0: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x1240f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1240f4: 0xef7821  addu        $t7, $a3, $t7
    ctx->pc = 0x1240f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 15)));
    // 0x1240f8: 0x25ef00c0  addiu       $t7, $t7, 0xC0
    ctx->pc = 0x1240f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x1240fc: 0x8dee0140  lw          $t6, 0x140($t7)
    ctx->pc = 0x1240fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 320)));
    // 0x124100: 0x11cc0005  beq         $t6, $t4, . + 4 + (0x5 << 2)
    ctx->pc = 0x124100u;
    {
        const bool branch_taken_0x124100 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 12));
        ctx->pc = 0x124104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124100u;
        // 0x124104: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124100) {
            ctx->pc = 0x124118u;
            goto label_124118;
        }
    }
    ctx->pc = 0x124108u;
    // 0x124108: 0x8def0144  lw          $t7, 0x144($t7)
    ctx->pc = 0x124108u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 324)));
    // 0x12410c: 0x15ec0002  bne         $t7, $t4, . + 4 + (0x2 << 2)
    ctx->pc = 0x12410Cu;
    {
        const bool branch_taken_0x12410c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x124110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12410Cu;
        // 0x124110: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12410c) {
            ctx->pc = 0x124118u;
            goto label_124118;
        }
    }
    ctx->pc = 0x124114u;
    // 0x124114: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x124114u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_124118:
    // 0x124118: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x124118u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x12411c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x12411Cu;
    {
        const bool branch_taken_0x12411c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x124120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12411Cu;
        // 0x124120: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12411c) {
            ctx->pc = 0x124130u;
            goto label_124130;
        }
    }
    ctx->pc = 0x124124u;
    // 0x124124: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x124124u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x124128: 0x1e77821  addu        $t7, $t7, $a3
    ctx->pc = 0x124128u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 7)));
    // 0x12412c: 0x85eb03a4  lh          $t3, 0x3A4($t7)
    ctx->pc = 0x12412cu;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 932)));
label_124130:
    // 0x124130: 0x3e00008  jr          $ra
    ctx->pc = 0x124130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124130u;
        // 0x124134: 0xacab0000  sw          $t3, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124138u;
}
