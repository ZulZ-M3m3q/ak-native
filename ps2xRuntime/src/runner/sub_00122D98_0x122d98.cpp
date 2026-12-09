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

// Function: sub_00122D98
// Address: 0x122d98 - 0x122e08
void sub_00122D98_0x122d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122D98_0x122d98");
#endif

    switch (ctx->pc) {
        case 0x122de4u: goto label_122de4;
        default: break;
    }

    ctx->pc = 0x122d98u;

    // 0x122d98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x122d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x122d9c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x122d9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x122da0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x122da0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x122da4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x122da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x122da8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x122da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x122dac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x122dacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122db0: 0x8defa080  lw          $t7, -0x5F80($t7)
    ctx->pc = 0x122db0u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A080u));
    // 0x122db4: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x122DB4u;
    {
        const bool branch_taken_0x122db4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x122DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122DB4u;
        // 0x122db8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122db4) {
            ctx->pc = 0x122DE4u;
            goto label_122de4;
        }
    }
    ctx->pc = 0x122DBCu;
    // 0x122dbc: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x122dbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x122dc0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x122dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x122dc4: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x122dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x122dc8: 0x24847f28  addiu       $a0, $a0, 0x7F28
    ctx->pc = 0x122dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32552));
    // 0x122dcc: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x122dccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x122dd0: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x122dd0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x122dd4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x122dd4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x122dd8: 0x8dd005a4  lw          $s0, 0x5A4($t6)
    ctx->pc = 0x122dd8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 1444)));
    // 0x122ddc: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x122DDCu;
    SET_GPR_U32(ctx, 31, 0x122DE4u);
    ctx->pc = 0x122DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122DDCu;
    // 0x122de0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x122DDCu, 0x122DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122DE4u;
label_122de4:
    // 0x122de4: 0x10702a  slt         $t6, $zero, $s0
    ctx->pc = 0x122de4u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x122de8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x122de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x122dec: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x122decu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122df0: 0x1ee800a  movz        $s0, $t7, $t6
    ctx->pc = 0x122df0u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 15));
    // 0x122df4: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x122df4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x122df8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x122df8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x122dfc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x122dfcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x122e00: 0x3e00008  jr          $ra
    ctx->pc = 0x122E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122E00u;
        // 0x122e04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122E08u;
}
