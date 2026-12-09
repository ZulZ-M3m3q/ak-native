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

// Function: sub_002413F8
// Address: 0x2413f8 - 0x241438
void sub_002413F8_0x2413f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002413F8_0x2413f8");
#endif

    switch (ctx->pc) {
        case 0x2413f8u: goto label_2413f8;
        case 0x2413fcu: goto label_2413fc;
        case 0x241400u: goto label_241400;
        case 0x241404u: goto label_241404;
        case 0x241408u: goto label_241408;
        case 0x24140cu: goto label_24140c;
        case 0x241410u: goto label_241410;
        case 0x241414u: goto label_241414;
        case 0x241418u: goto label_241418;
        case 0x24141cu: goto label_24141c;
        case 0x241420u: goto label_241420;
        case 0x241424u: goto label_241424;
        case 0x241428u: goto label_241428;
        case 0x24142cu: goto label_24142c;
        case 0x241430u: goto label_241430;
        case 0x241434u: goto label_241434;
        default: break;
    }

    ctx->pc = 0x2413f8u;

label_2413f8:
    // 0x2413f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2413f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2413fc:
    // 0x2413fc: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x2413fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_241400:
    // 0x241400: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x241400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_241404:
    // 0x241404: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x241404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_241408:
    // 0x241408: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x241408u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24140c:
    // 0x24140c: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x24140cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_241410:
    // 0x241410: 0x40f809  jalr        $v0
label_241414:
    if (ctx->pc == 0x241414u) {
        ctx->pc = 0x241414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241410u;
        // 0x241414: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241418u;
        goto label_241418;
    }
    ctx->pc = 0x241410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x241418u);
        ctx->pc = 0x241414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241410u;
        // 0x241414: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241410u, 0x241418u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241418u;
label_241418:
    // 0x241418: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x241418u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_24141c:
    // 0x24141c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24141cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_241420:
    // 0x241420: 0x1e27818  mult        $t7, $t7, $v0
    ctx->pc = 0x241420u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_241424:
    // 0x241424: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x241424u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
label_241428:
    // 0x241428: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x241428u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24142c:
    // 0x24142c: 0x3e00008  jr          $ra
label_241430:
    if (ctx->pc == 0x241430u) {
        ctx->pc = 0x241430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24142Cu;
        // 0x241430: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241434u;
        goto label_241434;
    }
    ctx->pc = 0x24142Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24142Cu;
        // 0x241430: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24142Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241434u;
label_241434:
    // 0x241434: 0x0  nop
    ctx->pc = 0x241434u;
    // NOP
    ctx->pc = 0x241438u;
}
