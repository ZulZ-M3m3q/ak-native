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

// Function: sub_00241568
// Address: 0x241568 - 0x2415a8
void sub_00241568_0x241568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241568_0x241568");
#endif

    switch (ctx->pc) {
        case 0x241568u: goto label_241568;
        case 0x24156cu: goto label_24156c;
        case 0x241570u: goto label_241570;
        case 0x241574u: goto label_241574;
        case 0x241578u: goto label_241578;
        case 0x24157cu: goto label_24157c;
        case 0x241580u: goto label_241580;
        case 0x241584u: goto label_241584;
        case 0x241588u: goto label_241588;
        case 0x24158cu: goto label_24158c;
        case 0x241590u: goto label_241590;
        case 0x241594u: goto label_241594;
        case 0x241598u: goto label_241598;
        case 0x24159cu: goto label_24159c;
        case 0x2415a0u: goto label_2415a0;
        case 0x2415a4u: goto label_2415a4;
        default: break;
    }

    ctx->pc = 0x241568u;

label_241568:
    // 0x241568: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x241568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24156c:
    // 0x24156c: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x24156cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_241570:
    // 0x241570: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x241570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_241574:
    // 0x241574: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x241574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_241578:
    // 0x241578: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x241578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24157c:
    // 0x24157c: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x24157cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_241580:
    // 0x241580: 0x40f809  jalr        $v0
label_241584:
    if (ctx->pc == 0x241584u) {
        ctx->pc = 0x241584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241580u;
        // 0x241584: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241588u;
        goto label_241588;
    }
    ctx->pc = 0x241580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x241588u);
        ctx->pc = 0x241584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241580u;
        // 0x241584: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241580u, 0x241588u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241588u;
label_241588:
    // 0x241588: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x241588u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_24158c:
    // 0x24158c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24158cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_241590:
    // 0x241590: 0x1e27826  xor         $t7, $t7, $v0
    ctx->pc = 0x241590u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 2));
label_241594:
    // 0x241594: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x241594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
label_241598:
    // 0x241598: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x241598u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24159c:
    // 0x24159c: 0x3e00008  jr          $ra
label_2415a0:
    if (ctx->pc == 0x2415A0u) {
        ctx->pc = 0x2415A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24159Cu;
        // 0x2415a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2415A4u;
        goto label_2415a4;
    }
    ctx->pc = 0x24159Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2415A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24159Cu;
        // 0x2415a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24159Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2415A4u;
label_2415a4:
    // 0x2415a4: 0x0  nop
    ctx->pc = 0x2415a4u;
    // NOP
    ctx->pc = 0x2415a8u;
}
