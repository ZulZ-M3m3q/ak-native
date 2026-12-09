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

// Function: sub_002414E8
// Address: 0x2414e8 - 0x241528
void sub_002414E8_0x2414e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002414E8_0x2414e8");
#endif

    switch (ctx->pc) {
        case 0x2414e8u: goto label_2414e8;
        case 0x2414ecu: goto label_2414ec;
        case 0x2414f0u: goto label_2414f0;
        case 0x2414f4u: goto label_2414f4;
        case 0x2414f8u: goto label_2414f8;
        case 0x2414fcu: goto label_2414fc;
        case 0x241500u: goto label_241500;
        case 0x241504u: goto label_241504;
        case 0x241508u: goto label_241508;
        case 0x24150cu: goto label_24150c;
        case 0x241510u: goto label_241510;
        case 0x241514u: goto label_241514;
        case 0x241518u: goto label_241518;
        case 0x24151cu: goto label_24151c;
        case 0x241520u: goto label_241520;
        case 0x241524u: goto label_241524;
        default: break;
    }

    ctx->pc = 0x2414e8u;

label_2414e8:
    // 0x2414e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2414e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2414ec:
    // 0x2414ec: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x2414ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2414f0:
    // 0x2414f0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2414f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2414f4:
    // 0x2414f4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2414f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_2414f8:
    // 0x2414f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2414f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2414fc:
    // 0x2414fc: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x2414fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_241500:
    // 0x241500: 0x40f809  jalr        $v0
label_241504:
    if (ctx->pc == 0x241504u) {
        ctx->pc = 0x241504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241500u;
        // 0x241504: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241508u;
        goto label_241508;
    }
    ctx->pc = 0x241500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x241508u);
        ctx->pc = 0x241504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241500u;
        // 0x241504: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241500u, 0x241508u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241508u;
label_241508:
    // 0x241508: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x241508u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_24150c:
    // 0x24150c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24150cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_241510:
    // 0x241510: 0x1e27824  and         $t7, $t7, $v0
    ctx->pc = 0x241510u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 2));
label_241514:
    // 0x241514: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x241514u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
label_241518:
    // 0x241518: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x241518u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24151c:
    // 0x24151c: 0x3e00008  jr          $ra
label_241520:
    if (ctx->pc == 0x241520u) {
        ctx->pc = 0x241520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24151Cu;
        // 0x241520: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241524u;
        goto label_241524;
    }
    ctx->pc = 0x24151Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24151Cu;
        // 0x241520: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24151Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241524u;
label_241524:
    // 0x241524: 0x0  nop
    ctx->pc = 0x241524u;
    // NOP
    ctx->pc = 0x241528u;
}
