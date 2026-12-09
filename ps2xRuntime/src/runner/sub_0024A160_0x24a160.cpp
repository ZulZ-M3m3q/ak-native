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

// Function: sub_0024A160
// Address: 0x24a160 - 0x24a1a0
void sub_0024A160_0x24a160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024A160_0x24a160");
#endif

    switch (ctx->pc) {
        case 0x24a188u: goto label_24a188;
        default: break;
    }

    ctx->pc = 0x24a160u;

    // 0x24a160: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24a160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24a164: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x24a164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x24a168: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24a168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x24a16c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x24a16cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a170: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x24a170u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x24a174: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x24a174u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x24a178: 0x25ef0014  addiu       $t7, $t7, 0x14
    ctx->pc = 0x24a178u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20));
    // 0x24a17c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x24a17cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a180: 0xc0928a2  jal         func_24A288
    ctx->pc = 0x24A180u;
    SET_GPR_U32(ctx, 31, 0x24A188u);
    ctx->pc = 0x24A288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A288u, 0x24A180u, 0x24A188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A188u;
label_24a188:
    // 0x24a188: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x24a188u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a18c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x24a18cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24a190: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24a190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24a194: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x24a194u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x24a198: 0x3e00008  jr          $ra
    ctx->pc = 0x24A198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A1A0u;
}
