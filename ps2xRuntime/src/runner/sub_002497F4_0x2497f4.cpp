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

// Function: sub_002497F4
// Address: 0x2497f4 - 0x24983c
void sub_002497F4_0x2497f4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002497F4_0x2497f4");
#endif

    switch (ctx->pc) {
        case 0x249824u: goto label_249824;
        default: break;
    }

    ctx->pc = 0x2497f4u;

    // 0x2497f4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2497f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2497f8: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x2497f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x2497fc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x2497fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x249800: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x249800u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249804: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x249804u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x249808: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249808u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x24980c: 0x25ef0024  addiu       $t7, $t7, 0x24
    ctx->pc = 0x24980cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 36));
    // 0x249810: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x249810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249814: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x249814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249818: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x249818u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x24981c: 0xc092767  jal         func_249D9C
    ctx->pc = 0x24981Cu;
    SET_GPR_U32(ctx, 31, 0x249824u);
    ctx->pc = 0x249D9Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249D9Cu, 0x24981Cu, 0x249824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249824u;
label_249824:
    // 0x249824: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x249824u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249828: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x249828u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24982c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24982cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x249830: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x249830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x249834: 0x3e00008  jr          $ra
    ctx->pc = 0x249834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24983Cu;
}
