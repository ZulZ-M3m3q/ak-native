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

// Function: sub_002413B8
// Address: 0x2413b8 - 0x2413f8
void sub_002413B8_0x2413b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002413B8_0x2413b8");
#endif

    switch (ctx->pc) {
        case 0x2413b8u: goto label_2413b8;
        case 0x2413bcu: goto label_2413bc;
        case 0x2413c0u: goto label_2413c0;
        case 0x2413c4u: goto label_2413c4;
        case 0x2413c8u: goto label_2413c8;
        case 0x2413ccu: goto label_2413cc;
        case 0x2413d0u: goto label_2413d0;
        case 0x2413d4u: goto label_2413d4;
        case 0x2413d8u: goto label_2413d8;
        case 0x2413dcu: goto label_2413dc;
        case 0x2413e0u: goto label_2413e0;
        case 0x2413e4u: goto label_2413e4;
        case 0x2413e8u: goto label_2413e8;
        case 0x2413ecu: goto label_2413ec;
        case 0x2413f0u: goto label_2413f0;
        case 0x2413f4u: goto label_2413f4;
        default: break;
    }

    ctx->pc = 0x2413b8u;

label_2413b8:
    // 0x2413b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2413b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2413bc:
    // 0x2413bc: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x2413bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2413c0:
    // 0x2413c0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2413c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2413c4:
    // 0x2413c4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2413c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_2413c8:
    // 0x2413c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2413c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2413cc:
    // 0x2413cc: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x2413ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_2413d0:
    // 0x2413d0: 0x40f809  jalr        $v0
label_2413d4:
    if (ctx->pc == 0x2413D4u) {
        ctx->pc = 0x2413D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2413D0u;
        // 0x2413d4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2413D8u;
        goto label_2413d8;
    }
    ctx->pc = 0x2413D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2413D8u);
        ctx->pc = 0x2413D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2413D0u;
        // 0x2413d4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2413D0u, 0x2413D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2413D8u;
label_2413d8:
    // 0x2413d8: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x2413d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2413dc:
    // 0x2413dc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2413dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2413e0:
    // 0x2413e0: 0x1e27823  subu        $t7, $t7, $v0
    ctx->pc = 0x2413e0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_2413e4:
    // 0x2413e4: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x2413e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
label_2413e8:
    // 0x2413e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2413e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2413ec:
    // 0x2413ec: 0x3e00008  jr          $ra
label_2413f0:
    if (ctx->pc == 0x2413F0u) {
        ctx->pc = 0x2413F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2413ECu;
        // 0x2413f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2413F4u;
        goto label_2413f4;
    }
    ctx->pc = 0x2413ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2413F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2413ECu;
        // 0x2413f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2413ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2413F4u;
label_2413f4:
    // 0x2413f4: 0x0  nop
    ctx->pc = 0x2413f4u;
    // NOP
    ctx->pc = 0x2413f8u;
}
