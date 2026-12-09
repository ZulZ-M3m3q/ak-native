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

// Function: sub_00241378
// Address: 0x241378 - 0x2413b8
void sub_00241378_0x241378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241378_0x241378");
#endif

    switch (ctx->pc) {
        case 0x241378u: goto label_241378;
        case 0x24137cu: goto label_24137c;
        case 0x241380u: goto label_241380;
        case 0x241384u: goto label_241384;
        case 0x241388u: goto label_241388;
        case 0x24138cu: goto label_24138c;
        case 0x241390u: goto label_241390;
        case 0x241394u: goto label_241394;
        case 0x241398u: goto label_241398;
        case 0x24139cu: goto label_24139c;
        case 0x2413a0u: goto label_2413a0;
        case 0x2413a4u: goto label_2413a4;
        case 0x2413a8u: goto label_2413a8;
        case 0x2413acu: goto label_2413ac;
        case 0x2413b0u: goto label_2413b0;
        case 0x2413b4u: goto label_2413b4;
        default: break;
    }

    ctx->pc = 0x241378u;

label_241378:
    // 0x241378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x241378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24137c:
    // 0x24137c: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x24137cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_241380:
    // 0x241380: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x241380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_241384:
    // 0x241384: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x241384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_241388:
    // 0x241388: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x241388u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24138c:
    // 0x24138c: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x24138cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_241390:
    // 0x241390: 0x40f809  jalr        $v0
label_241394:
    if (ctx->pc == 0x241394u) {
        ctx->pc = 0x241394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241390u;
        // 0x241394: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241398u;
        goto label_241398;
    }
    ctx->pc = 0x241390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x241398u);
        ctx->pc = 0x241394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241390u;
        // 0x241394: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241390u, 0x241398u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241398u;
label_241398:
    // 0x241398: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x241398u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_24139c:
    // 0x24139c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24139cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2413a0:
    // 0x2413a0: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x2413a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_2413a4:
    // 0x2413a4: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x2413a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
label_2413a8:
    // 0x2413a8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2413a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2413ac:
    // 0x2413ac: 0x3e00008  jr          $ra
label_2413b0:
    if (ctx->pc == 0x2413B0u) {
        ctx->pc = 0x2413B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2413ACu;
        // 0x2413b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2413B4u;
        goto label_2413b4;
    }
    ctx->pc = 0x2413ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2413B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2413ACu;
        // 0x2413b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2413ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2413B4u;
label_2413b4:
    // 0x2413b4: 0x0  nop
    ctx->pc = 0x2413b4u;
    // NOP
    ctx->pc = 0x2413b8u;
}
