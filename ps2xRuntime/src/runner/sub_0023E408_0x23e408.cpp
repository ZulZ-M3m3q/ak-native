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

// Function: sub_0023E408
// Address: 0x23e408 - 0x23e438
void sub_0023E408_0x23e408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023E408_0x23e408");
#endif

    switch (ctx->pc) {
        case 0x23e408u: goto label_23e408;
        case 0x23e40cu: goto label_23e40c;
        case 0x23e410u: goto label_23e410;
        case 0x23e414u: goto label_23e414;
        case 0x23e418u: goto label_23e418;
        case 0x23e41cu: goto label_23e41c;
        case 0x23e420u: goto label_23e420;
        case 0x23e424u: goto label_23e424;
        case 0x23e428u: goto label_23e428;
        case 0x23e42cu: goto label_23e42c;
        case 0x23e430u: goto label_23e430;
        case 0x23e434u: goto label_23e434;
        default: break;
    }

    ctx->pc = 0x23e408u;

label_23e408:
    // 0x23e408: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23e408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_23e40c:
    // 0x23e40c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23e40cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23e410:
    // 0x23e410: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23e410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23e414:
    // 0x23e414: 0x8dc2006c  lw          $v0, 0x6C($t6)
    ctx->pc = 0x23e414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 108)));
label_23e418:
    // 0x23e418: 0x40f809  jalr        $v0
label_23e41c:
    if (ctx->pc == 0x23E41Cu) {
        ctx->pc = 0x23E420u;
        goto label_23e420;
    }
    ctx->pc = 0x23E418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23E420u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E418u, 0x23E420u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23E420u;
label_23e420:
    // 0x23e420: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x23e420u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_23e424:
    // 0x23e424: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23e424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23e428:
    // 0x23e428: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x23e428u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_23e42c:
    // 0x23e42c: 0x3e00008  jr          $ra
label_23e430:
    if (ctx->pc == 0x23E430u) {
        ctx->pc = 0x23E430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E42Cu;
        // 0x23e430: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E434u;
        goto label_23e434;
    }
    ctx->pc = 0x23E42Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E42Cu;
        // 0x23e430: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E42Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E434u;
label_23e434:
    // 0x23e434: 0x0  nop
    ctx->pc = 0x23e434u;
    // NOP
    ctx->pc = 0x23e438u;
}
