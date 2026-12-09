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

// Function: sub_0017FE98
// Address: 0x17fe98 - 0x17fed8
void sub_0017FE98_0x17fe98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017FE98_0x17fe98");
#endif

    switch (ctx->pc) {
        case 0x17fec0u: goto label_17fec0;
        default: break;
    }

    ctx->pc = 0x17fe98u;

    // 0x17fe98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17fe98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17fe9c: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17fe9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17fea0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17fea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17fea4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17fea4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fea8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17fea8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17feac: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17feacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17feb0: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17feb0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x17feb4: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x17feb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17feb8: 0xc05f5ae  jal         func_17D6B8
    ctx->pc = 0x17FEB8u;
    SET_GPR_U32(ctx, 31, 0x17FEC0u);
    ctx->pc = 0x17D6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D6B8u, 0x17FEB8u, 0x17FEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FEC0u;
label_17fec0:
    // 0x17fec0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17fec0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fec4: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17fec4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17fec8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17fec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17fecc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17feccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17fed0: 0x3e00008  jr          $ra
    ctx->pc = 0x17FED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17FED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17FED8u;
}
