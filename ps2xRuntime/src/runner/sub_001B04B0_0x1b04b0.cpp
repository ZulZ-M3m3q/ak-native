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

// Function: sub_001B04B0
// Address: 0x1b04b0 - 0x1b0538
void sub_001B04B0_0x1b04b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B04B0_0x1b04b0");
#endif

    switch (ctx->pc) {
        case 0x1b04e8u: goto label_1b04e8;
        case 0x1b04f4u: goto label_1b04f4;
        default: break;
    }

    ctx->pc = 0x1b04b0u;

    // 0x1b04b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b04b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b04b4: 0x2c8f0050  sltiu       $t7, $a0, 0x50
    ctx->pc = 0x1b04b4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
    // 0x1b04b8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b04b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b04bc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b04bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b04c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b04c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b04c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b04c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b04c8: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1B04C8u;
    {
        const bool branch_taken_0x1b04c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B04CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B04C8u;
        // 0x1b04cc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b04c8) {
            ctx->pc = 0x1B04FCu;
            goto label_1b04fc;
        }
    }
    ctx->pc = 0x1B04D0u;
    // 0x1b04d0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b04d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b04d4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b04d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b04d8: 0x24a5c9d0  addiu       $a1, $a1, -0x3630
    ctx->pc = 0x1b04d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953424));
    // 0x1b04dc: 0x24060106  addiu       $a2, $zero, 0x106
    ctx->pc = 0x1b04dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 262));
    // 0x1b04e0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B04E0u;
    SET_GPR_U32(ctx, 31, 0x1B04E8u);
    ctx->pc = 0x1B04E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B04E0u;
    // 0x1b04e4: 0x2484c9c0  addiu       $a0, $a0, -0x3640 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B04E0u, 0x1B04E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B04E8u;
label_1b04e8:
    // 0x1b04e8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b04e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b04ec: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B04ECu;
    SET_GPR_U32(ctx, 31, 0x1B04F4u);
    ctx->pc = 0x1B04F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B04ECu;
    // 0x1b04f0: 0x2484c9f0  addiu       $a0, $a0, -0x3610 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B04ECu, 0x1B04F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B04F4u;
label_1b04f4:
    // 0x1b04f4: 0x0  nop
    ctx->pc = 0x1b04f4u;
    // NOP
    // 0x1b04f8: 0xd  break       0
    ctx->pc = 0x1b04f8u;
    runtime->handleBreak(rdram, ctx);
label_1b04fc:
    // 0x1b04fc: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1b04fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1b0500: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b0500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b0504: 0x25ef5510  addiu       $t7, $t7, 0x5510
    ctx->pc = 0x1b0504u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21776));
    // 0x1b0508: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x1b0508u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x1b050c: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x1b050cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1b0510: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b0510u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b0514: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1b0514u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1b0518: 0xe70c0  sll         $t6, $t6, 3
    ctx->pc = 0x1b0518u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
    // 0x1b051c: 0x25ef5400  addiu       $t7, $t7, 0x5400
    ctx->pc = 0x1b051cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21504));
    // 0x1b0520: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1b0520u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1b0524: 0xfdd10000  sd          $s1, 0x0($t6)
    ctx->pc = 0x1b0524u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 0), GPR_U64(ctx, 17));
    // 0x1b0528: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b0528u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b052c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B052Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B052Cu;
        // 0x1b0530: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B052Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0534u;
    // 0x1b0534: 0x0  nop
    ctx->pc = 0x1b0534u;
    // NOP
    ctx->pc = 0x1b0538u;
}
