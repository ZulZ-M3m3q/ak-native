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

// Function: sub_0024A1E8
// Address: 0x24a1e8 - 0x24a250
void sub_0024A1E8_0x24a1e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024A1E8_0x24a1e8");
#endif

    switch (ctx->pc) {
        case 0x24a210u: goto label_24a210;
        case 0x24a224u: goto label_24a224;
        case 0x24a238u: goto label_24a238;
        default: break;
    }

    ctx->pc = 0x24a1e8u;

    // 0x24a1e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24a1e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24a1ec: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x24a1ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x24a1f0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24a1f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x24a1f4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x24a1f4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a1f8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x24a1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x24a1fc: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x24a1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x24a200: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x24a200u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x24a204: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x24a204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x24a208: 0xc092894  jal         func_24A250
    ctx->pc = 0x24A208u;
    SET_GPR_U32(ctx, 31, 0x24A210u);
    ctx->pc = 0x24A250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A250u, 0x24A208u, 0x24A210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A210u;
label_24a210:
    // 0x24a210: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x24a210u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x24a214: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x24a214u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x24a218: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x24a218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a21c: 0xc092894  jal         func_24A250
    ctx->pc = 0x24A21Cu;
    SET_GPR_U32(ctx, 31, 0x24A224u);
    ctx->pc = 0x24A250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A250u, 0x24A21Cu, 0x24A224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A224u;
label_24a224:
    // 0x24a224: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x24a224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x24a228: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x24a228u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x24a22c: 0x8fc60008  lw          $a2, 0x8($fp)
    ctx->pc = 0x24a22cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x24a230: 0xc092767  jal         func_249D9C
    ctx->pc = 0x24A230u;
    SET_GPR_U32(ctx, 31, 0x24A238u);
    ctx->pc = 0x249D9Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249D9Cu, 0x24A230u, 0x24A238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A238u;
label_24a238:
    // 0x24a238: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x24a238u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a23c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x24a23cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24a240: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24a240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24a244: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x24a244u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x24a248: 0x3e00008  jr          $ra
    ctx->pc = 0x24A248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A250u;
}
