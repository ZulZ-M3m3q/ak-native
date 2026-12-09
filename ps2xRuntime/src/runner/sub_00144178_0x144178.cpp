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

// Function: sub_00144178
// Address: 0x144178 - 0x1441c8
void sub_00144178_0x144178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00144178_0x144178");
#endif

    switch (ctx->pc) {
        case 0x1441acu: goto label_1441ac;
        default: break;
    }

    ctx->pc = 0x144178u;

    // 0x144178: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x144178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14417c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14417cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144180: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x144180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x144184: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x144184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x144188: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x144188u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x14418c: 0x15e5000a  bne         $t7, $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x14418Cu;
    {
        const bool branch_taken_0x14418c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        ctx->pc = 0x144190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14418Cu;
        // 0x144190: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14418c) {
            ctx->pc = 0x1441B8u;
            goto label_1441b8;
        }
    }
    ctx->pc = 0x144194u;
    // 0x144194: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x144194u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x144198: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x144198u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x14419c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x14419Cu;
    {
        const bool branch_taken_0x14419c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1441A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14419Cu;
        // 0x1441a0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14419c) {
            ctx->pc = 0x1441ACu;
            goto label_1441ac;
        }
    }
    ctx->pc = 0x1441A4u;
    // 0x1441a4: 0xc0598dc  jal         func_166370
    ctx->pc = 0x1441A4u;
    SET_GPR_U32(ctx, 31, 0x1441ACu);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x1441A4u, 0x1441ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1441ACu;
label_1441ac:
    // 0x1441ac: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x1441acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x1441b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1441b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1441b4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1441b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_1441b8:
    // 0x1441b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1441b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1441bc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1441bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1441c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1441C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1441C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1441C0u;
        // 0x1441c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1441C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1441C8u;
}
