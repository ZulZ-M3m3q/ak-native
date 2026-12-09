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

// Function: sub_0017F570
// Address: 0x17f570 - 0x17f5d0
void sub_0017F570_0x17f570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F570_0x17f570");
#endif

    switch (ctx->pc) {
        case 0x17f5a0u: goto label_17f5a0;
        default: break;
    }

    ctx->pc = 0x17f570u;

    // 0x17f570: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17f570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17f574: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17f574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17f578: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17f578u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f57c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17f57cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17f580: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f580u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f584: 0x8def0068  lw          $t7, 0x68($t7)
    ctx->pc = 0x17f584u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 104)));
    // 0x17f588: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17f588u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f58c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17f58cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f590: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17f590u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17f594: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17f594u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17f598: 0x3e00008  jr          $ra
    ctx->pc = 0x17F598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F5A0u;
label_17f5a0:
    // 0x17f5a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17f5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17f5a4: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17f5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17f5a8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17f5a8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f5ac: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17f5acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17f5b0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f5b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f5b4: 0x8def00b4  lw          $t7, 0xB4($t7)
    ctx->pc = 0x17f5b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 180)));
    // 0x17f5b8: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17f5b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f5bc: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17f5bcu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f5c0: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17f5c0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17f5c4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17f5c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17f5c8: 0x3e00008  jr          $ra
    ctx->pc = 0x17F5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F5C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F5D0u;
}
