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

// Function: sub_00263888
// Address: 0x263888 - 0x2638c0
void sub_00263888_0x263888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263888_0x263888");
#endif

    switch (ctx->pc) {
        case 0x263888u: goto label_263888;
        case 0x26388cu: goto label_26388c;
        case 0x263890u: goto label_263890;
        case 0x263894u: goto label_263894;
        case 0x263898u: goto label_263898;
        case 0x26389cu: goto label_26389c;
        case 0x2638a0u: goto label_2638a0;
        case 0x2638a4u: goto label_2638a4;
        case 0x2638a8u: goto label_2638a8;
        case 0x2638acu: goto label_2638ac;
        case 0x2638b0u: goto label_2638b0;
        case 0x2638b4u: goto label_2638b4;
        case 0x2638b8u: goto label_2638b8;
        case 0x2638bcu: goto label_2638bc;
        default: break;
    }

    ctx->pc = 0x263888u;

label_263888:
    // 0x263888: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x263888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_26388c:
    // 0x26388c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26388cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_263890:
    // 0x263890: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x263890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_263894:
    // 0x263894: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x263894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_263898:
    // 0x263898: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x263898u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_26389c:
    // 0x26389c: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26389cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2638a0:
    // 0x2638a0: 0xa0f809  jalr        $a1
label_2638a4:
    if (ctx->pc == 0x2638A4u) {
        ctx->pc = 0x2638A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2638A0u;
        // 0x2638a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2638A8u;
        goto label_2638a8;
    }
    ctx->pc = 0x2638A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2638A8u);
        ctx->pc = 0x2638A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2638A0u;
        // 0x2638a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2638A0u, 0x2638A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2638A8u;
label_2638a8:
    // 0x2638a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2638a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2638ac:
    // 0x2638ac: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2638acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2638b0:
    // 0x2638b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2638b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2638b4:
    // 0x2638b4: 0x3e00008  jr          $ra
label_2638b8:
    if (ctx->pc == 0x2638B8u) {
        ctx->pc = 0x2638B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2638B4u;
        // 0x2638b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2638BCu;
        goto label_2638bc;
    }
    ctx->pc = 0x2638B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2638B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2638B4u;
        // 0x2638b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2638B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2638BCu;
label_2638bc:
    // 0x2638bc: 0x0  nop
    ctx->pc = 0x2638bcu;
    // NOP
    ctx->pc = 0x2638c0u;
}
