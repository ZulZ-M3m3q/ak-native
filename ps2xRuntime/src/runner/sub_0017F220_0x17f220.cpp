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

// Function: sub_0017F220
// Address: 0x17f220 - 0x17f280
void sub_0017F220_0x17f220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F220_0x17f220");
#endif

    switch (ctx->pc) {
        case 0x17f244u: goto label_17f244;
        case 0x17f260u: goto label_17f260;
        default: break;
    }

    ctx->pc = 0x17f220u;

    // 0x17f220: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17f220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17f224: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17f224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17f228: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17f228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17f22c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17f22cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f230: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17f230u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17f234: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f234u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f238: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17f238u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17f23c: 0xc082918  jal         func_20A460
    ctx->pc = 0x17F23Cu;
    SET_GPR_U32(ctx, 31, 0x17F244u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x17F23Cu, 0x17F244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F244u;
label_17f244:
    // 0x17f244: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f244u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f248: 0x8def0080  lw          $t7, 0x80($t7)
    ctx->pc = 0x17f248u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 128)));
    // 0x17f24c: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17f24cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x17f250: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f250u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f254: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17f254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17f258: 0xc082910  jal         func_20A440
    ctx->pc = 0x17F258u;
    SET_GPR_U32(ctx, 31, 0x17F260u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17F258u, 0x17F260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F260u;
label_17f260:
    // 0x17f260: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17f260u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17f264: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17f264u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f268: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17f268u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f26c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17f26cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17f270: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17f270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17f274: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17f274u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17f278: 0x3e00008  jr          $ra
    ctx->pc = 0x17F278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F280u;
}
