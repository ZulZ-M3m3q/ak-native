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

// Function: sub_001B0538
// Address: 0x1b0538 - 0x1b05b0
void sub_001B0538_0x1b0538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0538_0x1b0538");
#endif

    switch (ctx->pc) {
        case 0x1b0568u: goto label_1b0568;
        case 0x1b0574u: goto label_1b0574;
        default: break;
    }

    ctx->pc = 0x1b0538u;

    // 0x1b0538: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b0538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b053c: 0x2c8f0050  sltiu       $t7, $a0, 0x50
    ctx->pc = 0x1b053cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
    // 0x1b0540: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b0540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b0544: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b0544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b0548: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1B0548u;
    {
        const bool branch_taken_0x1b0548 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B054Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0548u;
        // 0x1b054c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0548) {
            ctx->pc = 0x1B057Cu;
            goto label_1b057c;
        }
    }
    ctx->pc = 0x1B0550u;
    // 0x1b0550: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b0550u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b0554: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b0554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b0558: 0x24a5c9d0  addiu       $a1, $a1, -0x3630
    ctx->pc = 0x1b0558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953424));
    // 0x1b055c: 0x24060113  addiu       $a2, $zero, 0x113
    ctx->pc = 0x1b055cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
    // 0x1b0560: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B0560u;
    SET_GPR_U32(ctx, 31, 0x1B0568u);
    ctx->pc = 0x1B0564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0560u;
    // 0x1b0564: 0x2484c9c0  addiu       $a0, $a0, -0x3640 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B0560u, 0x1B0568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0568u;
label_1b0568:
    // 0x1b0568: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b0568u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b056c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B056Cu;
    SET_GPR_U32(ctx, 31, 0x1B0574u);
    ctx->pc = 0x1B0570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B056Cu;
    // 0x1b0570: 0x2484c9f0  addiu       $a0, $a0, -0x3610 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B056Cu, 0x1B0574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0574u;
label_1b0574:
    // 0x1b0574: 0x0  nop
    ctx->pc = 0x1b0574u;
    // NOP
    // 0x1b0578: 0xd  break       0
    ctx->pc = 0x1b0578u;
    runtime->handleBreak(rdram, ctx);
label_1b057c:
    // 0x1b057c: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1b057cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1b0580: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b0580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b0584: 0x25ef5510  addiu       $t7, $t7, 0x5510
    ctx->pc = 0x1b0584u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21776));
    // 0x1b0588: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x1b0588u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x1b058c: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x1b058cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1b0590: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b0590u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b0594: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1b0594u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1b0598: 0xe70c0  sll         $t6, $t6, 3
    ctx->pc = 0x1b0598u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
    // 0x1b059c: 0x25ef5400  addiu       $t7, $t7, 0x5400
    ctx->pc = 0x1b059cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21504));
    // 0x1b05a0: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1b05a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1b05a4: 0xddc20000  ld          $v0, 0x0($t6)
    ctx->pc = 0x1b05a4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1b05a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B05A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B05ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B05A8u;
        // 0x1b05ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B05A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B05B0u;
}
