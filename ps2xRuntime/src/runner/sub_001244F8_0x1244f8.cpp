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

// Function: sub_001244F8
// Address: 0x1244f8 - 0x124540
void sub_001244F8_0x1244f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001244F8_0x1244f8");
#endif

    switch (ctx->pc) {
        case 0x124524u: goto label_124524;
        default: break;
    }

    ctx->pc = 0x1244f8u;

    // 0x1244f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1244f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1244fc: 0x8f8f86b8  lw          $t7, -0x7948($gp)
    ctx->pc = 0x1244fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936248)));
    // 0x124500: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x124500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x124504: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x124504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x124508: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x124508u;
    {
        const bool branch_taken_0x124508 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12450Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124508u;
        // 0x12450c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124508) {
            ctx->pc = 0x124530u;
            goto label_124530;
        }
    }
    ctx->pc = 0x124510u;
    // 0x124510: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x124510u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x124514: 0x548f0007  bnel        $a0, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x124514u;
    {
        const bool branch_taken_0x124514 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        if (branch_taken_0x124514) {
            ctx->pc = 0x124518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x124514u;
            // 0x124518: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x124534u;
            goto label_124534;
        }
    }
    ctx->pc = 0x12451Cu;
    // 0x12451c: 0xc05083a  jal         func_1420E8
    ctx->pc = 0x12451Cu;
    SET_GPR_U32(ctx, 31, 0x124524u);
    ctx->pc = 0x1420E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420E8u, 0x12451Cu, 0x124524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124524u;
label_124524:
    // 0x124524: 0x8f8f86b8  lw          $t7, -0x7948($gp)
    ctx->pc = 0x124524u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936248)));
    // 0x124528: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x124528u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12452c: 0xa1d000a9  sb          $s0, 0xA9($t6)
    ctx->pc = 0x12452cu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 169), (uint8_t)GPR_U32(ctx, 16));
label_124530:
    // 0x124530: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x124530u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_124534:
    // 0x124534: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x124534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x124538: 0x3e00008  jr          $ra
    ctx->pc = 0x124538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12453Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124538u;
        // 0x12453c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124540u;
}
