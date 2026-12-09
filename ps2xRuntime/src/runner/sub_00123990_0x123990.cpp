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

// Function: sub_00123990
// Address: 0x123990 - 0x123a10
void sub_00123990_0x123990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123990_0x123990");
#endif

    switch (ctx->pc) {
        case 0x1239ccu: goto label_1239cc;
        default: break;
    }

    ctx->pc = 0x123990u;

    // 0x123990: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x123990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x123994: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x123994u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123998: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x123998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12399c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x12399cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1239a0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1239a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1239a4: 0x3c120038  lui         $s2, 0x38
    ctx->pc = 0x1239a4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)56 << 16));
    // 0x1239a8: 0x8cf00000  lw          $s0, 0x0($a3)
    ctx->pc = 0x1239a8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1239ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1239acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1239b0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1239b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1239b4: 0x8e4fa080  lw          $t7, -0x5F80($s2)
    ctx->pc = 0x1239b4u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A080u));
    // 0x1239b8: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1239B8u;
    {
        const bool branch_taken_0x1239b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1239BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1239B8u;
        // 0x1239bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1239b8) {
            ctx->pc = 0x1239F0u;
            goto label_1239f0;
        }
    }
    ctx->pc = 0x1239C0u;
    // 0x1239c0: 0x8de40040  lw          $a0, 0x40($t7)
    ctx->pc = 0x1239c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x1239c4: 0xc044d32  jal         func_1134C8
    ctx->pc = 0x1239C4u;
    SET_GPR_U32(ctx, 31, 0x1239CCu);
    ctx->pc = 0x1239C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1239C4u;
    // 0x1239c8: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1134C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1134C8u, 0x1239C4u, 0x1239CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1239CCu;
label_1239cc:
    // 0x1239cc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1239CCu;
    {
        const bool branch_taken_0x1239cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1239cc) {
            ctx->pc = 0x1239D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1239CCu;
            // 0x1239d0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1239F4u;
            goto label_1239f4;
        }
    }
    ctx->pc = 0x1239D4u;
    // 0x1239d4: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1239d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1239d8: 0x8e4ea080  lw          $t6, -0x5F80($s2)
    ctx->pc = 0x1239d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294942848)));
    // 0x1239dc: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x1239dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1239e0: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x1239e0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x1239e4: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x1239e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1239e8: 0x8dee0314  lw          $t6, 0x314($t7)
    ctx->pc = 0x1239e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 788)));
    // 0x1239ec: 0x4e102a  slt         $v0, $v0, $t6
    ctx->pc = 0x1239ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
label_1239f0:
    // 0x1239f0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1239f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_1239f4:
    // 0x1239f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1239f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1239f8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1239f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1239fc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1239fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x123a00: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x123a00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x123a04: 0x3e00008  jr          $ra
    ctx->pc = 0x123A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123A04u;
        // 0x123a08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123A0Cu;
    // 0x123a0c: 0x0  nop
    ctx->pc = 0x123a0cu;
    // NOP
    ctx->pc = 0x123a10u;
}
