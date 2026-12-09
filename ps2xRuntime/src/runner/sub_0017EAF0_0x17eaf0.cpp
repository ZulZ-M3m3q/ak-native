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

// Function: sub_0017EAF0
// Address: 0x17eaf0 - 0x17eb48
void sub_0017EAF0_0x17eaf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017EAF0_0x17eaf0");
#endif

    switch (ctx->pc) {
        case 0x17eb28u: goto label_17eb28;
        default: break;
    }

    ctx->pc = 0x17eaf0u;

    // 0x17eaf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17eaf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17eaf4: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17eaf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17eaf8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17eaf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17eafc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17eafcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17eb00: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17eb00u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17eb04: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x17eb04u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x17eb08: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17eb08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17eb0c: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x17eb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x17eb10: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x17eb10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17eb14: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17eb14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17eb18: 0x2484b780  addiu       $a0, $a0, -0x4880
    ctx->pc = 0x17eb18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948736));
    // 0x17eb1c: 0x8de50004  lw          $a1, 0x4($t7)
    ctx->pc = 0x17eb1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x17eb20: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17EB20u;
    SET_GPR_U32(ctx, 31, 0x17EB28u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17EB20u, 0x17EB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EB28u;
label_17eb28:
    // 0x17eb28: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17eb28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17eb2c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17eb2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17eb30: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17eb30u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17eb34: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17eb34u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17eb38: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17eb38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17eb3c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17eb3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17eb40: 0x3e00008  jr          $ra
    ctx->pc = 0x17EB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17EB40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17EB48u;
}
