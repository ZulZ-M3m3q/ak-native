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

// Function: sub_00214C50
// Address: 0x214c50 - 0x214cc0
void sub_00214C50_0x214c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214C50_0x214c50");
#endif

    switch (ctx->pc) {
        case 0x214c70u: goto label_214c70;
        default: break;
    }

    ctx->pc = 0x214c50u;

    // 0x214c50: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x214c50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x214c54: 0x24475528  addiu       $a3, $v0, 0x5528
    ctx->pc = 0x214c54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 21800));
    // 0x214c58: 0x8ce60014  lw          $a2, 0x14($a3)
    ctx->pc = 0x214c58u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x34553Cu));
    // 0x214c5c: 0x14c00004  bnez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x214C5Cu;
    {
        const bool branch_taken_0x214c5c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x214c5c) {
            ctx->pc = 0x214C70u;
            goto label_214c70;
        }
    }
    ctx->pc = 0x214C64u;
    // 0x214c64: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x214c64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x214c68: 0x3e00008  jr          $ra
    ctx->pc = 0x214C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214C68u;
        // 0x214c6c: 0x34428005  ori         $v0, $v0, 0x8005 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32773);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214C70u;
label_214c70:
    // 0x214c70: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x214c70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x214c74: 0x62900  sll         $a1, $a2, 4
    ctx->pc = 0x214c74u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x214c78: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x214c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x214c7c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x214c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x214c80: 0xacc00028  sw          $zero, 0x28($a2)
    ctx->pc = 0x214c80u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 40), GPR_U32(ctx, 0));
    // 0x214c84: 0xace20010  sw          $v0, 0x10($a3)
    ctx->pc = 0x214c84u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 2));
    // 0x214c88: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x214c88u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
    // 0x214c8c: 0xace40014  sw          $a0, 0x14($a3)
    ctx->pc = 0x214c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 4));
    // 0x214c90: 0x8ce3000c  lw          $v1, 0xC($a3)
    ctx->pc = 0x214c90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x214c94: 0xfcc00018  sd          $zero, 0x18($a2)
    ctx->pc = 0x214c94u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 0));
    // 0x214c98: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x214c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x214c9c: 0xace3000c  sw          $v1, 0xC($a3)
    ctx->pc = 0x214c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 3));
    // 0x214ca0: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x214ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x214ca4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x214ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x214ca8: 0x304203fe  andi        $v0, $v0, 0x3FE
    ctx->pc = 0x214ca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1022);
    // 0x214cac: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x214cacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x214cb0: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x214cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x214cb4: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x214cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x214cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x214CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214CB8u;
        // 0x214cbc: 0xa21025  or          $v0, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214CC0u;
}
