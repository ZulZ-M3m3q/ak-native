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

// Function: sub_00241528
// Address: 0x241528 - 0x241568
void sub_00241528_0x241528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241528_0x241528");
#endif

    switch (ctx->pc) {
        case 0x241528u: goto label_241528;
        case 0x24152cu: goto label_24152c;
        case 0x241530u: goto label_241530;
        case 0x241534u: goto label_241534;
        case 0x241538u: goto label_241538;
        case 0x24153cu: goto label_24153c;
        case 0x241540u: goto label_241540;
        case 0x241544u: goto label_241544;
        case 0x241548u: goto label_241548;
        case 0x24154cu: goto label_24154c;
        case 0x241550u: goto label_241550;
        case 0x241554u: goto label_241554;
        case 0x241558u: goto label_241558;
        case 0x24155cu: goto label_24155c;
        case 0x241560u: goto label_241560;
        case 0x241564u: goto label_241564;
        default: break;
    }

    ctx->pc = 0x241528u;

label_241528:
    // 0x241528: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x241528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24152c:
    // 0x24152c: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x24152cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_241530:
    // 0x241530: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x241530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_241534:
    // 0x241534: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x241534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_241538:
    // 0x241538: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x241538u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24153c:
    // 0x24153c: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x24153cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_241540:
    // 0x241540: 0x40f809  jalr        $v0
label_241544:
    if (ctx->pc == 0x241544u) {
        ctx->pc = 0x241544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241540u;
        // 0x241544: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241548u;
        goto label_241548;
    }
    ctx->pc = 0x241540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x241548u);
        ctx->pc = 0x241544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241540u;
        // 0x241544: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241540u, 0x241548u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241548u;
label_241548:
    // 0x241548: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x241548u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_24154c:
    // 0x24154c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24154cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_241550:
    // 0x241550: 0x1e27825  or          $t7, $t7, $v0
    ctx->pc = 0x241550u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 2));
label_241554:
    // 0x241554: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x241554u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
label_241558:
    // 0x241558: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x241558u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24155c:
    // 0x24155c: 0x3e00008  jr          $ra
label_241560:
    if (ctx->pc == 0x241560u) {
        ctx->pc = 0x241560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24155Cu;
        // 0x241560: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241564u;
        goto label_241564;
    }
    ctx->pc = 0x24155Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24155Cu;
        // 0x241560: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24155Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241564u;
label_241564:
    // 0x241564: 0x0  nop
    ctx->pc = 0x241564u;
    // NOP
    ctx->pc = 0x241568u;
}
