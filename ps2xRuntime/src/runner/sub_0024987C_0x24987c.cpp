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

// Function: sub_0024987C
// Address: 0x24987c - 0x2498e8
void sub_0024987C_0x24987c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024987C_0x24987c");
#endif

    switch (ctx->pc) {
        case 0x2498a0u: goto label_2498a0;
        case 0x2498d0u: goto label_2498d0;
        default: break;
    }

    ctx->pc = 0x24987cu;

    // 0x24987c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24987cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x249880: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x249880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x249884: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x249884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x249888: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x249888u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24988c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x24988cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x249890: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x249890u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x249894: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x249894u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249898: 0xc0927b4  jal         func_249ED0
    ctx->pc = 0x249898u;
    SET_GPR_U32(ctx, 31, 0x2498A0u);
    ctx->pc = 0x249ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249ED0u, 0x249898u, 0x2498A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2498A0u;
label_2498a0:
    // 0x2498a0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x2498a0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2498a4: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x2498a4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x2498a8: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x2498a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x2498ac: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x2498acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x2498b0: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x2498b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x2498b4: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x2498b4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x2498b8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x2498b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2498bc: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x2498bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x2498c0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x2498c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2498c4: 0x8fc50008  lw          $a1, 0x8($fp)
    ctx->pc = 0x2498c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x2498c8: 0xc0927d0  jal         func_249F40
    ctx->pc = 0x2498C8u;
    SET_GPR_U32(ctx, 31, 0x2498D0u);
    ctx->pc = 0x249F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249F40u, 0x2498C8u, 0x2498D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2498D0u;
label_2498d0:
    // 0x2498d0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x2498d0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2498d4: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x2498d4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2498d8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x2498d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2498dc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2498dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2498e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2498E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2498E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2498E8u;
}
